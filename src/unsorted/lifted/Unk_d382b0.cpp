// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d382b0_Self_58;
struct Unk_d382b0_Self {
    u64 _0[0xb];
    Unk_d382b0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d382b0_Self, field_58, 0x58);
struct Unk_d382b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d382b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d382b0_Self_58, field_48, 0x48);
struct Unk_23e98c0_0 {
    virtual ~Unk_23e98c0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23e98c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e98c0 : Unk_23e98c0_0, Unk_23e98c0_48 {
    ~Unk_23e98c0();
    Unk_23e98c0() {}
};
struct Unk_d38370_S0;
struct Unk_d38370_S1 {
    u64 _0[0xb];
    Unk_d38370_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d38370_S1, field_58, 0x58);
struct Unk_d38370_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d38370_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d38370_S0, field_48, 0x48);
struct Unk_d383c0_S0;
struct Unk_d383c0_S1 {
    u64 _0[0xb];
    Unk_d383c0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d383c0_S1, field_58, 0x58);
struct Unk_d383c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d383c0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d383c0_S0, field_48, 0x48);

// 0x7100d382b0
Unk_d382b0_Self_58* Unk_d382b0(void* a0) {
    Unk_d382b0_Self* self = static_cast<Unk_d382b0_Self*>(a0);
    new (self) Unk_23e98c0;
    Unk_d382b0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d382b0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_d382b0_Self_58*>(r0);
    }
    return p0;
}

// 0x7100d38370
Unk_d38370_S0* Unk_d38370(void* a0) {
    Unk_d38370_S1* self = reinterpret_cast<Unk_d38370_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e98c0;
    Unk_d38370_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d38370_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_d38370_S0*>(r0);
    }
    return p0;
}

// 0x7100d383c0
Unk_d383c0_S0* Unk_d383c0(void* a0) {
    Unk_d383c0_S1* self = reinterpret_cast<Unk_d383c0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e98c0;
    Unk_d383c0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d383c0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_d383c0_S0*>(r0);
    }
    return p0;
}
