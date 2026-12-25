// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14e6d50;
struct Unk_5cfaf0_Name;
struct Unk_a90d30_Self_5d8;
struct Unk_a90d30_Self_5e0;
struct Unk_a90d30_Self_5e8;
struct Unk_a90d30_Self_5f0;
struct Unk_a90d30_Self_5f8;
struct Unk_a90d30_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90d30_Self_5f8, field_48, 0x48);
struct Unk_a90d30_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90d30_Self_5f0, field_48, 0x48);
struct Unk_a90d30_Self_5e8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90d30_Self_5e8, field_3b0, 0x3b0);
struct Unk_a90d30_Self_5e0 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90d30_Self_5e0, field_3b0, 0x3b0);
struct Unk_a90d30_Self_5d8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90d30_Self_5d8, field_3b0, 0x3b0);
struct Unk_a9de40_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x1c9];
    u8 field_691;
};
PKMN_OFFSET_ASSERT(Unk_a9de40_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a9de40_Self, field_691, 0x691);
struct Unk_a9de40_Local40_18;
struct Unk_a9de40_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_a9de40_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a9de40_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9de40_Local40, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_a9de40_Local40 Unk_5cfad0() const;
};
struct Unk_a9de40_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a9de40_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9de40_Local40_18, field_48, 0x48);
struct Unk_aa78d0_Self {
    u8 _0[0x618];
    u32 field_618;
    u8 _61c[0x74];
    u8 field_690;
    u8 field_691;
};
PKMN_OFFSET_ASSERT(Unk_aa78d0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_aa78d0_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_aa78d0_Self, field_691, 0x691);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
void Unk_aa75c0(void*, u32, bool);
void Unk_aa76e0(u64, bool);
void Unk_aa7810(void*, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_a94d30(void*);
void Unk_a998c0(void*, void*);
void Unk_1500c40(u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23c8330 __attribute__((visibility("hidden")));
void* Unk_14e6510(void*, void*);
u32 Unk_a96450(void*, u64);
void Unk_a93c70(void*, u32, bool);
void Unk_a99750(void*, u32, u32, u32, bool, bool);

// 0x7100a9de40
Unk_a9de40_Local40_18* Unk_a9de40(void* a0, u32 a1) {
    Unk_a9de40_Self* self = static_cast<Unk_a9de40_Self*>(a0);
    Unk_aa75c0(self, a1, false);
    Unk_aa76e0(reinterpret_cast<u64>(self), 0);
    self->field_691 = a1;
    Unk_aa7810(self, 1);
    Unk_a9de40_Local40 l0;
    l0.field_0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_a94d30(self)));
    Unk_a998c0(self, &l0);
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    new (&l0) Unk_a9de40_Local40((&Unk_23c8330)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_a9de40_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_a9de40_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_a9de40_Local40_18*>(r0);
    }
    return p0;
}

// 0x7100aa78d0
void Unk_aa78d0(void* a0) {
    Unk_aa78d0_Self* self = static_cast<Unk_aa78d0_Self*>(a0);
    Unk_aa75c0(self, self->field_691, true);
    Unk_aa76e0(reinterpret_cast<u64>(self), 1);
    Unk_aa7810(self, 0);
    void* r0 = Unk_a94d30(self);
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(r0));
    void* r1 = Unk_14e6510(r0, &l0);
    u32 r2 = Unk_a96450(r1, reinterpret_cast<u64>(r1));
    if (r2 != self->field_690) {
        Unk_a93c70(self, r2, 0);
        if (self->field_618 == 1) {
            Unk_a99750(self, 0, r2, 0, 0, 0);
            Unk_a99750(self, 0, r2, 1, 0, 0);
            Unk_a99750(self, 0, r2, 2, 0, 0);
            Unk_a99750(self, 0, r2, 3, 0, 0);
            Unk_a99750(self, 0, r2, 4, 0, 0);
            Unk_a99750(self, 0, r2, 5, 0, 0);
            Unk_a99750(self, 0, r2, 6, 0, 0);
            Unk_a99750(self, 0, r2, 7, 0, 0);
            Unk_a99750(self, 0, r2, 8, 0, 0);
            Unk_a99750(self, 0, r2, 9, 0, 0);
            Unk_a99750(self, 0, r2, 0xa, 0, 0);
            Unk_a99750(self, 0, r2, 0xb, 0, 0);
            Unk_a99750(self, 0, r2, 0xc, 0, 0);
            Unk_a99750(self, 0, r2, 0xd, 0, 0);
            Unk_a99750(self, 0, r2, 0xe, 0, 0);
            Unk_a99750(self, 0, r2, 0xf, 0, 0);
            Unk_a99750(self, 0, r2, 0x10, 0, 0);
            Unk_a99750(self, 0, r2, 0x11, 0, 0);
            Unk_a99750(self, 0, r2, 0x12, 0, 0);
            Unk_a99750(self, 0, r2, 0x13, 0, 0);
            Unk_a99750(self, 0, r2, 0x14, 0, 0);
            Unk_a99750(self, 0, r2, 0x15, 0, 0);
            Unk_a99750(self, 0, r2, 0x16, 0, 0);
            Unk_a99750(self, 0, r2, 0x17, 0, 0);
            Unk_a99750(self, 0, r2, 0x18, 0, 0);
            Unk_a99750(self, 0, r2, 0x19, 0, 0);
            Unk_a99750(self, 0, r2, 0x1a, 0, 0);
            Unk_a99750(self, 0, r2, 0x1b, 0, 0);
            Unk_a99750(self, 0, r2, 0x1c, 0, 0);
            Unk_a99750(self, 0, r2, 0x1d, 0, 0);
        }
        self->field_690 = r2;
    }
    Unk_a998c0(self, &l0);
}
