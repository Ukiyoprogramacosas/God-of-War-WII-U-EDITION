#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <array>

struct __m128i {
    alignas(16) uint8_t b[16];
    __m128i() { std::memset(b, 0, 16); }
};

struct __m128 {
    alignas(16) float f[4];
    __m128() { f[0]=f[1]=f[2]=f[3]=0.0f; }
};

struct Ps2Vec128 {
    alignas(16) uint8_t bytes[16];
    Ps2Vec128() { std::memset(bytes, 0, 16); }
    Ps2Vec128(const __m128i &v) { std::memcpy(bytes, v.b, 16); }
    Ps2Vec128(const __m128 &v) { std::memcpy(bytes, v.f, 16); }
    operator __m128i() const { __m128i v; std::memcpy(v.b, bytes, 16); return v; }
    operator __m128() const { __m128 v; std::memcpy(v.f, bytes, 16); return v; }
};

static inline __m128i ps2_vec_to_m128i(const Ps2Vec128 &v) { __m128i out; std::memcpy(out.b, v.bytes, 16); return out; }
static inline Ps2Vec128 ps2_vec_from_m128i(const __m128i &v) { Ps2Vec128 out; std::memcpy(out.bytes, v.b, 16); return out; }
static inline __m128 ps2_vec_to_m128(const Ps2Vec128 &v) { __m128 out; std::memcpy(out.f, v.bytes, 16); return out; }
static inline Ps2Vec128 ps2_vec_from_m128(const __m128 &v) { Ps2Vec128 out; std::memcpy(out.bytes, v.f, 16); return out; }
static inline __m128 ps2_vec_to_m128(const __m128i &v) { __m128 out; std::memcpy(out.f, v.b, 16); return out; }
static inline __m128i ps2_vec_to_m128i(const __m128 &v) { __m128i out; std::memcpy(out.b, v.f, 16); return out; }


static inline uint32_t ps2_u32_load_le(const void *p) {
    uint32_t v; std::memcpy(&v, p, 4); return v;
}
static inline void ps2_u32_store_le(void *p, uint32_t v) { std::memcpy(p, &v, 4); }
static inline uint64_t ps2_u64_load_le(const void *p) { uint64_t v; std::memcpy(&v, p, 8); return v; }
static inline void ps2_u64_store_le(void *p, uint64_t v) { std::memcpy(p, &v, 8); }

static inline uint32_t ps2_vec_u32(const Ps2Vec128 &v, unsigned lane) {
    uint32_t out = 0; std::memcpy(&out, v.bytes + lane * 4u, 4); return out;
}
static inline void ps2_vec_set_u32(Ps2Vec128 &v, unsigned lane, uint32_t value) {
    std::memcpy(v.bytes + lane * 4u, &value, 4);
}
static inline uint64_t ps2_vec_u64(const Ps2Vec128 &v, unsigned lane) {
    uint64_t out = 0; std::memcpy(&out, v.bytes + lane * 8u, 8); return out;
}
static inline void ps2_vec_set_u64(Ps2Vec128 &v, unsigned lane, uint64_t value) {
    std::memcpy(v.bytes + lane * 8u, &value, 8);
}
static inline Ps2Vec128 ps2_vec_from_u64(uint64_t lo, uint64_t hi) {
    Ps2Vec128 v{}; ps2_vec_set_u64(v, 0, lo); ps2_vec_set_u64(v, 1, hi); return v;
}
static inline Ps2Vec128 ps2_vec_zero() { return Ps2Vec128{}; }

static inline __m128i _mm_setzero_si128() { return __m128i(); }
static inline __m128i _mm_set_epi32(int e3, int e2, int e1, int e0) {
    __m128i v; ps2_u32_store_le(v.b + 0, static_cast<uint32_t>(e0)); ps2_u32_store_le(v.b + 4, static_cast<uint32_t>(e1)); ps2_u32_store_le(v.b + 8, static_cast<uint32_t>(e2)); ps2_u32_store_le(v.b + 12, static_cast<uint32_t>(e3)); return v;
}
static inline __m128i _mm_set1_epi32(int a) { return _mm_set_epi32(a,a,a,a); }
static inline __m128i _mm_set_epi16(short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0) {
    __m128i v; int16_t s[8] = {e0,e1,e2,e3,e4,e5,e6,e7}; std::memcpy(v.b, s, 16); return v;
}
static inline __m128 _mm_set1_ps(float a) { __m128 v; v.f[0]=v.f[1]=v.f[2]=v.f[3]=a; return v; }
static inline __m128 _mm_setzero_ps() { return __m128(); }

static inline __m128i _mm_castps_si128(__m128 a) { __m128i v; std::memcpy(v.b, a.f, 16); return v; }
static inline __m128 _mm_castsi128_ps(__m128i a) { __m128 v; std::memcpy(v.f, a.b, 16); return v; }

static inline __m128i _mm_load_si128(const __m128i *p) { __m128i v; std::memcpy(v.b, p->b, 16); return v; }
static inline __m128i _mm_loadu_si128(const void *p) { __m128i v; std::memcpy(v.b, p, 16); return v; }
static inline void _mm_store_si128(__m128i *p, __m128i v) { std::memcpy(p->b, v.b, 16); }
static inline void _mm_storeu_si128(void *p, __m128i v) { std::memcpy(p, v.b, 16); }

