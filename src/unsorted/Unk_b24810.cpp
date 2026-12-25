// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_1386a80_Data;
struct Unk_ab97c0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b24810_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b24810_Local5738;
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_b24810_Local5738 Unk_afb880();
};
struct Unk_b24810_Local5738_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b24810_Local5f88 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0x83c];
};
PKMN_OFFSET_ASSERT(Unk_b24810_Local5f88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5f88, field_10, 0x10);
struct Unk_b24810_Local5738 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x4];
    u32 field_10;
    u8 _14[0xc];
    u64 field_20;
    u8 field_28[0x10];
    u8 field_38[0x10];
    u64 field_48;
    u8 field_50[0x2b2c];
    u8 field_2b7c[0x1c];
    u8 field_2b98[0x28];
    u64 field_2bc0;
    u8 field_2bc8[0x2b30];
};
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_2b7c, 0x2b7c);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_2b98, 0x2b98);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_2bc0, 0x2bc0);
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738, field_2bc8, 0x2bc8);
struct Unk_b24810_Self_68;
struct Unk_b24810_Self {
    u64 _0[0xd];
    Unk_b24810_Self_68* field_68;
    u8 _70[0x48];
    u8 field_b8;
    u8 _b9[0x7];
    u64 field_c0;
    u8 field_c8;
    u8 _c9[0x1f];
    u32 field_e8;
    u8 _ec[0x4c];
    u8 field_138;
    u8 _139[0x1];
    u16 field_13a;
};
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b24810_Self, field_13a, 0x13a);
struct Unk_b24810_Self_68 {
    u64 _0[0xc];
    Unk_b24810_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b24810_Self_68, field_60, 0x60);
struct Unk_b24810_Local5738_0 {
    u64 _0[0xc];
    Unk_b24810_Local5738_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b24810_Local5738_0, field_60, 0x60);
void* Unk_b00b20();
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386a80(Unk_1386a80_Data*);
Unk_b24810_Local5f88 Unk_ab97d0_get(const Unk_ab97c0*);
bool Unk_13868e0(Unk_1386a80_Data*);

// 0x7100b24810
bool Unk_b24810(void* a0) {
    Unk_b24810_Self* self = static_cast<Unk_b24810_Self*>(a0);
    Unk_b24810_Self_68* p0 = self->field_68;
    Unk_b24810_Self_68_60* p1;
    bool v0;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cd4a8::Unk_GetType());
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    Unk_b24810_Local5738 l0;
    bool v1;
    Unk_23cd4a8* object;
    if (!v0)
        object = nullptr;
    else
        object = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u64>(p1) - 0x50);
    new (&l0) Unk_b24810_Local5738(object->Unk_afb880());
    Unk_b24810_Local5738_0* p3 = *reinterpret_cast<Unk_b24810_Local5738_0**>(&l0);
    if (p3 == nullptr) {
        v1 = false;
        return v1;
    }
    Unk_b24810_Local5738_0_60* p5 = p3->field_60;
    void* p6;
    if (p5 != nullptr) {
        void* r1 = p5->vf0();
        void* r2 = Unk_b00b20();
        if (r1 != nullptr) {
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                            static_cast<Unk_239a418_Type*>(r2))) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_Release(*reinterpret_cast<Unk_b24810_Local5738_0**>(&l0));
    if (p6 != nullptr && self->field_c8 != 0) {
        *reinterpret_cast<u16*>(&l0) = 0;
        memset(l0.field_c, 0, 0x10);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
        memset(l0.field_38, 0, 0x10);
        memset(l0.field_28, 0, 0x10);
        l0.field_20 = 0;
        l0.field_48 = 0x100000001;
        memset(l0.field_2b7c, 0, 0x18);
        memset(l0.field_2b98, 0, 0x28);
        memset(l0.field_50, 0, 0x2b2a);
        void* p8 = l0.field_2bc8;
        l0.field_2bc0 = 0x100000001;
        memset(p8, 0, 0x2b29);
        Unk_1386a80(reinterpret_cast<Unk_1386a80_Data*>(&l0));
        Unk_b24810_Local5f88 l1 = Unk_ab97d0_get(static_cast<const Unk_ab97c0*>(p6));
        if (l1.field_0 == self->field_e8) {
            Unk_b24810_Local5738* p9 =
                l1.field_10 == 0
                    ? &l0
                    : reinterpret_cast<Unk_b24810_Local5738*>(reinterpret_cast<u8*>(&l0) + 0x2b78);
            p9->field_0 = self->field_138;
            p9->field_4 = self->field_13a;
            if (self->field_b8 != 0) {
                p9->field_10 = static_cast<u32>(self->field_c0);
            }
            v1 = Unk_13868e0(reinterpret_cast<Unk_1386a80_Data*>(&l0));
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
