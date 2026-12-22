// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e66990_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual u32 vf16();
    u8 _8[0x7c];
    u16 field_84;
    u8 _86[0x11a];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66990_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e66990_Self, field_1a0, 0x1a0);
struct Unk_27e0000_Data {
    u8 _0[0x390];
    u32 field_390;
};
PKMN_OFFSET_ASSERT(Unk_27e0000_Data, field_390, 0x390);
struct Unk_e66a10_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual u32 vf16();
    u8 _8[0x7d];
    u8 field_85;
    u8 _86[0x11a];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66a10_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_e66a10_Self, field_1a0, 0x1a0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_100 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf14(u32, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_100, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60 {
    u8 _0[0x100];
    Unk_24ba5a8_Data_0_90_60_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_100, 0x100);
struct Unk_e66de0_Self {
    u8 _0[0x1a0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66de0_Self, field_1a0, 0x1a0);
struct Unk_e66e60_Self {
    u8 _0[0x1a0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66e60_Self, field_1a0, 0x1a0);
struct Unk_e66ec0_Self {
    u8 _0[0x1a0];
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66ec0_Self, field_1a0, 0x1a0);
struct Unk_e67240_Self {
    u8 _0[0x84];
    u8 field_84;
    u8 _85[0x11b];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e67240_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e67240_Self, field_1a0, 0x1a0);
void Unk_14ab0c0(u64, u64);
extern Unk_27e0000_Data Unk_27e0000 __attribute__((visibility("hidden")));
f32 Unk_14ab5c0(Unk_14aaec0_Parts*, const u64&);
void Unk_14ab440(u64, u64, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_14ab2b0(u64, u64);
f32 Unk_14ab510(Unk_14aaec0_Parts*, const u64&);

// 0x7100e66990
void Unk_e66990(void* a0) {
    Unk_e66990_Self* self = static_cast<Unk_e66990_Self*>(a0);
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
    self->field_84 = 0x101;
    Unk_27e0000.field_390 |= 1 << self->vf16();
    self->vf14();
}

// 0x7100e66a10
void Unk_e66a10(void* a0) {
    Unk_e66a10_Self* self = static_cast<Unk_e66a10_Self*>(a0);
    void* p0 = self->field_1a0;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&l0));
    void* p1 = self->field_1a0;
    u64 l1;
    l1 = 0x8e89686f5660e8f;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab440(reinterpret_cast<u64>(p1), reinterpret_cast<u64>(&l0),
                Unk_14ab5c0(static_cast<Unk_14aaec0_Parts*>(p1), *&l1));
    Unk_27e0000.field_390 |= 1 << self->vf16();
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p3 = p2->field_60;
    if (p3 != nullptr) {
        Unk_24ba5a8_Data_0_90_60_100* p4 = p3->field_100;
        if (p4 == nullptr) {
            __builtin_trap();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p4->field_48)->vf2();
        p4->vf14(0, 0);
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p4->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    self->field_85 = 1;
    self->vf14();
}

// 0x7100e66de0
bool Unk_e66de0(void* a0) {
    Unk_e66de0_Self* self = static_cast<Unk_e66de0_Self*>(a0);
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return true;
    }
    u64 v1 = self->field_1a0;
    l0 = 0xbf2bb2531b7cde14;
    return !Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0));
}

// 0x7100e66e60
void Unk_e66e60(void* a0, u32 a1) {
    Unk_e66e60_Self* self = static_cast<Unk_e66e60_Self*>(a0);
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x8bdf9891903f8e9c;
    Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
    u64 v1 = self->field_1a0;
    l0 = 0x8bdf9891903f8e9c;
    Unk_14ab440(v1, reinterpret_cast<u64>(&l0), static_cast<f32>(static_cast<s32>(a1)));
}

// 0x7100e66ec0
u32 Unk_e66ec0(void* a0) {
    Unk_e66ec0_Self* self = static_cast<Unk_e66ec0_Self*>(a0);
    void* p0 = self->field_1a0;
    u64 l0;
    l0 = 0x8bdf9891903f8e9c;
    return static_cast<s32>(Unk_14ab510(static_cast<Unk_14aaec0_Parts*>(p0), *&l0));
}

// 0x7100e67240
void Unk_e67240(void* a0) {
    Unk_e67240_Self* self = static_cast<Unk_e67240_Self*>(a0);
    if (self->field_84 == 0) {
        return;
    }
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return;
    }
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        Unk_24ba5a8_Data_0_90_60_100* p2 = p1->field_100;
        if (p2 == nullptr) {
            __builtin_trap();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf2();
        p2->vf14(0, 0);
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    self->field_84 = 0;
}