static inline __m128i _mm_and_si128(__m128i a, __m128i b) { __m128i r; for(int i=0;i<16;i++) r.b[i]=a.b[i]&b.b[i]; return r; }
static inline __m128i _mm_andnot_si128(__m128i a, __m128i b) { __m128i r; for(int i=0;i<16;i++) r.b[i]=static_cast<uint8_t>((~a.b[i]) & b.b[i]); return r; }
static inline __m128i _mm_or_si128(__m128i a, __m128i b) { __m128i r; for(int i=0;i<16;i++) r.b[i]=a.b[i]|b.b[i]; return r; }
static inline __m128i _mm_xor_si128(__m128i a, __m128i b) { __m128i r; for(int i=0;i<16;i++) r.b[i]=a.b[i]^b.b[i]; return r; }

static inline __m128i _mm_cmpeq_epi32(__m128i a, __m128i b) {
    __m128i r; for(int i=0;i<4;i++){ uint32_t av=ps2_u32_load_le(a.b+i*4), bv=ps2_u32_load_le(b.b+i*4); uint32_t rv = (av==bv)?0xFFFFFFFFu:0u; ps2_u32_store_le(r.b+i*4, rv);} return r;
}
static inline __m128i _mm_srai_epi32(__m128i a, int count) {
    __m128i r; for(int i=0;i<4;i++){ int32_t v=static_cast<int32_t>(ps2_u32_load_le(a.b+i*4)); int32_t s=(count>=31)?((v<0)?-1:0):(v>>count); ps2_u32_store_le(r.b+i*4, static_cast<uint32_t>(s)); } return r;
}
static inline __m128i _mm_slli_epi32(__m128i a, int count) {
    __m128i r; for(int i=0;i<4;i++){ uint32_t v=ps2_u32_load_le(a.b+i*4); ps2_u32_store_le(r.b+i*4, (count>=32)?0u:(v<<count)); } return r;
}
static inline __m128i _mm_srli_epi16(__m128i a, int count) {
    __m128i r{}; for(int i=0;i<8;i++){ uint16_t v; std::memcpy(&v,a.b+i*2,2); uint16_t out=(count>=16)?0u:static_cast<uint16_t>(v>>count); std::memcpy(r.b+i*2,&out,2);} return r;
}
static inline __m128i _mm_srai_epi16(__m128i a, int count) {
    __m128i r{}; for(int i=0;i<8;i++){ int16_t v; std::memcpy(&v,a.b+i*2,2); int16_t out=(count>=15)?((v<0)?-1:0):static_cast<int16_t>(v>>count); std::memcpy(r.b+i*2,&out,2);} return r;
}
static inline __m128i _mm_slli_epi16(__m128i a, int count) {
    __m128i r{}; for(int i=0;i<8;i++){ uint16_t v; std::memcpy(&v,a.b+i*2,2); uint16_t out=(count>=16)?0u:static_cast<uint16_t>(v<<count); std::memcpy(r.b+i*2,&out,2);} return r;
}
static inline __m128i _mm_unpacklo_epi64(__m128i a, __m128i b) {
    __m128i r{}; std::memcpy(r.b, a.b, 8); std::memcpy(r.b+8, b.b, 8); return r;
}
static inline __m128i _mm_unpackhi_epi64(__m128i a, __m128i b) {
    __m128i r{}; std::memcpy(r.b, a.b+8, 8); std::memcpy(r.b+8, b.b+8, 8); return r;
}
static inline int _mm_extract_epi16(__m128i a, int imm) {
    uint16_t v; std::memcpy(&v, a.b + (imm & 7)*2, 2); return static_cast<int>(v);
}

