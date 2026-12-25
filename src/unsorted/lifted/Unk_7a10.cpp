// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_7a10_Self_50;
struct Unk_7a10_Self_58;
struct Unk_7a10_Self_90;
struct Unk_7a10_Self_98;
struct Unk_7a10_Self_b0;
struct Unk_7a10_Self_b8;
struct Unk_7a10_Self_d0;
struct Unk_7a10_Self_d8;
struct Unk_7a10_Self_370;
struct Unk_7a10_Self_378;
struct Unk_236d328_0 {
    virtual ~Unk_236d328_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_236d328_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d328 : Unk_236d328_0, Unk_236d328_48 {
    ~Unk_236d328();
    static void operator delete(void*) {}
    Unk_7a10_Self_50* field_50;
    Unk_7a10_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u8 _70[0x20];
    Unk_7a10_Self_90* field_90;
    Unk_7a10_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_7a10_Self_b0* field_b0;
    Unk_7a10_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    Unk_7a10_Self_d0* field_d0;
    Unk_7a10_Self_d8* field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 _f0[0x80];
    struct {
        u8 field_170[0x8];
        u64 field_178;
        u8 _180[0x10];
    };
    u8 field_190[0x60];
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u8 field_210[0x60];
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u8 field_290[0x60];
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u8 field_310[0x60];
    Unk_7a10_Self_370* field_370;
    Unk_7a10_Self_378* field_378;
    u64 field_380;
    u64 field_388;
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d328, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d328, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d328, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d328, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d328, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d328, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d328, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_236d328, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_236d328, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_236d328, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_236d328, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_236d328, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_236d328, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_236d328, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_236d328, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_236d328, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_236d328, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_236d328, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_236d328, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_236d328, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_236d328, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_236d328, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_236d328, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_236d328, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_236d328, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_236d328, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_236d328, field_390, 0x390);
struct Unk_7a10_Self_370 {
    virtual void vf0();
};
struct Unk_7a10_Self_378 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7a10_Self_d0 {
    virtual void vf0();
};
struct Unk_7a10_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7a10_Self_b0 {
    virtual void vf0();
};
struct Unk_7a10_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7a10_Self_90 {
    virtual void vf0();
};
struct Unk_7a10_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7a10_Self_50 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_7a10_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_236d398 {
    virtual ~Unk_236d398();
    Unk_236d398() {}
};
struct Unk_236d3f8 {
    virtual ~Unk_236d3f8();
    Unk_236d3f8() {}
};
struct Unk_236d3b8 {
    ~Unk_236d3b8();
};

// 0x7100007a10
Unk_236d328::~Unk_236d328() {
    reinterpret_cast<Unk_236d3b8*>(field_390)->~Unk_236d3b8();
    new (reinterpret_cast<u8*>(this) + 0x160) Unk_236d398;
    Unk_7a10_Self_370* p0 = field_370;
    field_370 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_378->vf3(p0, field_380, field_388);
    }
    u64 v0 = field_2f8;
    if (v0 != 0) {
        void* p1 = field_310;
        field_308 = 0;
        field_300 = 0;
        field_2f8 = 0;
        field_2f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = field_278;
    if (v1 != 0) {
        void* p2 = field_290;
        field_288 = 0;
        field_280 = 0;
        field_278 = 0;
        field_270 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = field_1f8;
    void* p3 = field_170;
    if (v2 != 0) {
        void* p4 = field_210;
        field_208 = 0;
        field_1f0 = 0;
        field_1f8 = 0;
        field_200 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    u64 v3 = field_178;
    if (v3 != 0) {
        void* p5 = field_190;
        memset(p3, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p5);
    }
    new (reinterpret_cast<u8*>(this) + 0x70) Unk_236d3f8;
    Unk_7a10_Self_d0* p6 = field_d0;
    field_d0 = nullptr;
    if (p6 != nullptr) {
        p6->vf0();
        field_d8->vf3(p6, field_e0, field_e8);
    }
    Unk_7a10_Self_b0* p7 = field_b0;
    field_b0 = nullptr;
    if (p7 != nullptr) {
        p7->vf0();
        field_b8->vf3(p7, field_c0, field_c8);
    }
    Unk_7a10_Self_90* p8 = field_90;
    field_90 = nullptr;
    if (p8 != nullptr) {
        p8->vf0();
        field_98->vf3(p8, field_a0, field_a8);
    }
    Unk_7a10_Self_50* p9 = field_50;
    field_50 = nullptr;
    if (p9 == nullptr) {
        return;
    }
    p9->vf1();
    field_58->vf3(p9, field_60, field_68);
}
