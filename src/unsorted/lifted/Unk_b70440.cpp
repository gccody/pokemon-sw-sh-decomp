// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d08c0;
struct Unk_b4c080;
struct Unk_b571d0;
struct Unk_b74850_Self;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b70440_Table;
struct Unk_b70440_Table : flatbuffers::Table {
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
    u64 field_12() const { return GetField<u64>(18, 0); }
    u64 field_14() const { return GetField<u64>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
    u64 field_18() const { return GetField<u64>(24, 0); }
    u64 field_1a() const { return GetField<u64>(26, 0); }
    u64 field_1c() const { return GetField<u64>(28, 0); }
    u64 field_1e() const { return GetField<u64>(30, 0); }
    u64 field_20() const { return GetField<u64>(32, 0); }
    u64 field_22() const { return GetField<u64>(34, 0); }
    u64 field_24() const { return GetField<u64>(36, 0); }
    u64 field_26() const { return GetField<u64>(38, 0); }
    u64 field_28() const { return GetField<u64>(40, 0); }
    u64 field_2a() const { return GetField<u64>(42, 0); }
};
struct Unk_24ba5a8_Data_0_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b70440_Local50 {
    Unk_b70440_Local50() {}
    Unk_b70440_Local50(const Unk_b70440_Local50&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b70440_Local50, field_0, 0x0);
struct Unk_b70440_Arg1_0;
template <>
struct Unk_239a418_Ref<Unk_23d08c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b70440_Arg1_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d08c0>, m_ptr, 0x0);
struct Unk_b70440_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b70440_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b70440_Self, field_80, 0x80);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_b70440_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1b0];
    void* field_200;
};
PKMN_OFFSET_ASSERT(Unk_b70440_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b70440_Arg1_0, field_200, 0x200);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
Unk_b70440_Local50 Unk_b4c080_call(const Unk_b4c080*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void* Unk_b571d0_getField260(const Unk_b571d0*);
const Unk_b70440_Table* Unk_b74850(Unk_b74850_Self*, const u64&, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100b70440
void Unk_b70440(void* a0, void* a1, void* a2) {
    Unk_b70440_Self* self = static_cast<Unk_b70440_Self*>(a0);
    Unk_b70440_Arg1_0** p1_ = static_cast<Unk_b70440_Arg1_0**>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_239a418_Ref<Unk_23d08c0> l1;
    u8 v0;
    bool v1;
    Unk_24ba5a8_Data_0_78* p0;
    void* p1;
    Unk_b70440_Arg1_0* p2;
    void* p3;
    void* r0;
    const Unk_b70440_Table* r1;
label0:;
    v0 = *p2_;
    switch (v0) {
        case 0: {
        label1:;
            v1 = false;
            break;
        }
        case 1: {
        label2:;
            v1 = true;
            break;
        }
        default:
        label3:;
            return;
    }
label4:;
    p0 = Unk_24ba5a8->field_78;
    if (p0 != nullptr) {
    label5:;
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p0->field_48)->vf2();
    }
label6:;
    Unk_b70440_Local50 l0 = Unk_b4c080_call(reinterpret_cast<const Unk_b4c080*>(p0));
    p1 = l0.field_0;
    if (p1 != nullptr) {
    label7:;
        new (&l1) Unk_239a418_Ref<Unk_23d08c0>(
            Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(p1)));
    } else {
    label8:;
        l1.m_ptr = nullptr;
    }
label9:;
    p2 = l1.m_ptr;
    p3 = p2->field_200;
    if (p2 != nullptr) {
    label10:;
        reinterpret_cast<Unk_b70440_Arg1_0_48*>(&p2->field_48)->vf3();
        l1.m_ptr = nullptr;
    }
label11:;
    Unk_Release(l0.field_0);
    if (p0 != nullptr) {
    label12:;
        reinterpret_cast<Unk_24ba5a8_Data_0_78_48*>(&p0->field_48)->vf3();
    }
label13:;
    r0 = Unk_b571d0_getField260(static_cast<const Unk_b571d0*>(p3));
    l1.m_ptr = *p1_;
    r1 = Unk_b74850(static_cast<Unk_b74850_Self*>(r0), *reinterpret_cast<u64*>(&l1), v1);
    self->field_8 = r1->field_2a();
    self->field_10 = r1->field_e();
    self->field_18 = r1->field_10();
    self->field_20 = r1->field_12();
    self->field_28 = r1->field_14();
    self->field_30 = r1->field_18();
    self->field_38 = r1->field_16();
    self->field_40 = r1->field_1a();
    self->field_48 = r1->field_1c();
    self->field_50 = r1->field_1e();
    self->field_58 = r1->field_20();
    self->field_60 = r1->field_22();
    self->field_68 = r1->field_24();
    self->field_70 = r1->field_26();
    self->field_78 = r1->field_28();
    self->field_80 = *p2_ == 0 ? 0x69d7e1f13d6d0e1d : 0x52ee659bc04a0292;
label14:;
}