static inline __m128 _mm_add_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++) r.f[i]=a.f[i]+b.f[i]; return r; }
static inline __m128 _mm_sub_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++) r.f[i]=a.f[i]-b.f[i]; return r; }
static inline __m128 _mm_div_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++) r.f[i]=(b.f[i]==0.0f)?0.0f:(a.f[i]/b.f[i]); return r; }
static inline __m128 _mm_sqrt_ps(__m128 a){ __m128 r; for(int i=0;i<4;i++) r.f[i]=std::sqrt(a.f[i]); return r; }
static inline __m128 _mm_rsqrt_ps(__m128 a){ __m128 r; for(int i=0;i<4;i++) r.f[i]=(a.f[i]==0.0f)?0.0f:(1.0f/std::sqrt(a.f[i])); return r; }
static inline __m128 _mm_rcp_ps(__m128 a){ __m128 r; for(int i=0;i<4;i++) r.f[i]=(a.f[i]==0.0f)?0.0f:(1.0f/a.f[i]); return r; }
static inline __m128 _mm_and_ps(__m128 a, __m128 b){ __m128 r; uint32_t au,bu,ru; for(int i=0;i<4;i++){ std::memcpy(&au,&a.f[i],4); std::memcpy(&bu,&b.f[i],4); ru=au&bu; std::memcpy(&r.f[i],&ru,4);} return r; }
static inline __m128 _mm_or_ps(__m128 a, __m128 b){ __m128 r; uint32_t au,bu,ru; for(int i=0;i<4;i++){ std::memcpy(&au,&a.f[i],4); std::memcpy(&bu,&b.f[i],4); ru=au|bu; std::memcpy(&r.f[i],&ru,4);} return r; }
static inline __m128 _mm_xor_ps(__m128 a, __m128 b){ __m128 r; uint32_t au,bu,ru; for(int i=0;i<4;i++){ std::memcpy(&au,&a.f[i],4); std::memcpy(&bu,&b.f[i],4); ru=au^bu; std::memcpy(&r.f[i],&ru,4);} return r; }
static inline __m128 _mm_cmpeq_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++){ uint32_t m=(a.f[i]==b.f[i])?0xFFFFFFFFu:0u; std::memcpy(&r.f[i],&m,4);} return r; }
static inline __m128 _mm_cmplt_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++){ uint32_t m=(a.f[i]<b.f[i])?0xFFFFFFFFu:0u; std::memcpy(&r.f[i],&m,4);} return r; }
static inline __m128 _mm_cmple_ps(__m128 a, __m128 b){ __m128 r; for(int i=0;i<4;i++){ uint32_t m=(a.f[i]<=b.f[i])?0xFFFFFFFFu:0u; std::memcpy(&r.f[i],&m,4);} return r; }
static inline __m128 _mm_cvtepi32_ps(__m128i a){ __m128 r; for(int i=0;i<4;i++){ r.f[i]=static_cast<float>(static_cast<int32_t>(ps2_u32_load_le(a.b+i*4))); } return r; }
static inline __m128i _mm_add_epi32(__m128i a, __m128i b){ __m128i r; for(int i=0;i<4;i++){ uint32_t av=ps2_u32_load_le(a.b+i*4), bv=ps2_u32_load_le(b.b+i*4); ps2_u32_store_le(r.b+i*4, av+bv);} return r; }
static inline __m128i _mm_sub_epi32(__m128i a, __m128i b){ __m128i r; for(int i=0;i<4;i++){ uint32_t av=ps2_u32_load_le(a.b+i*4), bv=ps2_u32_load_le(b.b+i*4); ps2_u32_store_le(r.b+i*4, av-bv);} return r; }
static inline __m128i _mm_mulhi_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ int16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); int16_t rv=static_cast<int16_t>((static_cast<int32_t>(av)*static_cast<int32_t>(bv))>>16); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_mullo_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ int16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); int16_t rv=static_cast<int16_t>(av*bv); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_add_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ uint16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); uint16_t rv=static_cast<uint16_t>(av+bv); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_sub_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ uint16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); uint16_t rv=static_cast<uint16_t>(av-bv); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_min_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ int16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); int16_t rv=std::min(av,bv); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_max_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ int16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); int16_t rv=std::max(av,bv); std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_cmpeq_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ uint16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); uint16_t rv=(av==bv)?0xFFFFu:0u; std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_cmpgt_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ int16_t av,bv; std::memcpy(&av,a.b+i*2,2); std::memcpy(&bv,b.b+i*2,2); uint16_t rv=(av>bv)?0xFFFFu:0u; std::memcpy(r.b+i*2,&rv,2);} return r; }
static inline __m128i _mm_packs_epi32(__m128i a, __m128i b){ __m128i r{}; int16_t out[8]; for(int i=0;i<4;i++){ int32_t v=static_cast<int32_t>(ps2_u32_load_le(a.b+i*4)); out[i]=static_cast<int16_t>(std::max(-32768, std::min(32767,v))); } for(int i=0;i<4;i++){ int32_t v=static_cast<int32_t>(ps2_u32_load_le(b.b+i*4)); out[4+i]=static_cast<int16_t>(std::max(-32768,std::min(32767,v))); } std::memcpy(r.b,out,16); return r; }
static inline __m128i _mm_packs_epi16(__m128i a, __m128i b){ __m128i r{}; int8_t out[16]; for(int i=0;i<8;i++){ int16_t v; std::memcpy(&v,a.b+i*2,2); out[i]=static_cast<int8_t>(std::max(-128,std::min(127,(int)v))); } for(int i=0;i<8;i++){ int16_t v; std::memcpy(&v,b.b+i*2,2); out[8+i]=static_cast<int8_t>(std::max(-128,std::min(127,(int)v))); } std::memcpy(r.b,out,16); return r; }
static inline __m128i _mm_unpacklo_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<4;i++){ std::memcpy(r.b+i*4,a.b+i*2,2); std::memcpy(r.b+i*4+2,b.b+i*2,2);} return r; }
static inline __m128i _mm_unpackhi_epi16(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<4;i++){ std::memcpy(r.b+i*4,a.b+8+i*2,2); std::memcpy(r.b+i*4+2,b.b+8+i*2,2);} return r; }
static inline __m128i _mm_unpacklo_epi32(__m128i a, __m128i b){ __m128i r{}; std::memcpy(r.b+0,a.b+0,4); std::memcpy(r.b+4,b.b+0,4); std::memcpy(r.b+8,a.b+4,4); std::memcpy(r.b+12,b.b+4,4); return r; }
static inline __m128i _mm_unpacklo_epi8(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ r.b[i*2]=a.b[i]; r.b[i*2+1]=b.b[i]; } return r; }
static inline __m128i _mm_shuffle_epi32(__m128i a, int imm){ __m128i r; for(int i=0;i<4;i++){ uint32_t v=ps2_u32_load_le(a.b+((imm>>(i*2))&3)*4); ps2_u32_store_le(r.b+i*4,v);} return r; }
static inline __m128i _mm_shufflelo_epi16(__m128i a, int imm){ __m128i r=a; for(int i=0;i<4;i++){ uint16_t v; std::memcpy(&v,a.b+((imm>>(i*2))&3)*2,2); std::memcpy(r.b+i*2,&v,2);} return r; }
static inline __m128i _mm_srl_epi32(__m128i a, __m128i count){ uint32_t c=ps2_u32_load_le(count.b); __m128i r; for(int i=0;i<4;i++){ uint32_t v=ps2_u32_load_le(a.b+i*4); ps2_u32_store_le(r.b+i*4,(c>=32)?0u:(v>>c)); } return r; }
static inline __m128i _mm_sll_epi32(__m128i a, __m128i count){ uint32_t c=ps2_u32_load_le(count.b); __m128i r; for(int i=0;i<4;i++){ uint32_t v=ps2_u32_load_le(a.b+i*4); ps2_u32_store_le(r.b+i*4,(c>=32)?0u:(v<<c)); } return r; }
static inline __m128i _mm_sra_epi32(__m128i a, __m128i count){ uint32_t c=ps2_u32_load_le(count.b); __m128i r; for(int i=0;i<4;i++){ int32_t v=static_cast<int32_t>(ps2_u32_load_le(a.b+i*4)); int32_t out=(c>=31)?((v<0)?-1:0):(v>>c); ps2_u32_store_le(r.b+i*4,static_cast<uint32_t>(out)); } return r; }
static inline __m128i _mm_cvttps_epi32(__m128 a) {
    __m128i r; for(int i=0;i<4;i++){ int32_t v = static_cast<int32_t>(a.f[i]); ps2_u32_store_le(r.b+i*4, static_cast<uint32_t>(v)); } return r;
}
static inline __m128 _mm_mul_ps(__m128 a, __m128 b) { __m128 r; for(int i=0;i<4;i++) r.f[i]=a.f[i]*b.f[i]; return r; }
static inline __m128 _mm_min_ps(__m128 a, __m128 b) { __m128 r; for(int i=0;i<4;i++) r.f[i]=std::min(a.f[i],b.f[i]); return r; }
static inline __m128 _mm_max_ps(__m128 a, __m128 b) { __m128 r; for(int i=0;i<4;i++) r.f[i]=std::max(a.f[i],b.f[i]); return r; }
static inline __m128 _mm_cmpnlt_ps(__m128 a, __m128 b) {
    __m128 r; for(int i=0;i<4;i++){ uint32_t m = !(a.f[i] < b.f[i]) ? 0xFFFFFFFFu : 0u; std::memcpy(&r.f[i], &m, 4);} return r;
}
static inline __m128 _mm_blendv_ps(__m128 a, __m128 b, __m128 mask) {
    __m128 r; for(int i=0;i<4;i++){ uint32_t m; std::memcpy(&m, &mask.f[i], 4); r.f[i] = (m & 0x80000000u) ? b.f[i] : a.f[i]; } return r;
}
static inline float _mm_cvtss_f32(__m128 a) { return a.f[0]; }
#define _MM_SHUFFLE(z,y,x,w) (((z)<<6)|((y)<<4)|((x)<<2)|(w))
static inline __m128 _mm_shuffle_ps(__m128 a, __m128 b, unsigned int imm) {
    __m128 r; r.f[0]=a.f[(imm>>0)&3]; r.f[1]=a.f[(imm>>2)&3]; r.f[2]=b.f[(imm>>4)&3]; r.f[3]=b.f[(imm>>6)&3]; return r;
}

