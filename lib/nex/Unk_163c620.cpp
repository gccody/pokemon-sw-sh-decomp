// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>
struct Unk_15bbc10;
struct Unk_15bbc70;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct nn::nex::StepSequenceJob {
    struct Step : nn::nex::RootObject {
        Step(void (*function)(void*), const char* name) : m_function(reinterpret_cast<u64>(function)), field_10(0), m_name(name) {}
        template <class T>
        Step(void (T::*function)(), const char* name) : m_name(name) {
            *reinterpret_cast<void (T::**)()>(&m_function) = function;
        }
        ~Step() override {}
        u64 m_function;
        u64 field_10;
        const char* m_name;
    };
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u32 _0[0x67];
    u32 field_19c;
    u8 _1a0[0x40];
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u8 _1f8[0x88];
    Unk_15bbc10* field_280;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_280, 0x280);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_163c720(void*);
bool Unk_15bbc70_check(const Unk_15bbc70*, const u32*);
void Unk_15bbcf0(Unk_15bbc10*, const u32&);
void Unk_163c4e0(void*, u32, Unk_15bbc10);

// 0x710163c620
void Unk_163c620(void* a0) {
    u32 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_19c;
    if (v0 != 2) {
        Unk_15bbc10 l1(*reinterpret_cast<const Unk_15bbc10*>(&static_cast<nn::nex::StepSequenceJob*>(a0)->field_1e0));
        if (Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&l1), Unk_Temporary<const u32>(0x80010002))) {
            Unk_15bbcf0(&l1, 0x8068000d);
        }
        Unk_163c4e0(a0, 3, l1);
        return;
    }
    *static_cast<nn::nex::StepSequenceJob*>(a0)->field_280 = Unk_15bbc10(0x8001000b);
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_163c720, ""));
}
