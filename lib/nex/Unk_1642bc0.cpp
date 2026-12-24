// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_15cc0b0_Context {
    u64 _0[0x18];
};
struct Unk_15bbc10 {
    void operator=(const Unk_15bbc10&);
    u64 _0[0x3];
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1642bc0_Self_2f0;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x8c];
    void** field_130;
    Unk_15cc0b0_Context field_138;
    u8 _1f8[0xa8];
    struct {
        s32 field_2a0;
        u8 _2a4[0x1c];
    };
    u8 _2c0[0x30];
    Unk_1642bc0_Self_2f0* field_2f0;
    u8 _2f8[0x180];
    Unk_15bbc10* field_478;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_130, 0x130);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_138, 0x138);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_478, 0x478);
struct Unk_1642bc0_Self_2f0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1642bc0_Self_2f0, field_c0, 0xc0);
struct Unk_1642bc0_S1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1642bc0_S1, field_18, 0x18);
struct Unk_1642bc0_S0 {
    u64 _0[0x2];
    Unk_1642bc0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1642bc0_S0, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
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
};
void Unk_15c9c60(void*);
bool Unk_163f220(void*, void*, void*);
void Unk_15ce0f0(u64, u32);
void Unk_1645410(void*);
void Unk_15cc0b0(void*, void*, u64);
void* Unk_15c5e40(void*, u32);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_244dbc8::Unk_244dbc8() {

}


// 0x7101642bc0
void Unk_1642bc0(void* a0, void* a1) {
    *reinterpret_cast<Unk_15bbc10*>(&static_cast<nn::nex::Job*>(a0)->field_2a0) = *static_cast<Unk_15bbc10*>(a1);
    s32 v0 = static_cast<nn::nex::Job*>(a0)->field_2a0;
    if (!Unk_ToBool(v0 >= 0) && static_cast<nn::nex::Job*>(a0)->field_2f0->field_c0 != nullptr) {
        Unk_15c9c60(&static_cast<nn::nex::Job*>(a0)->field_138);
        Unk_1642bc0_Self_2f0* p0 = static_cast<nn::nex::Job*>(a0)->field_2f0;
        void* p1 = p0->field_c0;
        if (Unk_163f220(p0, &static_cast<nn::nex::Job*>(a0)->field_138, p1)) {
            Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
            Unk_15cc0b0(a0, &static_cast<nn::nex::Job*>(a0)->field_138, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_1645410, "")));
            return;
        }
    }
    Unk_1642bc0_S0* p2 = Unk_GetInstance<Unk_1642bc0_S0, 0x28>();
    Unk_1642bc0_S1* p3 = p2->field_10;
    void* p4 = p3->field_18;
    u32 v1 = static_cast<nn::nex::Job*>(a0)->field_a0;
    void* r1 = Unk_15c5e40(p4, v1);
    if (r1 != nullptr) {
        Unk_15bbc10* p5 = static_cast<nn::nex::Job*>(a0)->field_478;
        if (p5 != nullptr) {
            *p5 = *reinterpret_cast<Unk_15bbc10*>(&static_cast<nn::nex::Job*>(a0)->field_2a0);
        }
        s32 v2 = static_cast<nn::nex::Job*>(a0)->field_2a0;
        if (Unk_ToBool(v2 >= 0)) {
            Unk_1642bc0_Self_2f0* p6 = static_cast<nn::nex::Job*>(a0)->field_2f0;
            void** p7 = static_cast<nn::nex::Job*>(a0)->field_130;
            void* p8 = p6->field_c0;
            *p7 = p8;
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r1), 2, *reinterpret_cast<Unk_15bbc10*>(&static_cast<nn::nex::Job*>(a0)->field_2a0), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r1), 3, *reinterpret_cast<Unk_15bbc10*>(&static_cast<nn::nex::Job*>(a0)->field_2a0), true);
        }
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
