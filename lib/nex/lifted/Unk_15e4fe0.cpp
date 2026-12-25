// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/qList.h>
#include <new>
#include <nn/nex/StationURL.h>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
struct nn::nex::StepSequenceJob {
    struct Step;
    virtual ~StepSequenceJob();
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u8 _8[0x98];
};
struct Unk_2450e10_Inner : nn::nex::StepSequenceJob {
    Unk_2450e10_Inner() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {}
};
struct Unk_2450e10 : Unk_2450e10_Inner {
    ~Unk_2450e10();
    Unk_2450e10(void*, void*, void*);
    u32 field_a0;
    u8 _a4[0xc];
    u32 field_b0;
    bool field_b4;
    u8 _b5[0x3];
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x4];
    void* field_c8;
    void* field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u32 field_120;
    u8 _124[0x4];
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x18];
    u8 field_158[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2450e10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2450e10, field_158, 0x158);
struct Unk_15e4fe0_Local60 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e4fe0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e4fe0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e4fe0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15e4fe0_Local60, field_18, 0x18);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct Unk_15e4fe0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15e4fe0_Arg1, field_18, 0x18);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15e5160(void*);

// 0x71015e4fe0
Unk_2450e10::Unk_2450e10(void* a0, void* a1, void* a2) {
    Unk_15e4fe0_Arg1* p1_ = static_cast<Unk_15e4fe0_Arg1*>(a0);
    new (reinterpret_cast<u8*>(this) + 0xa8) Unk_244dc08;
    Unk_15bbc10* p0 = reinterpret_cast<Unk_15bbc10*>(field_100);
    __atomic_store_n(&field_b0, 1, __ATOMIC_RELEASE);
    field_b4 = false;
    new (reinterpret_cast<u8*>(this) + 0xa8) Unk_244f928;
    field_b8 = 0;
    field_c0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_c8 = &field_c8;
    field_d0 = &field_c8;
    Unk_15e4fe0_Local60 l0;
    l0.field_0 = 0x80010001;
    new (p0) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    void* p1 = field_140;
    field_118 = 0;
    field_120 = 0;
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    new (p1) std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>(
        *static_cast<const std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>*>(a1));
    new (reinterpret_cast<nn::nex::StationURL*>(field_158)) nn::nex::StationURL(*static_cast<nn::nex::StationURL*>(a2));
    Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_));
    field_a0 = p1_->field_18;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15e5160));
    l0.field_10 = 0;
    l0.field_18 = "";
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}