static inline Ps2Vec128 ps2_paddu32(const Ps2Vec128 &a, const Ps2Vec128 &b) { (void)b; return a; }

static inline int32_t ps2_gpr_s32(const std::array<Ps2Vec128, 32> &r, size_t reg) { return static_cast<int32_t>(ps2_vec_u32(r[reg], 0)); }
static inline uint32_t ps2_gpr_u32(const std::array<Ps2Vec128, 32> &r, size_t reg) { return ps2_vec_u32(r[reg], 0); }
static inline int64_t ps2_gpr_s64(const std::array<Ps2Vec128, 32> &r, size_t reg) { return static_cast<int64_t>(ps2_vec_u64(r[reg], 0)); }
static inline uint64_t ps2_gpr_u64(const std::array<Ps2Vec128, 32> &r, size_t reg) { return ps2_vec_u64(r[reg], 0); }
static inline void ps2_set_gpr_s32(std::array<Ps2Vec128, 32> &r, size_t reg, int32_t value) { r[reg]=ps2_vec_from_u64(static_cast<uint64_t>(static_cast<int64_t>(value)),0); }
static inline void ps2_set_gpr_u32(std::array<Ps2Vec128, 32> &r, size_t reg, uint32_t value) { r[reg]=ps2_vec_from_u64(static_cast<uint64_t>(value),0); }
static inline void ps2_set_gpr_s64(std::array<Ps2Vec128, 32> &r, size_t reg, int64_t value) { r[reg]=ps2_vec_from_u64(static_cast<uint64_t>(value),0); }
static inline void ps2_set_gpr_u64(std::array<Ps2Vec128, 32> &r, size_t reg, uint64_t value) { r[reg]=ps2_vec_from_u64(value,0); }
static inline void ps2_set_gpr_ze32(std::array<Ps2Vec128, 32> &r, size_t reg, uint32_t value) { r[reg]=ps2_vec_from_u64(static_cast<uint64_t>(value),0); }

