// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_10499c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba170_Data_0_58;
struct Unk_10499c0_Self_60;
struct Unk_24ba170_Data_0 {
    u64 _0[0xb];
    Unk_24ba170_Data_0_58* field_58;
    u8 _60[0x190];
    Unk_10499c0_Self_60* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_1f0, 0x1f0);
struct Unk_24ba170_Data_0_58 {
    u64 _0[0x85];
    Unk_10499c0_Self_60* field_428;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0_58, field_428, 0x428);
struct Unk_23a3db8 {
    void Unk_6c3260(const Unk_239a418_Ref<Unk_239a418>&);
    void Unk_6c2cf0(void*);
};
struct Unk_10499c0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_10499c0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_10499c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10499c0_Self, field_60, 0x60);
struct Unk_10499c0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10499c0_Self_60, field_48, 0x48);
void Unk_10495b0(void*);
extern Unk_23a3db8* Unk_27790f0;
extern Unk_24ba170_Data_0* Unk_24ba170;

// 0x71010499c0
void Unk_10499c0(void* a0) {
    Unk_10499c0_Self* self = static_cast<Unk_10499c0_Self*>(a0);
    Unk_23a3db8* p0 = Unk_27790f0;
    if (p0 == nullptr) {
        return;
    }
    Unk_10495b0(self);
    Unk_23a3db8* p1 = Unk_27790f0;
    if (p1 != nullptr) {
        p1->Unk_6c3260(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&self->field_60));
    }
    Unk_24ba170_Data_0* p2 = Unk_24ba170;
    if (p2 != nullptr) {
        Unk_10499c0_Self_60* p3 = self->field_60;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_10499c0_Self_60_48*>(&p3->field_48)->vf2();
        }
        Unk_10499c0_Self_60* p4 = p2->field_1f0;
        p2->field_1f0 = p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_10499c0_Self_60_48*>(&p4->field_48)->vf3();
        }
        Unk_24ba170_Data_0_58* p5 = p2->field_58;
        if (p5 != nullptr) {
            Unk_10499c0_Self_60* p6 = self->field_60;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_10499c0_Self_60_48*>(&p6->field_48)->vf2();
            }
            Unk_10499c0_Self_60* p7 = p5->field_428;
            p5->field_428 = p6;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_10499c0_Self_60_48*>(&p7->field_48)->vf3();
            }
        }
    }
    p0->Unk_6c2cf0(self->field_8);
}
