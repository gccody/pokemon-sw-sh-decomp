// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d08c0;
struct Unk_b4c080;
template <typename>
struct Unk_239a418_Ref;
struct Unk_d85df0_Self_610_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d85df0_Local38_0;
struct Unk_d85df0_Local38 {
    Unk_d85df0_Local38() {}
    Unk_d85df0_Local38(const Unk_d85df0_Local38&);
    Unk_d85df0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Local38, field_0, 0x0);
struct Unk_d85df0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23d08c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_d85df0_Local28_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d08c0>, m_ptr, 0x0);
struct Unk_d85df0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d85df0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d85df0_Self_610;
struct Unk_d85df0_Self {
    u64 _0[0xc2];
    Unk_d85df0_Self_610* field_610;
    u8 _618[0x18];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_d85df0_Self, field_630, 0x630);
struct Unk_d85df0_Self_610_120;
struct Unk_d85df0_Self_610 {
    u64 _0[0x24];
    Unk_d85df0_Self_610_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Self_610, field_120, 0x120);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d85df0_Self_610_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Self_610_120, field_48, 0x48);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
struct Unk_d85df0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x6d];
    u8 field_bd;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d85df0_Local28_0, field_bd, 0xbd);
struct Unk_d85df0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d85df0_Local38_0, field_48, 0x48);
void Unk_14dbff0(u64);
bool Unk_14df040(void*);
bool Unk_e3d0b0(void*);
Unk_d85df0_Local38 Unk_b4c080_call(const Unk_b4c080*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d85df0
bool Unk_d85df0(void* a0) {
    Unk_d85df0_Self* self = static_cast<Unk_d85df0_Self*>(a0);
    Unk_14dbff0(reinterpret_cast<u64>(self->field_630));
    if (!Unk_14df040(self->field_630)) {
        return false;
    }
    Unk_d85df0_Self_610_120* p0 = self->field_610->field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d85df0_Self_610_120_48*>(&p0->field_48)->vf2();
    }
    bool v1;
    if (Unk_e3d0b0(p0)) {
        Unk_24ba5a8_Data_0_78* p1 = Unk_24ba5a8->field_78;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf2();
        }
        Unk_239a418_Ref<Unk_23d08c0> l1;
        Unk_d85df0_Local38 l0 = Unk_b4c080_call(reinterpret_cast<const Unk_b4c080*>(p1));
        Unk_d85df0_Local38_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            new (&l1) Unk_239a418_Ref<Unk_23d08c0>(
                Unk_Lock<Unk_23d08c0>(reinterpret_cast<Unk_239a418_Handle*>(p2)));
        } else {
            l1.m_ptr = nullptr;
        }
        Unk_d85df0_Local28_0* p3 = l1.m_ptr;
        u32 v0 = p3->field_bd != 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_d85df0_Local28_0_48*>(&p3->field_48)->vf3();
            l1.m_ptr = nullptr;
        }
        Unk_d85df0_Local38_0* p4 = l0.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_d85df0_Local38_0_48*>(&p4->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p1->field_48)->vf3();
            v1 = v0 != 0;
        } else {
            v1 = v0 != 0;
        }
    } else {
        v1 = false;
    }
    if (p0 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_d85df0_Self_610_120_48*>(&p0->field_48)->vf3();
    return v1;
}
