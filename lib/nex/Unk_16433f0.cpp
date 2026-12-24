// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>
namespace nn { namespace nex { struct StepSequenceJob; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_16433f0_Local28 {
    u64 _0[0x3];
};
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
    u32 _0[0x53];
    u32 field_14c;
    u8 _150[0x40];
    struct {
        u8 field_190[0x18];
    };
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
struct Unk_16433f0_Local48 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16433f0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16433f0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16433f0_Local48, field_18, 0x18);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_1642dc0(void*);
void Unk_1642bc0(void*, void*);

// 0x71016433f0
void Unk_16433f0(void* a0) {
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_14c != 2) {
        Unk_1642bc0(a0, Unk_ByValue(*reinterpret_cast<const Unk_15bbc10*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_190)));
        return;
    }
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_1642dc0, ""));
}
