// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16548b0;
struct Unk_165c600;
struct Unk_16cb980;
struct Unk_1749da0;
struct Unk_1749dc0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_16cbc20_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_16cbc20_Self {
    u64 _0[0xb];
    u32* field_58;
    u8 _60[0x8];
    Unk_16cbc20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16cbc20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16cbc20_Self, field_68, 0x68);
struct Unk_16cccb0_Self_10;
struct Unk_16cccb0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_16cccb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16cccb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cccb0_Self, field_10, 0x10);
struct Unk_16cccb0_Self_10 {
    u64 _0[0x1];
    Unk_16cccb0_Self_10* field_8;
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16cccb0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cccb0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16cccb0_Self_10, field_18, 0x18);
struct Unk_16ccdb0_Self_10;
struct Unk_16ccdb0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_16ccdb0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Self, field_10, 0x10);
struct Unk_16ccdb0_Self_10 {
    u64 _0[0x1];
    Unk_16ccdb0_Self_10* field_8;
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Self_10, field_18, 0x18);
struct Unk_16cdd10_Self {
    u32 _0[0x27];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_16cdd10_Self, field_9c, 0x9c);
struct Unk_16cdd50_Self {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0xc];
    u32 field_9c;
    u8 _a0[0x4];
    u32 field_a4;
    u32 field_a8;
    u8 _ac[0x4];
    s64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16cdd50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cdd50_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16cdd50_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_16cdd50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16cdd50_Self, field_b0, 0xb0);
struct Unk_245c860 {
    virtual ~Unk_245c860();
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
    Unk_245c860();
    u8 _8[0x6b0];
};
struct Unk_245ca80 : Unk_245c860 {
    ~Unk_245ca80();
    Unk_245ca80();
    u8 field_6b8[0x20];
    u8 field_6d8[0x20];
    u8 field_6f8[0x80];
    u8 field_778[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_245ca80, field_778, 0x778);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
};
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_16ce320_Self {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x7dc];
    u8 field_7f8;
};
PKMN_OFFSET_ASSERT(Unk_16ce320_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16ce320_Self, field_7f8, 0x7f8);
struct Unk_245cb18 : Unk_245c860 {
    ~Unk_245cb18();
    Unk_245cb18();
    u8 field_6b8[0x20];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245cb18, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_245cb18, field_6d8, 0x6d8);
struct Unk_16ce910_Self {
    u64 _0[0xb8];
    u32 field_5c0;
    u8 _5c4[0x10];
    u32 field_5d4;
    u8 _5d8[0x10];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_16ce910_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_16ce910_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_16ce910_Self, field_5e8, 0x5e8);
struct Unk_16ce940_Self {
    u64 _0[0xb8];
    u32 field_5c0;
    u8 _5c4[0x24];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_16ce940_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_16ce940_Self, field_5e8, 0x5e8);
struct Unk_16cb990_Result {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16cb990_Result, field_8, 0x8);
struct Unk_16ce960_Self {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16ce960_Self, field_18, 0x18);
struct Unk_245cbb0 {
    ~Unk_245cbb0();
};
struct Unk_16cebf0_Result {
    u64 _0[0x11];
    u64 field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_90, 0x90);
