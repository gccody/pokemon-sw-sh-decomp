// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23ea168;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_cb2d50_Local80_;
struct Unk_2399140 {
    Unk_cb2d50_Local80_ Unk_5c68f0() const;
};
struct Unk_cb2d50_Local80_ {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cb2d50_Local80_, field_20, 0x20);
struct Unk_cb2d50_Local80 {
    u32 field_0;
    u8 _4[0x34];
};
PKMN_OFFSET_ASSERT(Unk_cb2d50_Local80, field_0, 0x0);
struct Unk_cb2d50_Arg1 {
    u32 _0[0x5];
    u8 field_14;
    u8 _15[0x4d];
    u8 field_62;
};
PKMN_OFFSET_ASSERT(Unk_cb2d50_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_cb2d50_Arg1, field_62, 0x62);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_cb2d50_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb2d50_Self, field_68, 0x68);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_cdd740(void*, u32, void*);
void Unk_cdde60(void*, void*);
void Unk_cde2f0(void*, void*, void*, bool);
struct Unk_cdfeb0_Arg;
void Unk_cdfeb0(void*, Unk_cdfeb0_Arg*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100cb2d50
bool Unk_cb2d50(void* a0, void* a1, void* a2) {
    Unk_cb2d50_Self* self = static_cast<Unk_cb2d50_Self*>(a0);
    Unk_cb2d50_Arg1* p1_ = static_cast<Unk_cb2d50_Arg1*>(a1);
    if (p1_->field_62 == 0) {
        return false;
    }
    u64 l0;
    l0 = 0xcbf29ce484222645;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_cb2d50_Local80 l1;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        void* p4;
        for (;;) {
            p4 = &(*p3)->field_50;
            bool v0;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
                v0 = (*p3)->vf17();
            } else {
                v0 = true;
            }
            if (!v0) {
                break;
            }
            if (p2 == p3 + 1) {
                Unk_cdd740(self->field_68, 2, &l0);
                Unk_cdde60(p1_, a2);
                void* p5 = self->field_68;
                l1.field_0 = p1_->field_14;
                Unk_cde2f0(p5, a2, &l1, false);
                Unk_cdfeb0(self->field_68, static_cast<Unk_cdfeb0_Arg*>(a2));
                return true;
            }
            p3 = p3 + 1;
        }
        Unk_cb2d50_Local80_ l2 =
            reinterpret_cast<Unk_2399140*>(reinterpret_cast<u64>(p4) - 0x50 + 0x240)->Unk_5c68f0();
        l0 = l2.field_20;
    }
    Unk_cdd740(self->field_68, 2, &l0);
    Unk_cdde60(p1_, a2);
    void* p6 = self->field_68;
    l1.field_0 = p1_->field_14;
    Unk_cde2f0(p6, a2, &l1, false);
    Unk_cdfeb0(self->field_68, static_cast<Unk_cdfeb0_Arg*>(a2));
    return true;
}
