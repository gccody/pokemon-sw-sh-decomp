// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
struct Unk_8d5aa0_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_8d5aa0_Self_0 {
    u8 _0[0x60];
    Unk_8d5aa0_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d5aa0_Self_0, field_60, 0x60);
struct Unk_27d1a28 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_8da0f0_Self_a60;
struct Unk_8da0f0_S1;
struct Unk_8da0f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8da0f0_Self_a60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8da0f0_Self_a60, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bc600 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bc600, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc600, field_60, 0x60);
struct Unk_8e0190_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e0190_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x118];
    Unk_23bc600* field_180;
};
PKMN_OFFSET_ASSERT(Unk_8e0190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e0190_Self, field_180, 0x180);
struct Unk_23bc6b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x640];
    u16 field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_23bc6b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc6b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23bc6b0, field_6a0, 0x6a0);
struct Unk_8e0250_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e0250_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x120];
    Unk_23bc6b0* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8e0250_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e0250_Self, field_188, 0x188);
extern "C" void* memcpy(void*, const void*, unsigned long);
u16 Unk_65c7c0(const void*, s64);

// 0x71008d5aa0
Unk_239a418_Type* Unk_8d5aa0(void* a0) {
    Unk_8d5aa0_Self_0** self = static_cast<Unk_8d5aa0_Self_0**>(a0);
    Unk_8d5aa0_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_8d5aa0_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_27d1a28::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            if (p4 == nullptr) {
                return p4;
            }
            p3 = p4;
        }
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x58);
    }
    return r0;
}

// 0x71008e0190
bool Unk_8e0190(void* a0, void* a1) {
    Unk_8e0190_Self* self = static_cast<Unk_8e0190_Self*>(a0);
    Unk_23bc600* p0 = self->field_180;
    Unk_23bc600* p2;
    if (p0 == nullptr) {
        Unk_New l0;
        Unk_23bc600* r0 =
            (&l0)->Create<Unk_23bc600>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8e0190_Self_180_48*>(&r0->field_48)->vf2();
        }
        Unk_23bc600* p1 = self->field_180;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e0190_Self_180_48*>(&p1->field_48)->vf3();
            self->field_180 = nullptr;
        }
        self->field_180 = r0;
        p2 = r0;
    } else {
        p2 = p0;
    }
    memcpy(p2->field_60, static_cast<const void*>(a1), 0x2300);
    Unk_23bc600* p3 = self->field_180;
    if (p3 == nullptr) {
        return false;
    }
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x235c);
    return Unk_65c7c0(p3->field_60, 0x22fc) == v0;
}

// 0x71008e0250
bool Unk_8e0250(void* a0, void* a1) {
    Unk_8e0250_Self* self = static_cast<Unk_8e0250_Self*>(a0);
    Unk_23bc6b0* p0 = self->field_188;
    Unk_23bc6b0* p2;
    if (p0 == nullptr) {
        Unk_New l0;
        Unk_23bc6b0* r0 =
            (&l0)->Create<Unk_23bc6b0>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8e0250_Self_188_48*>(&r0->field_48)->vf2();
        }
        Unk_23bc6b0* p1 = self->field_188;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e0250_Self_188_48*>(&p1->field_48)->vf3();
            self->field_188 = nullptr;
        }
        self->field_188 = r0;
        p2 = r0;
    } else {
        p2 = p0;
    }
    memcpy(p2->field_60, static_cast<const void*>(a1), 0x644);
    Unk_23bc6b0* p3 = self->field_188;
    if (p3 == nullptr) {
        return false;
    }
    u16 v0 = p3->field_6a0;
    return Unk_65c7c0(p3->field_60, 0x640) == v0;
}
