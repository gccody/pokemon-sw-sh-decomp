// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_1511360_Self {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x18];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1511360_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1511360_Self, field_b8, 0xb8);
struct Unk_15113d0_Local50_18;
struct Unk_15113d0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_15113d0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15113d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15113d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15113d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15113d0_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_15113d0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447498 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_2447498, field_4c0, 0x4c0);
struct Unk_15113d0_Self {
    u32 _0[0x151];
    u8 field_544;
    u8 _545[0x3];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_15113d0_Self, field_544, 0x544);
PKMN_OFFSET_ASSERT(Unk_15113d0_Self, field_548, 0x548);
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_15113d0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15113d0_Local50_18, field_48, 0x48);
bool Unk_e7e550(void*);
bool Unk_e7ea20(void*);
void Unk_1500ea0(void*, void*);
void Unk_104e050(void*);
u64 Unk_ffa7d0(void*);
extern void* Unk_24ba598;
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7101511360
bool Unk_1511360(void* a0) {
    Unk_1511360_Self* self = static_cast<Unk_1511360_Self*>(a0);
    void* p0 = self->field_98;
    bool v0;
    if (p0 != nullptr && !Unk_e7e550(p0)) {
        v0 = false;
    } else {
        v0 = true;
    }
    void* p1 = self->field_b8;
    if (p1 != nullptr && !Unk_e7ea20(p1)) {
        return false;
    }
    return v0;
}

// 0x71015113d0
void* Unk_15113d0(void* a0) {
    Unk_15113d0_Self* self = static_cast<Unk_15113d0_Self*>(a0);
    Unk_15113d0_Local50 l0;
    l0.field_18 = nullptr;
    Unk_a7bb80_Views* p0 = self->field_548;
    l0.field_0 = 0x1e0b16eaeac74211;
    l0.field_8 = reinterpret_cast<u64>("OptionBar");
    l0.field_10 = 9;
    Unk_23f6118* r0 = p0->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_15113d0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_15113d0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x1e5b5b2eb6bc8833;
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447498* r1 = p0->Unk_a7bb80<Unk_2447498>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_15113d0_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_15113d0_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p3 = r1->field_4c0;
    if (p3 != nullptr) {
        void* p4 = r0->field_4c0;
        if (p4 != nullptr) {
            Unk_1500ea0(p3, p4);
        }
    }
    self->field_544 = 1;
    Unk_104e050(Unk_24ba598);
    void* p5 = Unk_24ba668->field_c0;
    if (p5 != nullptr) {
        return reinterpret_cast<void*>(Unk_ffa7d0(p5));
    }
    return p5;
}
