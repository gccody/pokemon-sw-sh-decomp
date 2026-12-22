// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_1645f70_Self_b8;
struct Unk_1645f70_Self_c0;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x70];
    Unk_1645f70_Self_b8* field_b8;
    Unk_1645f70_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
struct Unk_1645f70_Self_b8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1645f70_Self_c0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1645f70_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645f70_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645f70_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645f70_Local40, field_18, 0x18);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
bool Unk_1636c90(void*);
void Unk_1645e70(void*);
void Unk_15ce0f0(u64, u32);

// 0x7101645f70
void Unk_1645f70(void* a0) {
    Unk_1645f70_Self_b8* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8;
    if (p0 == nullptr || Unk_1636c90(p0)) {
        Unk_1645f70_Self_c0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
        if (p1 == nullptr || Unk_1636c90(p1)) {
            Unk_1645f70_Self_b8* p2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8;
            if (p2 != nullptr) {
                p2->vf1();
            }
            Unk_1645f70_Self_c0* p3 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8 = nullptr;
            if (p3 != nullptr) {
                p3->vf1();
            }
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0 = nullptr;
            Unk_1645f70_Local40 l0;
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645e70));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
            return;
        }
    }
    Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_44 = 1;
}
