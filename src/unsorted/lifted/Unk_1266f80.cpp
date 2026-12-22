// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1266f80_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1266f80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1266f80_Self, field_2b0, 0x2b0);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_1267c50_Self_650;
struct Unk_1267c50_Self_658;
struct Unk_2428228 : Unk_23f4660 {
    ~Unk_2428228();
    static void operator delete(void*) {}
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x60];
    Unk_1267c50_Self_650* field_650;
    Unk_1267c50_Self_658* field_658;
    u64 field_660;
    u64 field_668;
};
PKMN_OFFSET_ASSERT(Unk_2428228, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_2428228, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2428228, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_2428228, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_2428228, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_2428228, field_668, 0x668);
struct Unk_1267c50_Self_650 {
    virtual void vf0();
};
struct Unk_1267c50_Self_658 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83870(Unk_23f4760*, const char*, f32);

// 0x7101266f80
void Unk_1266f80(void* a0, u32 a1) {
    Unk_1266f80_Self* self = static_cast<Unk_1266f80_Self*>(a0);
    u64 l0;
    l0 = 0x17cb87db2dc3a2ee;
    void* p0 = self->field_100;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
    Unk_e83870(static_cast<Unk_23f4760*>(p0), "anime_g_text", static_cast<f32>(a1));
}

// 0x7101267c50
Unk_2428228::~Unk_2428228() {
    Unk_1267c50_Self_650* p0 = field_650;
    field_650 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_658->vf3(p0, field_660, field_668);
    }
    u64 v0 = field_5d8;
    if (v0 != 0) {
        void* p1 = field_5f0;
        field_5e8 = 0;
        field_5e0 = 0;
        field_5d8 = 0;
        field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
}