struct Unk_16d0310_Self {
    u64 _0[0x9];
    u8 field_48[0x220];
    u8 field_268[0x1560];
    u32 field_17c8;
};
PKMN_OFFSET_ASSERT(Unk_16d0310_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16d0310_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_16d0310_Self, field_17c8, 0x17c8);
struct Unk_16d2310_Self {
    u64 _0[0x30b];
    u64 field_1858;
};
PKMN_OFFSET_ASSERT(Unk_16d2310_Self, field_1858, 0x1858);
struct Unk_1655080;
void Unk_1655290(Unk_1655080*);
void* Unk_16540f0_get();
void Unk_16548b0_set(Unk_16548b0*, bool);
bool Unk_16cc3a0(void*, void*);
u32 Unk_1749da0_get(const Unk_1749da0*);
s64* Unk_165c6b0();
void Unk_16cb490(void*);
void Unk_16ce230(void*);
u16 Unk_16cb980_get(const Unk_16cb980*);
u32 Unk_16ca7a0_get();
nn::pia::Unk_165e060 Unk_16cb390(void*);
void Unk_16ca790(u16);
void Unk_16ce800(void*);
Unk_16cb990_Result* Unk_16cb990(u64, u32);
bool Unk_1749dc0_check(const Unk_1749dc0*);
Unk_16cebf0_Result* Unk_16cebf0(void*, void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_16d00e0(void*, void*, bool);
void Unk_16d2250(void*, void*);

// 0x71016cbc20
void Unk_16cbc20(void* a0) {
    Unk_16cbc20_Self* self = static_cast<Unk_16cbc20_Self*>(a0);
    u32* p0 = self->field_58;
    if (p0 != nullptr && *p0 == 1) {
        Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
    }
    self->field_68->vf2();
    self->field_68 = nullptr;
    if (Unk_16540f0_get() == nullptr) {
        return;
    }
    Unk_16548b0_set(static_cast<Unk_16548b0*>(Unk_16540f0_get()), false);
}

// 0x71016cccb0
void* Unk_16cccb0(void* a0, void* a1) {
    Unk_16cccb0_Self* self = static_cast<Unk_16cccb0_Self*>(a0);
    Unk_16cccb0_Self_10* p0 = self->field_10;
    if (p0 == reinterpret_cast<Unk_16cccb0_Self_10*>(self->field_8)) {
        return nullptr;
    }
    Unk_16cccb0_Self_10* p1 = p0;
    for (;;) {
        if (Unk_16cc3a0(p1->field_18, a1)) {
            break;
        }
        Unk_16cccb0_Self_10* p2 = p1->field_8;
        if (p2 == reinterpret_cast<Unk_16cccb0_Self_10*>(self->field_8)) {
            return nullptr;
        }
        p1 = p2;
    }
    return p1->field_10;
}

// 0x71016ccdb0
void* Unk_16ccdb0(void* a0, u32 a1) {
    Unk_16ccdb0_Self* self = static_cast<Unk_16ccdb0_Self*>(a0);
    Unk_16ccdb0_Self_10* p0 = self->field_10;
    if (p0 == reinterpret_cast<Unk_16ccdb0_Self_10*>(self->field_8)) {
        return nullptr;
    }
    Unk_16ccdb0_Self_10* p1 = p0;
    for (;;) {
        if (Unk_1749da0_get(reinterpret_cast<const Unk_1749da0*>(p1->field_18)) == a1) {
            break;
        }
        Unk_16ccdb0_Self_10* p2 = p1->field_8;
        if (p2 == reinterpret_cast<Unk_16ccdb0_Self_10*>(self->field_8)) {
            return nullptr;
        }
        p1 = p2;
    }
    return p1->field_10;
}

// 0x71016cdd10
void Unk_16cdd10(void* a0, void* a1, void* a2) {
    Unk_16cdd10_Self* self = static_cast<Unk_16cdd10_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = *p2_;
    u64 v1 = *p1_;
    if (v1 < v0) {
        return;
    }
    self->field_9c = static_cast<u32>(static_cast<s64>(v1 - v0) / *Unk_165c6b0());
}

// 0x71016cdd50
bool Unk_16cdd50(void* a0, void* a1) {
    Unk_16cdd50_Self* self = static_cast<Unk_16cdd50_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (self->field_9c != static_cast<u32>(-1)) {
        return static_cast<s64>(*p1_ - self->field_88) > self->field_b0;
    }
    return self->field_a4 < self->field_a8;
}

// 0x71016cdf20
Unk_245ca80::Unk_245ca80() : Unk_245c860() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_6b8)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_6d8)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_6f8)) nn::pia::transport::StationLocation();
    new (reinterpret_cast<nn::pia::transport::StationLocation*>(field_778)) nn::pia::transport::StationLocation();
}

