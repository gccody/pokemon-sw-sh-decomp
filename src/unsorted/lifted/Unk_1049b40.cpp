// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a3db8_Listener;
struct Unk_240b178_Base;
template <typename>
struct Unk_23a3db8_Weak;
struct Unk_1049b40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
};
struct Unk_23a3db8 {
    void Unk_6c3180(const void*, const void*);
    void Unk_6c32e0(const Unk_23a3db8_Weak<Unk_23a3db8_Listener>&);
};
struct Unk_1049c80_Arg1_0;
struct Unk_1049c80_Local30 {
    Unk_1049c80_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1049c80_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1049c80_Local30, field_8, 0x8);
struct Unk_1049c80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1049c80_Arg1 {
    Unk_1049c80_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1049c80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1049c80_Arg1, field_8, 0x8);
struct Unk_1049c80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049c80_Arg1_0, field_48, 0x48);
void Unk_6aed00(u64, void*, u64);
extern Unk_23a3db8* Unk_27790f0;
extern u64 Unk_24ba170;

// 0x7101049b40
void Unk_1049b40(void* a0, const Unk_240b178_Base& a1) {
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 != nullptr) {
        void* r0 = reinterpret_cast<Unk_1049b40_Arg1*>(const_cast<Unk_240b178_Base*>(&a1))->vf2();
        u64 l0;
        l0 = 0x163;
        p0->Unk_6c3180(static_cast<const void*>(r0), reinterpret_cast<const void*>(&l0));
    }
    u64 v0 = Unk_24ba170;
    if (v0 == 0) {
        return;
    }
    Unk_6aed00(v0, reinterpret_cast<Unk_1049b40_Arg1*>(const_cast<Unk_240b178_Base*>(&a1))->vf2(),
               0x163);
}

// 0x7101049c80
Unk_1049c80_Arg1_0* Unk_1049c80(u64 a0, void* a1) {
    Unk_1049c80_Arg1* p1_ = static_cast<Unk_1049c80_Arg1*>(a1);
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 != nullptr) {
        Unk_1049c80_Arg1_0* p1 = p1_->field_0;
        Unk_1049c80_Local30 l0;
        l0.field_0 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1049c80_Arg1_0_48*>(&p1->field_48)->vf2();
        }
        l0.field_8 = p1_->field_8;
        p0->Unk_6c32e0(*reinterpret_cast<Unk_23a3db8_Weak<Unk_23a3db8_Listener>*>(&l0));
        Unk_1049c80_Arg1_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_1049c80_Arg1_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
            return reinterpret_cast<Unk_1049c80_Arg1_0*>(r0);
        }
        return p2;
    }
    return reinterpret_cast<Unk_1049c80_Arg1_0*>(a0);
}
