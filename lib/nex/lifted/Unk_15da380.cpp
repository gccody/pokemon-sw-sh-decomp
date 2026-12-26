// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x4c];
    u8 field_260[0x8];
    void* field_268;
    u8 _270[0x8];
    bool field_278;
    u8 _279[0x9f];
    void* field_318;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_260, 0x260);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_268, 0x268);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_278, 0x278);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_318, 0x318);
struct Unk_15da380_Local30 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15da380_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da380_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15da380_Local30, field_18, 0x18);
struct Unk_15da380_Local30_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15da380_Local30_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15da380_Local30_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15da380_Local30_, field_18, 0x18);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_15db1b0(void*);
void Unk_15db100(void*);

class Unk_2450be8 {
public:
    void Unk_15da380();
};

// 0x71015da380
void Unk_2450be8::Unk_15da380() {
    void* a0 = this;
    void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_260;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_268;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_278 = false;
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_268 != p0) {
        Unk_15da380_Local30_ l0;
        {
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15db1b0));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
        }
        return;
    }
    Unk_15da380_Local30 l1;
    new (&l1) Unk_244dbc8;
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15db100));
    l1.field_10 = 0;
    l1.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
}