// 0x71016ce200
void Unk_16ce200(void* a0) {
    Unk_16cb490(a0);
    Unk_16ce230(a0);
}

// 0x71016ce320
bool Unk_16ce320(void* a0) {
    Unk_16ce320_Self* self = static_cast<Unk_16ce320_Self*>(a0);
    u16 r0 = Unk_16cb980_get(reinterpret_cast<const Unk_16cb980*>(self));
    u32 v0 = r0;
    if (r0 == 0 && self->field_18 < 3) {
        return true;
    }
    if (Unk_16ca7a0_get() > v0 && self->field_7f8 != 0 && self->field_18 <= 2) {
        nn::pia::Unk_165e060 l0((0));
        (&l0)->operator=(Unk_16cb390(self));
        return l0.m_Value == 0;
    }
    Unk_16ca790(static_cast<u16>(v0));
    return false;
}

// 0x71016ce510
Unk_245cb18::Unk_245cb18() : Unk_245c860() {
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_6b8)) nn::pia::Unk_1652c70();
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(field_6d8)) nn::pia::Unk_1652c70();
}

// 0x71016ce7d0
void Unk_16ce7d0(void* a0) {
    Unk_16cb490(a0);
    Unk_16ce800(a0);
}

// 0x71016ce910
bool Unk_16ce910(void* a0) {
    Unk_16ce910_Self* self = static_cast<Unk_16ce910_Self*>(a0);
    if (self->field_5c0 != 0 && self->field_5d4 != 0 && self->field_5e8 != 0) {
        return true;
    }
    return false;
}

// 0x71016ce940
bool Unk_16ce940(void* a0) {
    Unk_16ce940_Self* self = static_cast<Unk_16ce940_Self*>(a0);
    if (self->field_5c0 != 0 && self->field_5e8 != 0) {
        return true;
    }
    return false;
}

// 0x71016ce960
bool Unk_16ce960(void* a0) {
    Unk_16ce960_Self* self = static_cast<Unk_16ce960_Self*>(a0);
    u32 v0 = Unk_16cb990(reinterpret_cast<u64>(self), 0)->field_8;
    if ((v0 == 0 || Unk_16cb990(reinterpret_cast<u64>(self), 2)->field_8 == 0) && self->field_18 < 3) {
        return true;
    }
    return false;
}

// 0x71016cf3d0
void Unk_16cf3d0(void* a0) {
    static_cast<Unk_245cbb0*>(a0)->~Unk_245cbb0();
    operator delete(a0);
}

// 0x71016d0310
void Unk_16d0310(void* a0, void* a1) {
    Unk_16d0310_Self* self = static_cast<Unk_16d0310_Self*>(a0);
    bool v1;
    if (Unk_1749dc0_check(reinterpret_cast<const Unk_1749dc0*>(self->field_48)) && reinterpret_cast<u8*>(self)[0x17c0] != 0) {
        u32 v0 = self->field_17c8;
        u32 r0 = Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1));
        v1 = v0 == r0;
    } else {
        v1 = false;
    }
    Unk_16cebf0_Result* r1 = Unk_16cebf0(self->field_268, a1);
    if (r1 != nullptr) {
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        u64 v2 = l0 - r1->field_88;
        r1->field_90 = static_cast<u32>(static_cast<s64>(v2) / *Unk_165c6b0());
    }
    Unk_16d00e0(self, a1, v1);
}

// 0x71016d2210
void Unk_16d2210(void* a0, void* a1) {
    nn::pia::Unk_165e060 l0(*static_cast<nn::pia::Unk_165e060*>(a0));
    Unk_16d2250(a1, &l0);
}

// 0x71016d2310
void Unk_16d2310(void* a0) {
    Unk_16d2310_Self* self = static_cast<Unk_16d2310_Self*>(a0);
    reinterpret_cast<u8*>(self)[0x1850] = 1;
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    self->field_1858 = l0;
}

// 0x71016d2350
void Unk_16d2350(void* a0) {
    static_cast<u8*>(a0)[0x1850] = 0;
}
