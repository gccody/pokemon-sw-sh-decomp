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
struct Unk_15c8090_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c8090_Arg1, field_18, 0x18);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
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
u64 Unk_15bca70(const nn::nex::String*);
void Unk_15bd5a0(const char*, u8*, u64);
Unk_15cc060_Local28 Unk_15b8d60();
struct Unk_15d2490_Self;
void* Unk_15d2490(Unk_15d2490_Self*);
void Unk_15b9390(void*);

// 0x71015c8090
void Unk_15c8090(void* a0, void* a1) {
    Unk_15c8090_Arg1* p1_ = static_cast<Unk_15c8090_Arg1*>(a1);
    new (a0) Unk_244dc08;
    __atomic_store_n(&static_cast<nn::nex::Buffer*>(a0)->field_8, 1, __ATOMIC_RELEASE);
    new (a0) Unk_244f8e8;
    static_cast<nn::nex::Buffer*>(a0)->field_c = false;
    static_cast<nn::nex::Buffer*>(a0)->field_28 = 0;
    u64 r0 = Unk_15bca70(reinterpret_cast<const nn::nex::String*>(p1_));
    static_cast<nn::nex::Buffer*>(a0)->field_30 = false;
    if (r0 != 0) {
        u64 v0 = r0 >> 1;
        static_cast<nn::nex::Buffer*>(a0)->field_18 = v0;
        static_cast<nn::nex::Buffer*>(a0)->field_20 = v0;
        void* r1 = static_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(v0);
        static_cast<nn::nex::Buffer*>(a0)->field_10 = r1;
        Unk_15bd5a0(reinterpret_cast<const char*>(p1_->field_18), reinterpret_cast<u8*>(r1), static_cast<nn::nex::Buffer*>(a0)->field_20);
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<nn::nex::Buffer*>(a0)) + 0x31) = 0;
        return;
    }
    static_cast<nn::nex::Buffer*>(a0)->field_20 = 0;
    static_cast<nn::nex::Buffer*>(a0)->field_18 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<nn::nex::Buffer*>(a0)) + 0x31) = 0;
    static_cast<nn::nex::Buffer*>(a0)->field_10 = nullptr;
}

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
