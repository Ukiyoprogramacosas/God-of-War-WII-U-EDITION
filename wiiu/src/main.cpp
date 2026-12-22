#include <whb/proc.h>
#include <whb/log.h>
#include <whb/log_console.h>
#include <coreinit/time.h>
#include <coreinit/thread.h>

int main(int argc, char **argv)
{
    (void)argc;
    (void)argv;

    WHBProcInit();
    WHBLogConsoleInit();
    WHBLogPrintf("gowu: boot stub");

    while (WHBProcIsRunning()) {
        WHBLogConsoleDraw();
        OSSleepTicks(OSMillisecondsToTicks(16));
    }

    WHBLogConsoleFree();
    WHBProcShutdown();
    return 0;
}
