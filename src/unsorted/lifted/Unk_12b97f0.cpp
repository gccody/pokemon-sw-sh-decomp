// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_765a90;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_12b97f0_Self_6f8;
struct Unk_12b97f0_Local18 {
    Unk_12b97f0_Local18() {}
    Unk_12b97f0_Local18(const Unk_12b97f0_Local18&);
    Unk_12b97f0_Self_6f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12b97f0_Local18, field_0, 0x0);
struct Unk_12b97f0_Self_6f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12b97f0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x6e8];
    Unk_12b97f0_Self_6f8* field_6f8;
    Unk_12b97f0_Self_6f8* field_700;
    Unk_12b97f0_Self_6f8* field_708;
    Unk_12b97f0_Self_6f8* field_710;
};
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self, field_710, 0x710);
struct Unk_12b97f0_Self_6f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b97f0_Self_6f8, field_48, 0x48);
struct Unk_12bdd50_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    void* field_18;
    u8 _20[0x88];
    u8 field_a8[0x30];
    u64 field_d8;
    u8 _e0[0x118];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_12bdd50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12bdd50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12bdd50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12bdd50_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_12bdd50_Self, field_1f8, 0x1f8);
Unk_12b97f0_Local18 Unk_799840(void*, void*);
bool Unk_767950(void*, u32);
bool Unk_765a90_call(const Unk_765a90*);
bool Unk_7656d0(void*);
void Unk_14ab440(u64, u64, f32);
void Unk_14ab200(u64, u64);

// 0x71012b97f0
u64 Unk_12b97f0(void* a0) {
    Unk_12b97f0_Self* self = static_cast<Unk_12b97f0_Self*>(a0);
    void* p0 = self->field_8;
    Unk_12b97f0_Self_6f8* p2;
    {
        Unk_12b97f0_Local18 l0 = Unk_799840(p0, Unk_Temporary(static_cast<void*>(p0)));
        Unk_12b97f0_Self_6f8* p1 = self->field_6f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12b97f0_Self_6f8_48*>(&p1->field_48)->vf3();
            self->field_6f8 = nullptr;
        }
        p2 = l0.field_0;
    }
    void* p3 = self->field_8;
    self->field_6f8 = p2;
    Unk_12b97f0_Self_6f8* p5;
    {
        Unk_12b97f0_Local18 l1 = Unk_799840(p3, Unk_Temporary(static_cast<void*>(p3)));
        Unk_12b97f0_Self_6f8* p4 = self->field_700;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12b97f0_Self_6f8_48*>(&p4->field_48)->vf3();
            self->field_700 = nullptr;
        }
        p5 = l1.field_0;
    }
    void* p6 = self->field_8;
    self->field_700 = p5;
    Unk_12b97f0_Self_6f8* p8;
    {
        Unk_12b97f0_Local18 l2 = Unk_799840(p6, Unk_Temporary(static_cast<void*>(p6)));
        Unk_12b97f0_Self_6f8* p7 = self->field_708;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12b97f0_Self_6f8_48*>(&p7->field_48)->vf3();
            self->field_708 = nullptr;
        }
        p8 = l2.field_0;
    }
    void* p9 = self->field_8;
    self->field_708 = p8;
    Unk_12b97f0_Local18 l3 = Unk_799840(p9, Unk_Temporary(static_cast<void*>(p9)));
    Unk_12b97f0_Self_6f8* p10 = self->field_710;
    u64 v0;
    if (p10 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12b97f0_Self_6f8_48*>(&p10->field_48)->vf3();
        self->field_710 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    self->field_710 = l3.field_0;
    return v0;
}

// 0x71012bdd50
void Unk_12bdd50(void* a0) {
    Unk_12bdd50_Self* self = static_cast<Unk_12bdd50_Self*>(a0);
    if (Unk_767950(self->field_18, 2)) {
        return;
    }
    if (Unk_765a90_call(static_cast<const Unk_765a90*>(self->field_18))) {
        return;
    }
    if (Unk_7656d0(self->field_18)) {
        return;
    }
    u64 v0 = self->field_1f8;
    u64 v1 = self->field_8;
    void* p0;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_14ab440(v1, reinterpret_cast<u64>(&self->field_1f8), 0.0f);
        p0 = &self->field_1f8;
        Unk_14ab200(self->field_8, reinterpret_cast<u64>(p0));
        self->field_1f8 = self->field_d8;
        return;
    }
    p0 = self->field_a8;
    Unk_14ab200(self->field_8, reinterpret_cast<u64>(p0));
    self->field_1f8 = self->field_d8;
}
