// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_1646190_Self_a0;
struct Unk_1645310_Self_2f0;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x58];
    Unk_1646190_Self_a0* field_a0;
    u8 _a8[0x10];
    void* field_b8;
    void* field_c0;
    u8 _c8[0x228];
    Unk_1645310_Self_2f0* field_2f0;
    u8 _2f8[0x208];
    void* field_500;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_500, 0x500);
struct Unk_1645310_Self_2f0_c0 {
    u64 _0[0xe];
    void* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1645310_Self_2f0_c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1645310_Self_2f0_c0, field_78, 0x78);
struct Unk_1645310_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645310_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645310_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645310_Local40, field_18, 0x18);
struct Unk_1645310_Self_2f0 {
    u64 _0[0x18];
    Unk_1645310_Self_2f0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1645310_Self_2f0, field_c0, 0xc0);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_1645e00_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645e00_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645e00_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645e00_Local40, field_18, 0x18);
struct Unk_1646190_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1646190_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1646190_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1646190_Local40, field_18, 0x18);
struct Unk_1646190_Self_a0_f8;
struct Unk_1646190_Self_a0 {
    u64 _0[0x1f];
    Unk_1646190_Self_a0_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1646190_Self_a0, field_f8, 0xf8);
struct Unk_1646190_Self_a0_f8 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1646190_Self_a0_f8, field_40, 0x40);
void Unk_1636c80(void*);
void Unk_1645380(void*);
void Unk_1645f70(void*);
void Unk_1646220(void*);
void Unk_15ce0f0(u64, u32);

// 0x7101645310
void Unk_1645310(void* a0) {
    Unk_1645310_Self_2f0_c0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0->field_c0;
    void* p1 = p0->field_70;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_500 = p1;
    p0->field_70 = p0->field_78;
    Unk_1636c80(p1);
    Unk_1645310_Local40 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645380));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x7101645e00
void Unk_1645e00(void* a0) {
    void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8;
    if (p0 != nullptr) {
        Unk_1636c80(p0);
    }
    void* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
    if (p1 != nullptr) {
        Unk_1636c80(p1);
    }
    Unk_1645e00_Local40 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645f70));
    l0.field_10 = 0;
    l0.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}

// 0x7101646190
void Unk_1646190(void* a0) {
    Unk_1646190_Self_a0_f8* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0->field_f8;
    if (p0 == nullptr || p0->field_40 == 5) {
        Unk_1646190_Local40 l0;
        new (&l0) Unk_244dbc8;
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1646220));
        l0.field_10 = 0;
        l0.field_18 = "";
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
        return;
    }
    Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_44 = 0x64;
}
