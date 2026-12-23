// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_14e6d50;
struct Unk_17919c0;
struct Unk_91c1e0_Self {
    u8 _0[0x5e8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_91c1e0_Self, field_5e8, 0x5e8);
struct Unk_91c230_Self {
    u8 _0[0x630];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_91c230_Self, field_630, 0x630);
struct Unk_91c940_Self {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_91c940_Self, field_4c0, 0x4c0);
struct Unk_91c940_Arg1 {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_91c940_Arg1, field_4c0, 0x4c0);
struct Unk_91c960_Self {
    u8 _0[0x630];
    void* field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_91c960_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_91c960_Self, field_638, 0x638);
struct Unk_91ca90_Self {
    u8 _0[0x630];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_91ca90_Self, field_630, 0x630);
void Unk_91b3e0(void*, u32);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_901450(u32);
void Unk_91b4b0(void*, u32);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_91b530(void*);
void* Unk_1500ea0(void*, void*);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
bool Unk_14e6dd0(void*, void*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_14e6510(void*, void*);

// 0x710091c1e0
void Unk_91c1e0(void* a0, u32 a1) {
    Unk_91c1e0_Self* self = static_cast<Unk_91c1e0_Self*>(a0);
    Unk_91b3e0(self, a1);
    if (a1 != 2) {
        return;
    }
    Unk_17919c0_set(static_cast<Unk_17919c0*>(self->field_5e8));
    Unk_901450(7);
}

// 0x710091c230
void Unk_91c230(void* a0, u32 a1) {
    Unk_91c230_Self* self = static_cast<Unk_91c230_Self*>(a0);
    Unk_91b4b0(self, a1);
    if (a1 != 3) {
        return;
    }
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(self->field_630));
}

// 0x710091c920
bool Unk_91c920(void* a0) {
    Unk_91b530(a0);
    return false;
}

// 0x710091c940
void* Unk_91c940(void* a0, void* a1) {
    Unk_91c940_Self* self = static_cast<Unk_91c940_Self*>(a0);
    Unk_91c940_Arg1* p1_ = static_cast<Unk_91c940_Arg1*>(a1);
    if (p1_ != nullptr) {
        void* p0 = self->field_4c0;
        if (p0 != nullptr) {
            void* p1 = p1_->field_4c0;
            if (p1 != nullptr) {
                return Unk_1500ea0(p0, p1);
            }
            return p0;
        }
        return p0;
    }
    return self;
}

// 0x710091c960
void Unk_91c960(void* a0, void* a1) {
    Unk_91c960_Self* self = static_cast<Unk_91c960_Self*>(a0);
    u64 l0;
    l0 = 0;
    void* p0 = self->field_630;
    Unk_14e62c0(reinterpret_cast<u64>(p0), *static_cast<u64*>(a1),
                reinterpret_cast<Unk_14e62c0_Cell*>(&l0), nullptr);
    if (!Unk_14e6dd0(p0, &l0)) {
        return;
    }
    l0 = 0;
    u64 l1;
    l1 = 0;
    Unk_14e62c0(reinterpret_cast<u64>(self->field_630), *static_cast<u64*>(a1),
                reinterpret_cast<Unk_14e62c0_Cell*>(&l0), reinterpret_cast<Unk_14e62c0_Cell*>(&l1));
    self->field_638 = l0;
}

// 0x710091ca90
void Unk_91ca90(void* a0) {
    Unk_91ca90_Self* self = static_cast<Unk_91ca90_Self*>(a0);
    void* p0 = self->field_630;
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p0));
    Unk_14e6510(p0, &l0);
}
