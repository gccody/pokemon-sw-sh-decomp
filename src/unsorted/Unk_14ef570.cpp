// Scope: common
#include <types.h>
struct Unk_14f5fb0;
struct Unk_14f5fb0_Pair;
struct Unk_14ef570_Self_770_0;
struct Unk_14ef570_Self {
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x8];
    u32 field_704;
    u8 _708[0x48];
    void* field_750;
    u8 _758[0x18];
    Unk_14ef570_Self_770_0** field_770;
};
PKMN_OFFSET_ASSERT(Unk_14ef570_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_14ef570_Self, field_704, 0x704);
PKMN_OFFSET_ASSERT(Unk_14ef570_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14ef570_Self, field_770, 0x770);
struct Unk_14ef570_Self_770_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
bool Unk_14f5ff0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
bool Unk_14f5f30(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
bool Unk_14f5a60(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
bool Unk_14f5930(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);

inline bool Unk_14ef570_Start(Unk_14ef570_Self* self, u64* pair, u32 kind) {
    if (!(*self->field_770)->vf7()) {
        return false;
    }
#if V == 0
    struct Pair {
        u32 a;
        u32 b;
    };
    *reinterpret_cast<Pair*>(reinterpret_cast<u8*>(self) + 0x6fc) = *reinterpret_cast<Pair*>(pair);
#else
    u64* slot = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6fc);
    *slot = *pair;
#endif
    self->field_6f8 = kind;
    return true;
}

// 0x71014ef570
bool Unk_14ef570(void* a0, void* a1, u32 a2) {
    Unk_14ef570_Self* self = static_cast<Unk_14ef570_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    self->field_704 = a2;
    if (Unk_14f5ff0(static_cast<const Unk_14f5fb0*>(self->field_750),
                    reinterpret_cast<const Unk_14f5fb0_Pair*>(p1_)) &&
        a2 == 1) {
        return Unk_14ef570_Start(self, p1_, 3);
    }
    if (Unk_14f5f30(static_cast<const Unk_14f5fb0*>(self->field_750),
                    reinterpret_cast<const Unk_14f5fb0_Pair*>(p1_)) &&
        (a2 == 1 || a2 == 2)) {
        return Unk_14ef570_Start(self, p1_, 4);
    }
    if (Unk_14f5a60(static_cast<const Unk_14f5fb0*>(self->field_750),
                    reinterpret_cast<const Unk_14f5fb0_Pair*>(p1_)) &&
        (a2 == 1 || a2 == 2)) {
        return Unk_14ef570_Start(self, p1_, 2);
    }
    if (Unk_14f5930(static_cast<const Unk_14f5fb0*>(self->field_750),
                    reinterpret_cast<const Unk_14f5fb0_Pair*>(p1_)) &&
        (a2 == 1 || a2 == 2)) {
        return Unk_14ef570_Start(self, p1_, 1);
    }
    return false;
}
