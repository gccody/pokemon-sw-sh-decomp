// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct nn::nex::Buffer {
    void* Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x18];
    };
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_80, 0x80);
struct Unk_15cc060_Local28 {
    Unk_15cc060_Local28() {}
    Unk_15cc060_Local28(const Unk_15cc060_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15cc060_Local28, field_0, 0x0);
struct Unk_15cc060_Arg1 {
    u64 _0[0x1];
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_15cc060_Arg1, field_8, 0x8);
struct Unk_15d2490_Result_8;
struct Unk_15d2490_Result {
    u64 _0[0x1];
    Unk_15d2490_Result_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_10, 0x10);
struct Unk_15d2490_Result_8_10 {
    virtual void vf0();
};
struct Unk_15d2490_Result_8 {
    Unk_15d2490_Result_8* field_0;
    Unk_15d2490_Result_8** field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2490_Result_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result_8, field_10, 0x10);
struct Unk_15d2720_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2720_Self, field_8, 0x8);
Unk_15cc060_Local28 Unk_15b8d60();
struct Unk_15d2490_Self;
void* Unk_15d2490(Unk_15d2490_Self*);
void Unk_15b9390(void*);

// 0x71015cc060
void nn::nex::StepSequenceJob::Unk_15cc060(const nn::nex::StepSequenceJob::Step& a0) {
    Unk_15cc060_Local28 l0 = Unk_15b8d60();
    field_68 = l0.field_0;
    *reinterpret_cast<Unk_Block<0x18>*>(field_80) = *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<Unk_15cc060_Arg1*>(const_cast<nn::nex::StepSequenceJob::Step*>(&a0))->field_8);
}

// 0x71015d2720
void Unk_15d2720(void* a0) {
    Unk_15d2720_Self* self = static_cast<Unk_15d2720_Self*>(a0);
    Unk_15d2490_Result* r0 = static_cast<Unk_15d2490_Result*>(Unk_15d2490(reinterpret_cast<Unk_15d2490_Self*>(self->field_8)));
    Unk_15d2490_Result_8* p0 = r0->field_8;
    Unk_15d2490_Result_8* p1 = p0->field_0;
    p1->field_8 = p0->field_8;
    *p0->field_8 = p1;
    --r0->field_10;
    reinterpret_cast<Unk_15d2490_Result_8_10*>(&p0->field_10)->vf0();
    Unk_15b9390(p0);
}
