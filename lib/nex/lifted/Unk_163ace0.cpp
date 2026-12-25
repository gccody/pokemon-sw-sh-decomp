// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/InstanceTable.h>
#include <types.h>

struct Unk_15c9350;
struct Unk_163b070_arg1;
namespace nn { namespace nex { class ByteStream; class ProtocolCallContext; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct nn::nex::Message {
    Message();
    void Unk_1630b10(u16, u32);
    ~Message();
    u64 _0[0xe];
};
struct Unk_163ace0_Self_a8;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x15];
    Unk_163ace0_Self_a8* field_a8;
    u8 field_b0[0x8];
    u8 field_b8[0x10];
    u8 field_c8[0x88];
    u64 field_150;
    u8 _158[0x30];
    u8 field_188[0x38];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_150, 0x150);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1c0, 0x1c0);
struct Unk_163ace0_Locald0 {
    nn::nex::StepSequenceJob* field_0;
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163ace0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_163ace0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163ace0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163ace0_Locald0, field_18, 0x18);
struct Unk_163ace0_Self_a8_20_10_80 {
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
    virtual Unk_163ace0_Locald0 vf30(u64, u32, u32, u32, u32);
    u8 _8[0x88];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_163ace0_Self_a8_20_10_80, field_90, 0x90);
struct Unk_163ace0_Self_a8_20_10;
struct Unk_163ace0_Self_a8_20 {
    u64 _0[0x2];
    Unk_163ace0_Self_a8_20_10* field_10;
    u8 _18[0x28];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163ace0_Self_a8_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163ace0_Self_a8_20, field_40, 0x40);
struct Unk_163ace0_Self_a8_20_10 {
    u64 _0[0x10];
    Unk_163ace0_Self_a8_20_10_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_163ace0_Self_a8_20_10, field_80, 0x80);
struct Unk_163ace0_Self_a8 {
    u64 _0[0x4];
    Unk_163ace0_Self_a8_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163ace0_Self_a8, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_15bbc10 {
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
};
struct Unk_163e130_Self_c0;
struct Unk_163e130_Self_c0_78_20_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_163e130_Self_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0_78_20_50, field_10, 0x10);
struct Unk_163e130_Self_c0_78;
struct Unk_163e130_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u8 _18[0x60];
    Unk_163e130_Self_c0_78* field_78;
    u8 _80[0x10];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0, field_90, 0x90);
struct Unk_163e130_Self_f8;
struct Unk_163e130_Self_100;
struct Unk_163e130_Self {
    u64 _0[0x18];
    Unk_163e130_Self_c0* field_c0;
    u8 _c8[0x30];
    Unk_163e130_Self_f8* field_f8;
    Unk_163e130_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_163e130_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_163e130_Self, field_100, 0x100);
struct Unk_163e130_Self_100 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_100, field_40, 0x40);
struct Unk_163e130_Self_f8 {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_f8, field_40, 0x40);
struct Unk_163e130_Self_c0_78_20;
struct Unk_163e130_Self_c0_78 {
    u64 _0[0x4];
    Unk_163e130_Self_c0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0_78, field_20, 0x20);
struct Unk_163e130_Self_c0_78_20 {
    u64 _0[0xa];
    Unk_163e130_Self_c0_78_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_163e130_Self_c0_78_20, field_50, 0x50);
bool Unk_16373e0(nn::nex::ProtocolCallContext*, nn::nex::ByteStream*, void*, const u64*, const u64*, void*, void*);
namespace nn {
namespace nex {
class CallContext {
public:
    void Unk_15ca030(void* function, void* const& argument, bool last);
};
}  // namespace nex
}  // namespace nn
void Unk_163b070_call(void*, const Unk_163b070_arg1*);
void Unk_15c9350_set(Unk_15c9350*, u64, u32);
u64 Unk_15de370(void*);
void Unk_163b0b0(void*);
void Unk_15ce0f0(u64, u32);
void Unk_163af90(void*);
Unk_15bbc10 Unk_15d91f0(u32);

// 0x710163ace0
void Unk_163ace0(void* a0) {
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_20->field_10 != nullptr) {
        nn::nex::Message l0;
        (&l0)->Unk_1630b10(0xa, 1);
        void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_1c0;
        void* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
        void* p2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8;
        void* p3 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_188;
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_150 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_20->field_40;
        Unk_16373e0(reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8), reinterpret_cast<nn::nex::ByteStream*>(&l0), reinterpret_cast<void*>(p0), static_cast<const u64*>(p1), static_cast<const u64*>(p2), p3, nullptr);
        Unk_163ace0_Locald0 l1;
        l1.field_0 = static_cast<nn::nex::StepSequenceJob*>(a0);
        reinterpret_cast<nn::nex::CallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->Unk_15ca030(reinterpret_cast<void*>(&Unk_163b070_call), *reinterpret_cast<void* const*>(&l1), false);
        Unk_163ace0_Self_a8_20_10_80* p4 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_20->field_10->field_80;
        Unk_15c9350_set(reinterpret_cast<Unk_15c9350*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8), reinterpret_cast<u64>(p4), p4->field_90);
        u64 r0 = Unk_15de370(&l0);
        {
            Unk_ScopedCoreLock lock;
            new (&l1) Unk_163ace0_Locald0(p4->vf30(r0, 1, 0, 0, 0));
        }
        new (&l1) Unk_244dbc8;
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_163b0b0));
        l1.field_10 = 0;
        l1.field_18 = "";
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
        Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
        return;
    }
    Unk_163af90(a0);
}

// 0x710163e130
Unk_15bbc10 Unk_163e130(void* a0) {
    Unk_163e130_Self* self = static_cast<Unk_163e130_Self*>(a0);
    Unk_15bbc10 result;
    Unk_ScopedCoreLock lock;
    Unk_163e130_Self_100* p0 = self->field_100;
    if (p0 != nullptr && p0->field_40 != 5) {
        new (&result) Unk_15bbc10(0x800300d2);
        return result;
    }
    Unk_163e130_Self_f8* p1 = self->field_f8;
    if (p1 == nullptr || p1->field_40 != 5) {
        new (&result) Unk_15bbc10(0x800300d2);
        return result;
    }
    Unk_163e130_Self_c0* p2 = self->field_c0;
    u32 v1;
    if (p2 != nullptr) {
        Unk_163e130_Self_c0_78* p3 = p2->field_78;
        if (p3 != nullptr) {
            Unk_163e130_Self_c0_78_20* p4 = p3->field_20;
            if (p4 != nullptr) {
                Unk_163e130_Self_c0_78_20_50* p5 = p4->field_50;
                if (p5 != nullptr) {
                    p5->vf8(p2);
                    Unk_163e130_Self_c0* p6 = p5->field_10;
                    if (p6 != nullptr) {
                        if (Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p6->field_8), -1) == 0 && p6->field_c == 0) {
                            p6->field_c = 1;
                            p6->vf1();
                        }
                        p5->field_10 = nullptr;
                    }
                    p5->field_10 = p2;
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), 1);
                    bool r0 = p5->vf5();
                    if (r0 && !p5->vf6() && p5->field_10->field_10 != 0) {
                        new (&result) Unk_15bbc10(0x10001);
                        return result;
                    }
                }
            }
        }
        Unk_163e130_Self_c0* p7 = self->field_c0;
        if (p7 != nullptr) {
            u32 v0 = p7->field_90;
            v1 = v0;
        } else {
            v1 = 4;
        }
    } else {
        v1 = 4;
    }
    new (&result) Unk_15bbc10(Unk_15d91f0(v1));
    return result;
}
