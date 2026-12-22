// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_101bd40_Self_0;
struct Unk_101bd40_Self_8;
struct Unk_101bd40_Self_10;
struct Unk_101bd40_Self_18;
struct Unk_101bd40_Self {
    Unk_101bd40_Self_0* field_0;
    Unk_101bd40_Self_8* field_8;
    Unk_101bd40_Self_10* field_10;
    Unk_101bd40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101bd40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_101bd40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_101bd40_Self, field_18, 0x18);
struct Unk_101bd40_Self_0_60;
struct Unk_101bd40_Self_0 {
    u8 _0[0x60];
    Unk_101bd40_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_0, field_60, 0x60);
struct Unk_101bd40_Self_0_60 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_0_60, field_c, 0xc);
struct Unk_101bd40_Self_8_60;
struct Unk_101bd40_Self_8 {
    u8 _0[0x60];
    Unk_101bd40_Self_8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_8, field_60, 0x60);
struct Unk_101bd40_Self_8_60 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_8_60, field_c, 0xc);
struct Unk_101bd40_Self_10_60;
struct Unk_101bd40_Self_10 {
    u8 _0[0x60];
    Unk_101bd40_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_10, field_60, 0x60);
struct Unk_101bd40_Self_10_60 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_10_60, field_c, 0xc);
struct Unk_101bd40_Self_18_60;
struct Unk_101bd40_Self_18 {
    u8 _0[0x60];
    Unk_101bd40_Self_18_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_18, field_60, 0x60);
struct Unk_101bd40_Self_18_60 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_101bd40_Self_18_60, field_c, 0xc);
struct Unk_27e0a38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_101cd30_Self_60;
struct Unk_101cd30_Self_68;
struct Unk_101cd30_Self_6d0;
struct Unk_101cd30_Self_6d0 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_6d0, field_58, 0x58);
struct Unk_101cd30_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_68, field_48, 0x48);
struct Unk_101cd30_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cd30_Self_60, field_48, 0x48);
struct Unk_101cfd0_S0;
struct Unk_101cfd0_S4;
struct Unk_101cfd0_S2;
struct Unk_101cfd0_S2 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101cfd0_S2, field_58, 0x58);
struct Unk_101cfd0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cfd0_S4, field_48, 0x48);
struct Unk_101cfd0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101cfd0_S0, field_48, 0x48);
struct Unk_101d080_S0;
struct Unk_101d080_S4;
struct Unk_101d080_S2;
struct Unk_101d080_S2 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101d080_S2, field_58, 0x58);
struct Unk_101d080_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d080_S4, field_48, 0x48);
struct Unk_101d080_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d080_S0, field_48, 0x48);
struct Unk_101d130_Self_60;
struct Unk_101d130_Self_68;
struct Unk_101d130_Self_6d0;
struct Unk_101d130_Self_6d0 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101d130_Self_6d0, field_58, 0x58);
struct Unk_101d130_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d130_Self_68, field_48, 0x48);
struct Unk_101d130_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d130_Self_60, field_48, 0x48);
struct Unk_101d2a0_S0;
struct Unk_101d2a0_S4;
struct Unk_101d2a0_S2;
struct Unk_101d2a0_S2 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101d2a0_S2, field_58, 0x58);
struct Unk_101d2a0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d2a0_S4, field_48, 0x48);
struct Unk_101d2a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d2a0_S0, field_48, 0x48);
struct Unk_101d350_S0;
struct Unk_101d350_S4;
struct Unk_101d350_S2;
struct Unk_101d350_S2 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_101d350_S2, field_58, 0x58);
struct Unk_101d350_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d350_S4, field_48, 0x48);
struct Unk_101d350_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101d350_S0, field_48, 0x48);
struct Unk_101d620_Self {
    u8 _0[0x70];
    u32 field_70;
    u8 _74[0x63c];
    u8 field_6b0[0x10];
    u32 field_6c0;
    u32 field_6c4;
    u8 field_6c8;
};
PKMN_OFFSET_ASSERT(Unk_101d620_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_101d620_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_101d620_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_101d620_Self, field_6c4, 0x6c4);
PKMN_OFFSET_ASSERT(Unk_101d620_Self, field_6c8, 0x6c8);
struct Unk_101d670_Self {
    u8 _0[0xb8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_101d670_Self, field_b8, 0xb8);
void Unk_138da00(u32, u64);
void Unk_1104b30(void*, u64);
void* Unk_76f7d0(void*, void*);
bool Unk_101dab0(void*, void*);

// 0x710101bd40
void Unk_101bd40(void* a0) {
    Unk_101bd40_Self* self = static_cast<Unk_101bd40_Self*>(a0);
    Unk_101bd40_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        Unk_101bd40_Self_0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_138da00(p1->field_c, reinterpret_cast<u64>(p1));
        }
    }
    Unk_101bd40_Self_8* p2 = self->field_8;
    if (p2 != nullptr) {
        Unk_101bd40_Self_8_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            Unk_138da00(p3->field_c, reinterpret_cast<u64>(p3));
        }
    }
    Unk_101bd40_Self_10* p4 = self->field_10;
    if (p4 != nullptr) {
        Unk_101bd40_Self_10_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            Unk_138da00(p5->field_c, reinterpret_cast<u64>(p5));
        }
    }
    Unk_101bd40_Self_18* p6 = self->field_18;
    if (p6 == nullptr) {
        return;
    }
    Unk_101bd40_Self_18_60* p7 = p6->field_60;
    if (p7 == nullptr) {
        return;
    }
    Unk_138da00(p7->field_c, reinterpret_cast<u64>(p7));
}

// 0x710101c660
Unk_239a418_Type* Unk_101c660(void*) {
    return Unk_27e0a38::Unk_GetType();
}

// 0x710101d620
void Unk_101d620(void* a0) {
    Unk_101d620_Self* self = static_cast<Unk_101d620_Self*>(a0);
    Unk_1104b30(self->field_6b0, static_cast<u64>(self->field_6c0 * 0x3e8));
    self->field_70 = self->field_6c0;
    self->field_6c4 = 0;
    self->field_6c8 = 1;
}

// 0x710101d670
void* Unk_101d670(void* a0, void* a1) {
    Unk_101d670_Self* self = static_cast<Unk_101d670_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_76f7d0(p0, self->field_b8);
    }
    return p0;
}

// 0x710101da80
void Unk_101da80(void* a0, void* a1) {
    do {
    } while (Unk_101dab0(a0, a1));
}
