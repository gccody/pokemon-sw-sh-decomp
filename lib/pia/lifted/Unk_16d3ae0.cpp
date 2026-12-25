// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15b4d40;
struct Unk_15b4f90;
struct Unk_1653890_arg0;
struct Unk_16c6880;
struct Unk_16c8410;
struct Unk_16d3ae0_Self_60;
struct Unk_16d3ae0_Self {
    u64 _0[0xb];
    u32* field_58;
    Unk_16d3ae0_Self_60* field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_16d3ae0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d3ae0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16d3ae0_Self, field_68, 0x68);
struct Unk_16d3ae0_Self_60 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d3ae0_Self_60, field_14, 0x14);
struct Unk_16d3b60_Self_18 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d3b60_Self_18, field_14, 0x14);
struct Unk_16d3b60_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_16d3b60_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16d3b60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d3b60_Self, field_18, 0x18);
struct Unk_16d3c40_Self_18 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d3c40_Self_18, field_14, 0x14);
struct Unk_16d3c40_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_16d3c40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16d3c40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d3c40_Self, field_18, 0x18);
struct Unk_245cfa8 {
    ~Unk_245cfa8();
};
struct Unk_16d4e70_Self_48 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_16d4e70_Self_48, field_14, 0x14);
struct Unk_16d4e70_Self {
    u64 _0[0x9];
    Unk_16d4e70_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_16d4e70_Self, field_48, 0x48);
struct Unk_16d5060_Self_50 {
    u32 _0[0x11];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_16d5060_Self_50, field_44, 0x44);
struct Unk_16d5060_Self {
    u64 _0[0xa];
    Unk_16d5060_Self_50* field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d5060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16d5060_Self, field_58, 0x58);
