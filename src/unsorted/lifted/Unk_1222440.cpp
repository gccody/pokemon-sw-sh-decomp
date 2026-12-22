// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_115ba20;
struct Unk_24ba4e0_Data_0_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x278];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_24ba4e0_Data_0_278 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_12224c0_Self_58;
struct Unk_12224c0_Self_60;
struct Unk_12224c0_Self {
    u8 _0[0x58];
    Unk_12224c0_Self_58* field_58;
    Unk_12224c0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12224c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12224c0_Self, field_60, 0x60);
struct Unk_12224c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12224c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12224c0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12224c0_Self_60, field_48, 0x48);
struct Unk_12224c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12224c0_Self_58, field_48, 0x48);
struct Unk_2419350_0 {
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
    u8 _8[0x40];
};
struct Unk_2419350_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2419350 : Unk_2419350_0, Unk_2419350_48 {
    void vf0();
    Unk_2419350() {}
};
struct Unk_1222530_S0;
struct Unk_1222530_S2;
struct Unk_1222530_S1 {
    u8 _0[0x58];
    Unk_1222530_S0* field_58;
    Unk_1222530_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1222530_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1222530_S1, field_60, 0x60);
struct Unk_1222530_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1222530_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1222530_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1222530_S2, field_48, 0x48);
struct Unk_1222530_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1222530_S0, field_48, 0x48);
struct Unk_12225a0_S0;
struct Unk_12225a0_S2;
struct Unk_12225a0_S1 {
    u8 _0[0x58];
    Unk_12225a0_S0* field_58;
    Unk_12225a0_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12225a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12225a0_S1, field_60, 0x60);
struct Unk_12225a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12225a0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12225a0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12225a0_S2, field_48, 0x48);
struct Unk_12225a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12225a0_S0, field_48, 0x48);
struct Unk_12229e0_Self_0 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12229e0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12229e0_Self_0, field_20, 0x20);
void Unk_1370970(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_115ba20_getField3b0(const Unk_115ba20*);

// 0x7101222440
bool Unk_1222440() {
    Unk_24ba4e0_Data_0_278* p0 = Unk_24ba4e0->field_278;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p0->field_48)->vf2();
        Unk_1370970(p0);
        reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p0->field_48)->vf3();
        return true;
    }
    Unk_1370970(nullptr);
    return true;
}

// 0x71012224c0
Unk_12224c0_Self_58* Unk_12224c0(void* a0) {
    Unk_12224c0_Self* self = static_cast<Unk_12224c0_Self*>(a0);
    new (self) Unk_2419350;
    Unk_12224c0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12224c0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_12224c0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12224c0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_12224c0_Self_58*>(r0);
    }
    return p1;
}

// 0x7101222530
Unk_1222530_S0* Unk_1222530(void* a0) {
    Unk_1222530_S1* self = reinterpret_cast<Unk_1222530_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2419350;
    Unk_1222530_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1222530_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_1222530_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1222530_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1222530_S0*>(r0);
    }
    return p1;
}

// 0x71012225a0
Unk_12225a0_S0* Unk_12225a0(void* a0) {
    Unk_12225a0_S1* self = reinterpret_cast<Unk_12225a0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2419350;
    Unk_12225a0_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12225a0_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_12225a0_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_12225a0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_12225a0_S0*>(r0);
    }
    return p1;
}

// 0x7101222610
bool Unk_1222610(void* a0, void* a1) {
    void*** self = static_cast<void***>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (!Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(p0))) {
        return false;
    }
    **self = p0;
    return true;
}

// 0x71012229e0
void Unk_12229e0(void* a0, void* a1) {
    Unk_12229e0_Self_0** self = static_cast<Unk_12229e0_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    Unk_12229e0_Self_0* p0 = *self;
    u64 l0;
    l0 = v0;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_0)(p0->field_20, &l0);
}
