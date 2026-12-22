BUILD_DIR := build
DIST_DIR := dist/gowu/wiiu/apps/gowu
ELF := $(BUILD_DIR)/gowu.elf
RPX := $(BUILD_DIR)/gowu.rpx
WUHB := $(DIST_DIR)/gowu.wuhb
NPROC := $(shell nproc)

all:
	mkdir -p $(BUILD_DIR)
	cd $(BUILD_DIR) && /opt/devkitpro/portlibs/wiiu/bin/powerpc-eabi-cmake .. -DCMAKE_BUILD_TYPE=Release
	$(MAKE) -C $(BUILD_DIR) -j$(NPROC) VERBOSE=1
	/opt/devkitpro/tools/bin/elf2rpl $(ELF) $(RPX)
	mkdir -p $(DIST_DIR)
	/opt/devkitpro/tools/bin/wuhbtool $(RPX) $(WUHB) --name "GoW Wii U" --short-name "GoW" --author "Ukiyo"

clean:
	rm -rf $(BUILD_DIR) $(DIST_DIR)

.PHONY: all clean
