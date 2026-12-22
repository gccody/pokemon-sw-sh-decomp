// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_8d3e00_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d3e00_Local60;
struct Unk_d0c0_String {
    Unk_8d3e00_Local60 Unk_5cfaf0() const;
};
struct Unk_8d3e00_Local60_18;
struct Unk_8d3e00_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_8d3e00_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d3e00_Local60, field_18, 0x18);
struct Unk_8d3e00_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d3e00_Self_78_0_50 {
    virtual void* vf0();
};
struct Unk_8d3e00_Arg1_18;
struct Unk_8d3e00_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    Unk_8d3e00_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d3e00_Arg1, field_18, 0x18);
struct Unk_8d3e00_Self_78_0;
struct Unk_8d3e00_Self {
    u64 _0[0xf];
    Unk_8d3e00_Self_78_0** field_78;
    Unk_8d3e00_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8d3e00_Self, field_80, 0x80);
struct Unk_8d3e00_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Arg1_18, field_48, 0x48);
struct Unk_8d3e00_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Local60_18, field_48, 0x48);
struct Unk_8d3e00_Self_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8d3e00_Self_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d3e00_Self_78_0, field_5c0, 0x5c0);
struct Unk_23bbd50 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_8d4610_Local48_0;
struct Unk_8d4610_Local48 {
    Unk_8d4610_Local48() {}
    Unk_8d4610_Local48(const Unk_8d4610_Local48&);
    Unk_8d4610_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Local48, field_0, 0x0);
struct Unk_8d4610_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4610_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4610_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4610_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4610_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d4610_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_60, field_b0, 0xb0);
struct Unk_8d4610_Local48_0_60;
struct Unk_8d4610_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_8d4610_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d4610_Local48_0, field_60, 0x60);
struct Unk_8d4610_Self_2b0;
struct Unk_8d4610_Self {
    u64 _0[0xc];
    Unk_8d4610_Self_60* field_60;
    u8 _68[0x248];
    Unk_8d4610_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d4610_Self, field_2b0, 0x2b0);
struct Unk_8d4610_Self_2b0_2e0;
struct Unk_8d4610_Self_2b0_2e8;
struct Unk_8d4610_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_8d4610_Self_2b0_2e0* field_2e0;
    Unk_8d4610_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_2b0, field_2e8, 0x2e8);
struct Unk_8d4610_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Local48_0_60, field_48, 0x48);
struct Unk_8d4610_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_2b0_2e8, field_48, 0x48);
struct Unk_8d4610_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d4610_Self_2b0_2e0, field_48, 0x48);
Unk_8d4610_Local48 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x71008d3e00
u64 Unk_8d3e00(void* a0, void* a1) {
    Unk_8d3e00_Self* self = static_cast<Unk_8d3e00_Self*>(a0);
    Unk_8d3e00_Arg1* p1_ = static_cast<Unk_8d3e00_Arg1*>(a1);
    Unk_8d3e00_Self_78_0** p0 = self->field_78;
    Unk_8d3e00_Self_78_0** p1 = self->field_80;
    u64 v0 = p1_->field_0;
    Unk_8d3e00_Arg1_18* p2 = p1_->field_18;
    Unk_8d3e00_Self_78_0** p3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d3e00_Arg1_18_48*>(&p2->field_48)->vf2();
        p3 = p0;
    } else {
        p3 = p0;
    }
    p3 =
        [&] {
            for (Unk_Iterator<Unk_8d3e00_Self_78_0*> it = {p3}; it.item != p1; ++it) {
                Unk_8d3e00_Local60 l0 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0();
                u64 v1 = l0.field_0;
                Unk_8d3e00_Local60_18* p4 = l0.field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_8d3e00_Local60_18_48*>(&p4->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                if (v1 == v0) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_8d3e00_Self_78_0*>{p1};
        }()
            .item;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d3e00_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    if (self->field_80 != p3) {
        Unk_8d3e00_Self_78_0* p5 = *p3;
        if (p5 != nullptr) {
            Unk_8d3e00_Self_78_0_50* p6 = reinterpret_cast<Unk_8d3e00_Self_78_0_50*>(&p5->field_50);
            void* r0 = p6->vf0();
            Unk_239a418_Type* r1 = Unk_23bbd50::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                return reinterpret_cast<u64>(p6) - 0x50;
            }
        }
    }
    return 0;
}

// 0x71008d4610
void Unk_8d4610(void* a0, u8 a1) {
    Unk_8d4610_Self* self = static_cast<Unk_8d4610_Self*>(a0);
    Unk_8d4610_Local48 l0 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_8d4610_Local48_0_60* p0 = l0.field_0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8d4610_Local48_0_60_48*>(&p0->field_48)->vf2();
    }
    Unk_8d4610_Local48_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d4610_Local48_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_8d4610_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_8d4610_Self_2b0_2e8* p3 = p2->field_2e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_2e8_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_8d4610_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_8d4610_Self_2b0* p4 = self->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_8d4610_Self_2b0_2e0* p5 = p4->field_2e0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_2e0_48*>(&p5->field_48)->vf2();
    }
    reinterpret_cast<Unk_8d4610_Self_2b0_48*>(&p4->field_48)->vf3();
    l0.field_0 = reinterpret_cast<Unk_8d4610_Local48_0*>(0xbc64188b267b58e5);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p3));
    Unk_1315b90(p5, 0, a1, 1, 0, 1);
    Unk_8d4610_Self_2b0* p6 = Unk_Copied(self->field_2b0);
    l0.field_0 = reinterpret_cast<Unk_8d4610_Local48_0*>(0x10e1f89c6aac62fe);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p6), reinterpret_cast<u64>(&l0), 0xa);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_48*>(&p6->field_48)->vf3();
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_2e0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d4610_Self_2b0_2e8_48*>(&p3->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8d4610_Local48_0_60_48*>(&p0->field_48)->vf3();
}
