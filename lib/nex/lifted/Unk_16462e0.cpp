// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct HttpClient; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_16462e0_Self {
    u32 _0[0x31];
    u32 field_c4;
    u8 _c8[0x40];
    struct {
        u8 field_108[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_16462e0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_16462e0_Self, field_108, 0x108);
struct Unk_16462e0_S0 {
    u64 _0[0x3];
};
struct nn_nex_StepSequenceJob_0 {
    virtual ~nn_nex_StepSequenceJob_0() {}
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
    virtual void vf17();
    u8 _8[0x98];
};
struct nn_nex_StepSequenceJob_a0 {
    virtual ~nn_nex_StepSequenceJob_a0() {}
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0, nn_nex_StepSequenceJob_a0 {
    ~StepSequenceJob();
    u8 _a8[0x8];
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::HttpClient {
    ~HttpClient();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2450a60 {
    Unk_2450a60(u64, void*);
    u64 _0[0x18];
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2450a60, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_d0, 0xd0);
struct Unk_2455b50 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_2455b50() {}
};
void Unk_1646320(void*, u32, void*);
Unk_2450a60* Unk_15b6dc0(u64);

// 0x71016462e0
void Unk_16462e0(void* a0) {
    Unk_16462e0_Self* self = static_cast<Unk_16462e0_Self*>(a0);
    u32 v0 = self->field_c4;
    Unk_16462e0_S0 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_108);
    Unk_1646320(self, v0, &l0);
}

// 0x710164ac70
Unk_2450a60* Unk_164ac70(u64 a0, void* a1) {
    Unk_2450a60* r0 = Unk_15b6dc0(0xd8);
    if (r0 != nullptr) {
        new (r0) Unk_2450a60(a0, a1);
        new (r0) Unk_2455b50;
        r0->field_d0 = 0;
        r0->field_c0 = 0;
        r0->field_c8 = 0;
        return r0;
    }
    return r0;
}
