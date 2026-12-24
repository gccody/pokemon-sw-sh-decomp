// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/RootObject.h>
#include <types.h>
struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_15dcc60_Local40 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dcc60_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dcc60_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dcc60_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dcc60_Local40, field_18, 0x18);
struct Unk_15dcc60_Local40_;
struct Unk_15dcc60_Self_c0 {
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
    virtual bool vf11();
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
    virtual Unk_15dcc60_Local40_ vf29(void*, void*, u32);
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
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0xb4];
    Unk_15dcc60_Self_c0* field_c0;
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
struct Unk_15dcc60_Local40_ {
    s32 field_0;
    u8 _4[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_15dcc60_Local40_, field_0, 0x0);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
bool Unk_15bbc90_check(const Unk_15bbc90*, const Unk_15bbc90_arg1*);
void Unk_15dcdc0(void*);
void Unk_15daf80(void*, u64, void*);
void Unk_15ce0f0(u64, u32);
void Unk_15dceb0(void*);
extern u32 Unk_2450f6c;

// 0x71015dcc60
void Unk_15dcc60(void* a0) {
    void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8;
    nn::nex::StepSequenceJob* l1;
    if (Unk_15bbc90_check(static_cast<const Unk_15bbc90*>(p0), reinterpret_cast<const Unk_15bbc90_arg1*>(Unk_Temporary(true)))) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dcdc0, ""));
    } else {
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0->vf11()) {
            Unk_15dcc60_Self_c0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
            l1 = static_cast<nn::nex::StepSequenceJob*>(a0);
            if (Unk_ToBool(p1->vf29(reinterpret_cast<void*>(&Unk_15daf80), &l1, Unk_2450f6c).field_0 >= 0)) {
                Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_8), 1);
                Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dceb0, ""));
            } else {
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dceb0, ""));
            }
        } else {
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dceb0, ""));
        }
    }
}