struct Unk_16d50d0_Self {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_16d50d0_Self, field_50, 0x50);
struct Unk_16d5150_Self {
    u32 _0[0x21];
    u8 field_84[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d5150_Self, field_84, 0x84);
struct Unk_16d5170_Self_a0;
struct Unk_16d5170_Self {
    u64 _0[0x13];
    u8 field_98[0x8];
    Unk_16d5170_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16d5170_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16d5170_Self, field_a0, 0xa0);
struct Unk_16d5170_Self_a0 {
    u64 _0[0x1];
    Unk_16d5170_Self_a0* field_8;
    u8 _10[0x10];
    u8 field_20[0x20];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d5170_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16d5170_Self_a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16d5170_Self_a0, field_40, 0x40);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
struct Unk_1655080;
u32* Unk_1655290(Unk_1655080*);
void Unk_15b4d40_call(const Unk_15b4d40*, void*, void*, void*);
void Unk_15b4f90_call(const Unk_15b4f90*, void*, void*, void*, void*);
void Unk_16c8410_set(Unk_16c8410*, u32);
extern void* Unk_27fb310;
void Unk_16c8390(void*, void*);
bool Unk_16c6880_get(const Unk_16c6880*);
bool Unk_1653890(const Unk_1653890_arg0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
extern u8 Unk_27fb478 __attribute__((visibility("hidden")));
void Unk_15de580(u64);
void Unk_15b6e10(void*);

// 0x71016d3ae0
u32* Unk_16d3ae0(void* a0) {
    Unk_16d3ae0_Self* self = static_cast<Unk_16d3ae0_Self*>(a0);
    Unk_16d3ae0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        if (p0->field_14 == 1) {
            Unk_15c90e0(p0);
        }
        Unk_15c9c60(self->field_60);
        self->field_60 = nullptr;
    }
    u32* p1 = self->field_58;
    u32* p3;
    if (p1 != nullptr) {
        u32* p2;
        if (*p1 == 1) {
            u32* r0 = Unk_1655290(reinterpret_cast<Unk_1655080*>(p1));
            p2 = r0;
        } else {
            p2 = p1;
        }
        self->field_58 = nullptr;
        p3 = p2;
    } else {
        p3 = p1;
    }
    self->field_68 = 0;
    return p3;
}

// 0x71016d3b60
void Unk_16d3b60(void* a0, void* a1, void* a2) {
    Unk_16d3b60_Self* self = static_cast<Unk_16d3b60_Self*>(a0);
    Unk_16d3b60_Self_18* p0 = self->field_18;
    if (p0->field_14 == 1) {
        Unk_15c90e0(p0);
    }
    Unk_15c9c60(self->field_18);
    Unk_15b4d40_call(static_cast<const Unk_15b4d40*>(self->field_8), self->field_18, a1, a2);
}

// 0x71016d3c40
void Unk_16d3c40(void* a0, void* a1, void* a2, void* a3) {
    Unk_16d3c40_Self* self = static_cast<Unk_16d3c40_Self*>(a0);
    Unk_16d3c40_Self_18* p0 = self->field_18;
    if (p0->field_14 == 1) {
        Unk_15c90e0(p0);
    }
    Unk_15c9c60(self->field_18);
    Unk_15b4f90_call(static_cast<const Unk_15b4f90*>(self->field_8), self->field_18, a1, a2, a3);
}

// 0x71016d4270
void Unk_16d4270(void* a0) {
    static_cast<Unk_245cfa8*>(a0)->~Unk_245cfa8();
    operator delete(a0);
}

// 0x71016d42a0
void Unk_16d42a0(void*, u32 a1) {
    Unk_16c8410_set(static_cast<Unk_16c8410*>(Unk_27fb310), a1);
}

// 0x71016d42b0
void Unk_16d42b0(void*, void* a1) {
    Unk_16c8390(Unk_27fb310, a1);
}

// 0x71016d4e70
nn::pia::Unk_165e060 Unk_16d4e70(void* a0) {
    Unk_16d4e70_Self* self = static_cast<Unk_16d4e70_Self*>(a0);
    if (Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        u32 v0 = self->field_48->field_14;
        if (v0 != 4) {
            if (v0 != 3) {
                if (v0 == 2) {
                    return nn::pia::Unk_165e060Value<0>();
                }
                return nn::pia::Unk_165e060Value<0x10c08>();
            }
            return nn::pia::Unk_165e060Value<0x2c0a>();
        }
        return nn::pia::Unk_165e060Value<0x6c05>();
    }
    return nn::pia::Unk_165e060Value<0xc0b>();
}

// 0x71016d5060
u32 Unk_16d5060(void* a0) {
    Unk_16d5060_Self* self = static_cast<Unk_16d5060_Self*>(a0);
    if (!Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return 0;
    }
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_58))) {
        return 0;
    }
    return self->field_50->field_44;
}

// 0x71016d50d0
u64 Unk_16d50d0(void* a0) {
    Unk_16d50d0_Self* self = static_cast<Unk_16d50d0_Self*>(a0);
    if (!Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return 0;
    }
    return self->field_50;
}

// 0x71016d5150
void Unk_16d5150(void* a0, void* a1) {
    Unk_16d5150_Self* self = static_cast<Unk_16d5150_Self*>(a0);
    memcpy(self->field_84, static_cast<const void*>(a1), 0x10);
}

// 0x71016d5170
void* Unk_16d5170(void* a0, void* a1) {
    Unk_16d5170_Self* self = static_cast<Unk_16d5170_Self*>(a0);
    Unk_16d5170_Self_a0* p0 = self->field_a0;
    if (p0 != reinterpret_cast<Unk_16d5170_Self_a0*>(self->field_98)) {
        Unk_16d5170_Self_a0* p1 = p0;
        for (;;) {
            if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(p1->field_20), static_cast<const Unk_1653890_arg0*>(a1))) {
                break;
            }
            Unk_16d5170_Self_a0* p2 = p1->field_8;
            if (p2 == reinterpret_cast<Unk_16d5170_Self_a0*>(self->field_98)) {
                return &Unk_27fb478;
            }
            p1 = p2;
        }
        return p1->field_40;
    }
    return &Unk_27fb478;
}

// 0x71016d5ca0
void Unk_16d5ca0(void* a0) {
    Unk_15de580(reinterpret_cast<u64>(a0));
    Unk_15b6e10(a0);
}
