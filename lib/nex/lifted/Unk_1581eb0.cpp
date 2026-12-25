// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    ~StepSequenceJob();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x28];
    u32 field_d4;
    u8 _d8[0x28];
    u8 field_100[0x14];
    u32 field_114;
    struct {
        u8 field_118[0x18];
    };
    u8 _130[0x28];
    struct {
        u8 field_158[0x18];
    };
    u8 _170[0x90];
    void* field_200;
    u8 _208[0xa8];
    u8 field_2b0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_114, 0x114);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_118, 0x118);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_158, 0x158);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_200, 0x200);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2b0, 0x2b0);
struct Unk_1581eb0_Self_c8;
struct Unk_244b9e0 {
    virtual ~Unk_244b9e0();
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
    Unk_244b9e0() {}
    u8 _8[0xa8];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    Unk_1581eb0_Self_c8* field_c8;
    Unk_1581eb0_Self_c8* field_d0;
    u8 _d8[0x20];
    u64 field_f8;
    u64 field_100;
    u8 _108[0x10];
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_118, 0x118);
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_1581eb0_Self_c8_m10 {
    virtual void vf0();
};
struct Unk_1581eb0_Self_c8 {
    Unk_1581eb0_Self_c8_m10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1581eb0_Self_c8, field_0, 0x0);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_15b9390(void*);

// 0x7101581eb0
Unk_244b9e0::~Unk_244b9e0() {
    new (this) Unk_244b9e0;
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_118)->~ProtocolCallContext();
    u64 v0 = field_f8;
    if (v0 != 0) {
        field_100 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_1581eb0_Self_c8* p0 = field_c8;
    if (p0 != nullptr) {
        Unk_1581eb0_Self_c8* p1 = field_d0;
        Unk_1581eb0_Self_c8* p2 = p1;
        Unk_1581eb0_Self_c8* p3 = p1;
        while (p2 != p0) {
            Unk_1581eb0_Self_c8_m10* p4 = reinterpret_cast<Unk_1581eb0_Self_c8*>(reinterpret_cast<u8*>(p3) - 0x18)->field_0;
            Unk_1581eb0_Self_c8* p5 = reinterpret_cast<Unk_1581eb0_Self_c8*>(reinterpret_cast<u8*>(p3) - 0x18);
            if (p4 != nullptr) {
                Unk_1581eb0_Self_c8_m10* p6 = *reinterpret_cast<Unk_1581eb0_Self_c8_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
                if (p6 != p4) {
                    Unk_1581eb0_Self_c8_m10* p7 = p6;
                    do {
                        Unk_1581eb0_Self_c8_m10* p8 = reinterpret_cast<Unk_1581eb0_Self_c8_m10*>(reinterpret_cast<u8*>(p7) - 0x38);
                        p8->vf0();
                        p7 = p8;
                    } while (p4 != p7);
                }
                Unk_1581eb0_Self_c8_m10* p9 = p5->field_0;
                *reinterpret_cast<Unk_1581eb0_Self_c8_m10**>(reinterpret_cast<u8*>(p2) - 0x10) = p4;
                Unk_15b9390(p9);
            }
            p2 = p5;
            p3 = p5;
        }
        field_d0 = p0;
        Unk_15b9390(field_c8);
    }
    u64 v1 = field_b0;
    if (v1 != 0) {
        field_b8 = v1;
        Unk_15b9390(reinterpret_cast<void*>(v1));
    }
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}
