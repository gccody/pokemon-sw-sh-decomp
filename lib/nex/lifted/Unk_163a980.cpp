// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_15bbc10;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct nn::nex::StepSequenceJob {
    struct Step;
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u8 _8[0x98];
};
struct Unk_163a980_Arg5;
struct Unk_24554f8_Inner : nn::nex::StepSequenceJob {
    Unk_24554f8_Inner() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {}
};
struct Unk_24554f8 : Unk_24554f8_Inner {
    void vf0();
    Unk_24554f8(u32, u64, u64, u64, void*);
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_163a980_Arg5* field_c0;
    u8 field_c8[0xc0];
    u8 field_188[0x8];
    u32 field_190;
    bool field_194;
    u8 _195[0x2b];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24554f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_24554f8, field_1c0, 0x1c0);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct nn::nex::Buffer {
    void Unk_15c7dd0(u64, u8);
};
struct Unk_163a980_Arg5_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_163a980_Arg5_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a980_Arg5_8, field_c, 0xc);
struct Unk_163a980_Arg5 {
    u64 _0[0x1];
    Unk_163a980_Arg5_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_163a980_Arg5, field_8, 0x8);
struct Unk_163a980_Local70 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163a980_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163a980_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163a980_Local70, field_18, 0x18);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
u64 Unk_15c7dc0_get();
void Unk_15bbbe0(Unk_15bbc10*);
void Unk_163ace0(void*);

// 0x710163a980
Unk_24554f8::Unk_24554f8(u32 a0, u64 a1, u64 a2, u64 a3, void* a4) {
    Unk_163a980_Arg5* p5_ = static_cast<Unk_163a980_Arg5*>(a4);
    new (reinterpret_cast<nn::nex::ProtocolCallContext*>(field_c8)) nn::nex::ProtocolCallContext(nullptr);
    nn::nex::Buffer* p0 = reinterpret_cast<nn::nex::Buffer*>(field_188);
    new (reinterpret_cast<u8*>(this) + 0x188) Unk_244dc08;
    __atomic_store_n(&field_190, 1, __ATOMIC_RELEASE);
    field_194 = false;
    new (reinterpret_cast<u8*>(this) + 0x188) Unk_244f8e8;
    p0->Unk_15c7dd0(Unk_15c7dc0_get(), 0);
    Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(field_1c0));
    field_a0 = a0;
    field_a8 = a1;
    field_b0 = a2;
    field_b8 = a3;
    field_c0 = p5_;
    Unk_163a980_Arg5_8* p1 = p5_->field_8;
    if (p1 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v0 == 0) {
            p1->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_c), -1);
            if (v1 == 0) {
                p1->vf1();
            }
        }
        p5_->field_8 = nullptr;
    }
    Unk_163a980_Local70 l0;
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_163ace0));
    l0.field_10 = 0;
    l0.field_18 = "";
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}
