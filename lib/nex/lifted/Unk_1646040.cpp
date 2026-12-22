// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_1646040_Self_a0_f8 {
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
    u8 _8[0x38];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1646040_Self_a0_f8, field_40, 0x40);
struct Unk_1646040_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646040_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1646040_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1646040_Local40, field_18, 0x18);
struct Unk_1646040_Self_a0;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x58];
    Unk_1646040_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
struct Unk_1646040_Local40_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646040_Local40_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1646040_Local40_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1646040_Local40_, field_18, 0x18);
struct Unk_1646040_Self_a0_100;
struct Unk_1646040_Self_a0 {
    u64 _0[0x1f];
    Unk_1646040_Self_a0_f8* field_f8;
    Unk_1646040_Self_a0_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_1646040_Self_a0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1646040_Self_a0, field_100, 0x100);
struct Unk_1646040_Self_a0_100 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1646040_Self_a0_100, field_40, 0x40);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_1646220(void*);
void Unk_15ce0f0(u64, u32);
void Unk_1646190(void*);

// 0x7101646040
void Unk_1646040(void* a0) {
    Unk_1646040_Self_a0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0;
    Unk_1646040_Self_a0_f8* p1 = p0->field_f8;
    if (p1 == nullptr || p1->field_40 == 5) {
        Unk_1646040_Self_a0_100* p2 = p0->field_100;
        if (p2 == nullptr || p2->field_40 == 5) {
            Unk_1646040_Local40_ l0;
            {
                new (&l0) Unk_244dbc8;
                l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1646220));
                l0.field_10 = 0;
                l0.field_18 = "";
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
            }
            return;
        }
        Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_44 = 0x64;
        return;
    }
    p1->vf9();
    Unk_1646040_Local40 l1;
    new (&l1) Unk_244dbc8;
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1646190));
    l1.field_10 = 0;
    l1.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
}