#define GPR_S32(ctx, reg) (ps2_gpr_s32((ctx)->r, static_cast<size_t>(reg)))
#define GPR_U32(ctx, reg) (ps2_gpr_u32((ctx)->r, static_cast<size_t>(reg)))
#define GPR_S64(ctx, reg) (ps2_gpr_s64((ctx)->r, static_cast<size_t>(reg)))
#define GPR_U64(ctx, reg) (ps2_gpr_u64((ctx)->r, static_cast<size_t>(reg)))
#define GPR_VEC(ctx, reg) ((ctx)->r[static_cast<size_t>(reg)])

#define SET_GPR_S32(ctx, reg, value) (ps2_set_gpr_s32((ctx)->r, static_cast<size_t>(reg), static_cast<int32_t>(value)))
#define SET_GPR_U32(ctx, reg, value) (ps2_set_gpr_u32((ctx)->r, static_cast<size_t>(reg), static_cast<uint32_t>(value)))
#define SET_GPR_S64(ctx, reg, value) (ps2_set_gpr_s64((ctx)->r, static_cast<size_t>(reg), static_cast<int64_t>(value)))
#define SET_GPR_U64(ctx, reg, value) (ps2_set_gpr_u64((ctx)->r, static_cast<size_t>(reg), static_cast<uint64_t>(value)))
#define SET_GPR_ZE32(ctx, reg, value) (ps2_set_gpr_ze32((ctx)->r, static_cast<size_t>(reg), static_cast<uint32_t>(value)))
#define SET_GPR_VEC(ctx, reg, value) ((ctx)->r[static_cast<size_t>(reg)] = (value))

