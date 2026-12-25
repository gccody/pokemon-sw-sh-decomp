// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename> struct Unk_239a418_Ref;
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
struct Unk_d20070_Local50;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d20070_Local50 vf2();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d20070_Local48_0;
struct Unk_d20070_Local50 {
    Unk_d20070_Local50() {}
    Unk_d20070_Local50(const Unk_d20070_Local50&);
    Unk_d20070_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d20070_Local50, field_0, 0x0);
struct Unk_d20070_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d20070_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20070_Local48_0, field_54, 0x54);
struct Unk_d20070_Local38_0;
struct Unk_d20070_Local38 {
    Unk_d20070_Local38() {}
    Unk_d20070_Local38(const Unk_d20070_Local38&);
    Unk_d20070_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d20070_Local38, field_0, 0x0);
struct Unk_d20070_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d20070_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d20070_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d20070_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20070_Local38_0, field_a0, 0xa0);
Unk_d20070_Local38 Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u8 Unk_1f07bd0;

// 0x7100d20070
void* Unk_d20070(const s64& a0) {
    Unk_d20070_Local38 l2;
    Unk_d20070_Local48_0* l1;
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0_b0_0* p4;
    Unk_d20070_Local48_0* p5;
    Unk_d20070_Local38_0* p6;
    Unk_d20070_Local38_0* p7;
    void* p8;
    Unk_d20070_Local48_0* p9;
    void* p10;
    void* p11;
    label0:;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 != p2) {
        label1:;
        p3 = p1;
        for (;;) {
            label2:;
            p4 = *p3;
            if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr && !p4->vf17()) {
                break;
            }
            label3:;
            if (p2 == p3 + 1) {
                label4:;
                label5:;
                return &Unk_1f07bd0;
            }
            label6:;
            p3 = p3 + 1;
        }
        label7:;
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
        Unk_d20070_Local50 l0 = p4->vf2();
        p5 = l0.field_0;
        l0.field_0 = nullptr;
        l1 = p5;
        if (p5 != nullptr) {
            label8:;
            if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                label9:;
                new (&l2) Unk_d20070_Local38(Unk_c9dcd0(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l1)));
                p6 = l2.field_0;
                p7 = p6;
                p8 = p6->field_a0;
            } else {
                label10:;
                p7 = nullptr;
                p8 = &Unk_1f07bd0;
            }
            label11:;
            if (p7 != nullptr) {
                label12:;
                reinterpret_cast<Unk_d20070_Local38_0_48*>(&p7->field_48)->vf3();
                l2.field_0 = nullptr;
                p9 = l1;
                if (p9 == nullptr) {
                    label13:;
                    p10 = p7->field_a0;
                } else {
                    label14:;
                    reinterpret_cast<Unk_d20070_Local48_0_48*>(&p9->field_48)->vf3();
                    l1 = nullptr;
                    p10 = p7->field_a0;
                }
            } else {
                label15:;
                Unk_Release(l1);
                p10 = p8;
            }
            label16:;
            Unk_Release(l0.field_0);
            p11 = p10;
        } else {
            label17:;
            p11 = &Unk_1f07bd0;
        }
        label18:;
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
        label19:;
        return p11;
    }
    label20:;
    label21:;
    return &Unk_1f07bd0;
}
