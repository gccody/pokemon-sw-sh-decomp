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
struct Unk_cb2010_Local80;
struct Unk_2399140 {
    Unk_cb2010_Local80 Unk_5c68f0() const;
};
struct Unk_cb2010_Local80 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_cb2010_Local80, field_20, 0x20);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_cb2010_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb2010_Self, field_68, 0x68);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_cdd740(void*, u32, void*);
void Unk_cde010(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100cb2010
void Unk_cb2010(void* a0, void* a1, void* a2) {
    Unk_cb2010_Self* self = static_cast<Unk_cb2010_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    u64 l0;
    l0 = 0xcbf29ce484222645;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        void* p4;
        for (;;) {
            p4 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
                if (!(*p3)->vf17()) {
                    break;
                }
            }
            if (p2 == p3 + 1) {
                Unk_cdd740(self->field_68, v0, &l0);
                Unk_cde010(self->field_68, a1);
                return;
            }
            p3 = p3 + 1;
        }
        Unk_cb2010_Local80 l1 =
            reinterpret_cast<Unk_2399140*>(reinterpret_cast<u64>(p4) - 0x50 + 0x240)->Unk_5c68f0();
        l0 = l1.field_20;
    }
    Unk_cdd740(self->field_68, v0, &l0);
    Unk_cde010(self->field_68, a1);
}