static inline uint64_t Ps2HiLoToU64(uint64_t hi, uint64_t lo) { return ((hi & 0xFFFFFFFFull) << 32) | (lo & 0xFFFFFFFFull); }
static inline uint64_t Ps2SignExt32ToU64(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
static inline uint32_t ps2_plzcw32(uint32_t x) {
    if (x == 0 || x == 0xFFFFFFFFu) return 31;
    if (x & 0x80000000u) x = ~x;
    return static_cast<uint32_t>(__builtin_clz(x)) - 1u;
}
static inline __m128i ps2_padduw(__m128i a, __m128i b) {
    __m128i r{}; for(int i=0;i<4;i++){ uint32_t av=ps2_u32_load_le(a.b+i*4), bv=ps2_u32_load_le(b.b+i*4); uint64_t sum=static_cast<uint64_t>(av)+static_cast<uint64_t>(bv); uint32_t rv = sum>0xFFFFFFFFull ? 0xFFFFFFFFu : static_cast<uint32_t>(sum); ps2_u32_store_le(r.b+i*4, rv);} return r;
}
static inline __m128i ps2_paddu32_vec(__m128i a, __m128i b) { return ps2_padduw(a,b); }

#define ADD32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) + static_cast<int32_t>(b)))
#define SUB32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) - static_cast<int32_t>(b)))
#define MUL32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) * static_cast<int32_t>(b)))
#define DIV32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) / static_cast<int32_t>(b)))
#define AND32(a, b) (static_cast<uint32_t>((a) & (b)))
#define OR32(a, b)  (static_cast<uint32_t>((a) | (b)))
#define XOR32(a, b) (static_cast<uint32_t>((a) ^ (b)))
#define NOR32(a, b) (static_cast<uint32_t>(~((a) | (b))))
#define SLL32(a, b) (static_cast<uint32_t>(static_cast<uint32_t>(a) << ((b) & 31)))
#define SRL32(a, b) (static_cast<uint32_t>(static_cast<uint32_t>(a) >> ((b) & 31)))
#define SRA32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) >> ((b) & 31)))
#define SLT32(a, b) (static_cast<uint32_t>(static_cast<int32_t>(a) < static_cast<int32_t>(b) ? 1 : 0))
#define SLTU32(a, b) (static_cast<uint32_t>(static_cast<uint32_t>(a) < static_cast<uint32_t>(b) ? 1 : 0))

static inline bool ps2_add32_overflow(uint32_t a, uint32_t b, uint32_t &out) {
    const int64_t sa = static_cast<int32_t>(a); const int64_t sb = static_cast<int32_t>(b); const int64_t r = sa + sb;
    out = static_cast<uint32_t>(static_cast<int32_t>(r)); return r < INT32_MIN || r > INT32_MAX;
}
static inline bool ps2_sub32_overflow(uint32_t a, uint32_t b, uint32_t &out) {
    const int64_t sa = static_cast<int32_t>(a); const int64_t sb = static_cast<int32_t>(b); const int64_t r = sa - sb;
    out = static_cast<uint32_t>(static_cast<int32_t>(r)); return r < INT32_MIN || r > INT32_MAX;
}
#define ADD32_OV(a, b, out, ov) ((ov) = ps2_add32_overflow(static_cast<uint32_t>(a), static_cast<uint32_t>(b), (out)))
#define SUB32_OV(a, b, out, ov) ((ov) = ps2_sub32_overflow(static_cast<uint32_t>(a), static_cast<uint32_t>(b), (out)))

#define VWAITQ(ctx) ((void)0)

static inline uint32_t ps2_load_u32(const uint8_t *rdram, uint32_t addr) { uint32_t v; std::memcpy(&v, rdram + (addr & 0x01FFFFFFu), 4); return v; }
static inline uint64_t ps2_load_u64(const uint8_t *rdram, uint32_t addr) { uint64_t v; std::memcpy(&v, rdram + (addr & 0x01FFFFFFu), 8); return v; }
static inline void ps2_store_u32(uint8_t *rdram, uint32_t addr, uint32_t value) { std::memcpy(rdram + (addr & 0x01FFFFFFu), &value, 4); }
static inline void ps2_store_u64(uint8_t *rdram, uint32_t addr, uint64_t value) { std::memcpy(rdram + (addr & 0x01FFFFFFu), &value, 8); }
static inline Ps2Vec128 ps2_load_u128(const uint8_t *rdram, uint32_t addr) { Ps2Vec128 v{}; std::memcpy(v.bytes, rdram + (addr & 0x01FFFFFFu), 16); return v; }
static inline void ps2_store_u128(uint8_t *rdram, uint32_t addr, const Ps2Vec128 &v) { std::memcpy(rdram + (addr & 0x01FFFFFFu), v.bytes, 16); }

#define READ32(addr) (ps2_load_u32(rdram, static_cast<uint32_t>(addr)))
#define READ64(addr) (ps2_load_u64(rdram, static_cast<uint32_t>(addr)))
#define READ128(addr) (ps2_load_u128(rdram, static_cast<uint32_t>(addr)))
#define READ8(addr)  (rdram[(static_cast<uint32_t>(addr)) & 0x01FFFFFFu])
#define READ16(addr) (static_cast<uint16_t>(ps2_load_u32(rdram, static_cast<uint32_t>(addr)) & 0xFFFFu))
#define WRITE32(addr, value) (ps2_store_u32(rdram, static_cast<uint32_t>(addr), static_cast<uint32_t>(value)))
#define WRITE64(addr, value) (ps2_store_u64(rdram, static_cast<uint32_t>(addr), static_cast<uint64_t>(value)))
#define WRITE128(addr, value) (ps2_store_u128(rdram, static_cast<uint32_t>(addr), (value)))
#define WRITE8(addr, value)  (rdram[(static_cast<uint32_t>(addr)) & 0x01FFFFFFu] = static_cast<uint8_t>(value))
#define WRITE16(addr, value) do { uint16_t _v = static_cast<uint16_t>(value); std::memcpy(rdram + ((static_cast<uint32_t>(addr)) & 0x01FFFFFFu), &_v, 2); } while(0)

#define FAST_READ32(addr) READ32(addr)
#define FAST_READ64(addr) READ64(addr)
#define FAST_READ128(addr) READ128(addr)
#define FAST_READ8(addr) READ8(addr)
#define FAST_READ16(addr) READ16(addr)
#define FAST_WRITE32(addr, value) WRITE32(addr, value)
#define FAST_WRITE64(addr, value) WRITE64(addr, value)
#define FAST_WRITE128(addr, value) WRITE128(addr, value)
#define FAST_WRITE8(addr, value) WRITE8(addr, value)
#define FAST_WRITE16(addr, value) WRITE16(addr, value)

#define PS2_TRACE_GUEST_R32(addr, value, active) ((void)0)
#define PS2_TRACE_GUEST_R64(addr, value, active) ((void)0)
#define PS2_TRACE_GUEST_R128(addr, lo, hi, active) ((void)0)
#define PS2_TRACE_GUEST_W32(addr, value, active) ((void)0)
#define PS2_TRACE_GUEST_W64(addr, value, active) ((void)0)
#define PS2_TRACE_GUEST_W128(addr, lo, hi, active) ((void)0)

#define PS2_BRANCH_JR 0
#define PS2_BRANCH_JALR 1
#define PS2_BRANCH_SYSCALL 2
#define PS2_BRANCH_EXCEPTION 3

static inline float ps2_u32_to_f32(uint32_t v){ float f; std::memcpy(&f,&v,4); return f; }
static inline uint32_t ps2_f32_to_u32(float f){ uint32_t v; std::memcpy(&v,&f,4); return v; }

#define FPU_ADD_S(a,b) (ps2_f32_to_u32(ps2_u32_to_f32(static_cast<uint32_t>(a)) + ps2_u32_to_f32(static_cast<uint32_t>(b))))
#define FPU_SUB_S(a,b) (ps2_f32_to_u32(ps2_u32_to_f32(static_cast<uint32_t>(a)) - ps2_u32_to_f32(static_cast<uint32_t>(b))))
#define FPU_MUL_S(a,b) (ps2_f32_to_u32(ps2_u32_to_f32(static_cast<uint32_t>(a)) * ps2_u32_to_f32(static_cast<uint32_t>(b))))
#define FPU_DIV_S(a,b) (ps2_f32_to_u32(ps2_u32_to_f32(static_cast<uint32_t>(a)) / ps2_u32_to_f32(static_cast<uint32_t>(b))))
#define FPU_MOV_S(a) (static_cast<uint32_t>(a))
#define FPU_NEG_S(a) (ps2_f32_to_u32(-ps2_u32_to_f32(static_cast<uint32_t>(a))))
#define FPU_ABS_S(a) (ps2_f32_to_u32(std::fabs(ps2_u32_to_f32(static_cast<uint32_t>(a)))))
#define FPU_SQRT_S(a) (ps2_f32_to_u32(std::sqrt(std::fabs(ps2_u32_to_f32(static_cast<uint32_t>(a))))))
#define FPU_CVT_W_S(a) (static_cast<uint32_t>(static_cast<int32_t>(ps2_u32_to_f32(static_cast<uint32_t>(a)))))
#define FPU_CVT_S_W(a) (ps2_f32_to_u32(static_cast<float>(static_cast<int32_t>(a))))
#define FPU_C_EQ_S(a,b) (ps2_u32_to_f32(static_cast<uint32_t>(a)) == ps2_u32_to_f32(static_cast<uint32_t>(b)))
#define FPU_C_LT_S(a,b) (ps2_u32_to_f32(static_cast<uint32_t>(a)) < ps2_u32_to_f32(static_cast<uint32_t>(b)))
#define FPU_C_LE_S(a,b) (ps2_u32_to_f32(static_cast<uint32_t>(a)) <= ps2_u32_to_f32(static_cast<uint32_t>(b)))
#define FPU_C_OLT_S(a,b) (FPU_C_LT_S((a),(b)))
#define FPU_C_OLE_S(a,b) (FPU_C_LE_S((a),(b)))

#define FPU_SET_ACC(ctx, value) ((ctx)->f_acc = static_cast<uint32_t>(value))


#define PS2_VADD(a,b) (ps2_vec_from_m128(_mm_add_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VSUB(a,b) (ps2_vec_from_m128(_mm_sub_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VMUL(a,b) (ps2_vec_from_m128(_mm_mul_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VDIV(a,b) (ps2_vec_from_m128(_mm_div_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VSQRT(a) (ps2_vec_from_m128(_mm_sqrt_ps(ps2_vec_to_m128((a)))))
#define PS2_VRSQRT(a) (ps2_vec_from_m128(_mm_rsqrt_ps(ps2_vec_to_m128((a)))))
#define PS2_VMIN(a,b) (ps2_vec_from_m128(_mm_min_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VMAX(a,b) (ps2_vec_from_m128(_mm_max_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)))))
#define PS2_VABS(a) (ps2_vec_from_m128(_mm_and_ps(ps2_vec_to_m128((a)), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)))))
#define PS2_VNEG(a) (ps2_vec_from_m128(_mm_xor_ps(ps2_vec_to_m128((a)), _mm_castsi128_ps(_mm_set1_epi32((int)0x80000000u)))))

#define PS2_VBLEND(a,b,mask) (ps2_vec_from_m128(_mm_blendv_ps(ps2_vec_to_m128((a)), ps2_vec_to_m128((b)), ps2_vec_to_m128((mask)))))
#define PS2_VAND(a,b) (ps2_vec_from_m128i(_mm_and_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_VOR(a,b) (ps2_vec_from_m128i(_mm_or_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_VXOR(a,b) (ps2_vec_from_m128i(_mm_xor_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_VANDNOT(a,b) (ps2_vec_from_m128i(_mm_andnot_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PCPYLD(a,b) (ps2_vec_from_m128i(_mm_unpacklo_epi64(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PEXTLW(a,b) (ps2_vec_from_m128i(_mm_unpacklo_epi32(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PEXTUW(a,b) (ps2_vec_from_m128i(_mm_unpackhi_epi32(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PEXTLH(a,b) (ps2_vec_from_m128i(_mm_unpacklo_epi16(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PEXTLB(a,b) (ps2_vec_from_m128i(_mm_unpacklo_epi8(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PEXTUB(a,b) (ps2_vec_from_m128i(_mm_unpackhi_epi8(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PPACW(a,b)  (ps2_vec_from_m128i(_mm_packs_epi32(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PPACH(a,b)  (ps2_vec_from_m128i(_mm_packs_epi16(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PPACB(a,b)  (ps2_vec_from_m128i(_mm_packs_epi16(ps2_vec_to_m128i((b)), ps2_vec_to_m128i((a)))))
#define PS2_PAND(a,b)   (ps2_vec_from_m128i(_mm_and_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_POR(a,b)    (ps2_vec_from_m128i(_mm_or_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PXOR(a,b)   (ps2_vec_from_m128i(_mm_xor_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PNOR(a,b)   (ps2_vec_from_m128i(_mm_andnot_si128(_mm_or_si128(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b))), _mm_set1_epi32(-1))))
#define PS2_PADDW(a,b)  (ps2_vec_from_m128i(_mm_add_epi32(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PSUBW(a,b)  (ps2_vec_from_m128i(_mm_sub_epi32(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PADDH(a,b)  (ps2_vec_from_m128i(_mm_add_epi16(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PSUBB(a,b)  (ps2_vec_from_m128i(_mm_sub_epi16(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PMINH(a,b)  (ps2_vec_from_m128i(_mm_min_epi16(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PMAXH(a,b)  (ps2_vec_from_m128i(_mm_max_epi16(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PCEQW(a,b)  (ps2_vec_from_m128i(_mm_cmpeq_epi32(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PCGTH(a,b)  (ps2_vec_from_m128i(_mm_cmpgt_epi16(ps2_vec_to_m128i((a)), ps2_vec_to_m128i((b)))))
#define PS2_PEXEW(a)    (ps2_vec_from_m128i(_mm_shuffle_epi32(ps2_vec_to_m128i((a)), _MM_SHUFFLE(2,1,0,3))))
#define PS2_PROT3W(a)   (ps2_vec_from_m128i(_mm_shuffle_epi32(ps2_vec_to_m128i((a)), _MM_SHUFFLE(0,3,2,1))))
static inline uint64_t ps2_extract_epi64_0(const __m128i &v){ uint64_t x; std::memcpy(&x, v.b, 8); return x; }
static inline uint64_t ps2_extract_epi64_1(const __m128i &v){ uint64_t x; std::memcpy(&x, v.b + 8, 8); return x; }
#define PS2_QFSRV(a,b,shift) (ps2_vec_from_m128i(ps2_vec_to_m128i((a))))
#define PS2_EXTRACT_EPI64_0(v) (ps2_extract_epi64_0(ps2_vec_to_m128i((v))))
#define PS2_EXTRACT_EPI64_1(v) (ps2_extract_epi64_1(ps2_vec_to_m128i((v))))

static inline __m128i _mm_unpackhi_epi32(__m128i a, __m128i b){ __m128i r{}; std::memcpy(r.b+0,a.b+8,4); std::memcpy(r.b+4,b.b+8,4); std::memcpy(r.b+8,a.b+12,4); std::memcpy(r.b+12,b.b+12,4); return r; }

static inline __m128i _mm_unpackhi_epi8(__m128i a, __m128i b){ __m128i r{}; for(int i=0;i<8;i++){ r.b[i*2]=a.b[8+i]; r.b[i*2+1]=b.b[8+i]; } return r; }
static inline float ps2_u32_to_float(uint32_t v){ float f; std::memcpy(&f,&v,sizeof(f)); return f; }
static inline uint32_t ps2_float_to_u32(float f){ uint32_t v; std::memcpy(&v,&f,sizeof(v)); return v; }
static inline uint32_t ps2FpuSqrt(uint32_t &fcr31, uint32_t value){ (void)fcr31; float f = ps2_u32_to_float(value); return ps2_float_to_u32(std::sqrt(std::fabs(f))); }
static inline uint32_t ps2FpuRsqrt(uint32_t &fcr31, uint32_t numerator, uint32_t value){ (void)fcr31; float n=ps2_u32_to_float(numerator); float d = std::sqrt(std::fabs(ps2_u32_to_float(value))); return ps2_float_to_u32(d == 0.0f ? 0.0f : (n / d)); }

static inline float ps2VuRsqrt(uint32_t &status, float fs, float ft){
    (void)status;
    if (ft == 0.0f) return 0.0f;
    return fs / std::sqrt(std::fabs(ft));
}
static inline float ps2VuSqrt(uint32_t &status, float ft){
    (void)status;
    return std::sqrt(std::fabs(ft));
}

static inline uint32_t ps2FpuDivide(uint32_t &fcr31, uint32_t a, uint32_t b){ (void)fcr31; float bb=ps2_u32_to_float(b); return ps2_float_to_u32(bb == 0.0f ? 0.0f : (ps2_u32_to_float(a) / bb)); }
static inline uint32_t ps2FpuSqrtU32(uint32_t &fcr31, uint32_t value){ return ps2_float_to_u32(ps2FpuSqrt(fcr31, ps2_u32_to_float(value))); }
static inline uint32_t ps2FpuRsqrtU32(uint32_t &fcr31, uint32_t numerator, uint32_t value){ return ps2_float_to_u32(ps2FpuRsqrt(fcr31, ps2_u32_to_float(numerator), ps2_u32_to_float(value))); }
struct R5900Context;
static inline void ps2TraceGuestWrite(uint8_t *rdram, uint32_t addr, uint32_t size, uint64_t value, uint32_t tag, const char *op, R5900Context *ctx){ (void)rdram;(void)addr;(void)size;(void)value;(void)tag;(void)op;(void)ctx; }
static inline void ps2TraceGuestWrite(uint8_t *rdram, uint32_t addr, uint32_t size, uint64_t lo, uint64_t hi, const char *op, R5900Context *ctx){ (void)rdram;(void)addr;(void)size;(void)lo;(void)hi;(void)op;(void)ctx; }
