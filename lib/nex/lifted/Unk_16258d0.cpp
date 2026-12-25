// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_16258d0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_16258d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16258d0_Self, field_18, 0x18);
struct Unk_2453ee8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453ee8() {}
};
struct Unk_1627150_Self_a8;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0xa8];
    Unk_1627150_Self_a8* field_a8;
    u8 field_b0[0x30];
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e8, 0xe8);
struct Unk_1627150_Self_a8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_27f9608_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_2453c78 {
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
    Unk_2453c78() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15b9390(void*);
extern u32 Unk_27f9600;
extern Unk_27f9608_Data_0* Unk_27f9608;

// 0x71016258d0
void Unk_16258d0(void* a0) {
    Unk_16258d0_Self* self = static_cast<Unk_16258d0_Self*>(a0);
    new (self) Unk_2453ee8;
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    self->field_18 = v0;
    Unk_15b9390(reinterpret_cast<void*>(v0));
}

// 0x7101627150
void Unk_1627150(void* a0) {
    new (a0) Unk_2453c78;
    Unk_1627150_Self_a8* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8;
    if (p0 != nullptr) {
        p0->vf1();
        --Unk_27f9600;
        Unk_27f9608_Data_0* p1 = Unk_27f9608;
        if (p1 != nullptr) {
            p1->vf3();
        }
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8 = nullptr;
    }
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0;
    if (v0 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_e8 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    new (static_cast<u8*>(a0) + 0xb0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->Unk_15bc310();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}
