// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>

struct Unk_15bbc10;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_1643ce0_Local60 {
    u64 _0[0x3];
};
struct Unk_1643ce0_Self_2f0;
struct Unk_1643ce0_Self_4c0;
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
    u32 _0[0x77];
    u32 field_1dc;
    u8 _1e0[0x40];
    struct {
        u8 field_220[0x18];
    };
    u8 _238[0x50];
    struct {
        s32 field_288;
        u8 _28c[0x14];
    };
    u8 _2a0[0x50];
    Unk_1643ce0_Self_2f0* field_2f0;
    u8 _2f8[0x178];
    u8 field_470[0x40];
    u8 field_4b0;
    u8 _4b1[0xf];
    Unk_1643ce0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_220, 0x220);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_288, 0x288);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_470, 0x470);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_4c0, 0x4c0);
struct Unk_1643ce0_Local78 {
    u64 _0[0x3];
};
struct Unk_1643ce0_Self_2f0_c0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_Self_2f0_c0, field_10, 0x10);
struct Unk_1643ce0_S1 {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1643ce0_S1, field_68, 0x68);
struct Unk_1643ce0_Local98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1643ce0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1643ce0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1643ce0_Local98, field_18, 0x18);
struct Unk_1643ce0_Self_2f0 {
    u64 _0[0x18];
    Unk_1643ce0_Self_2f0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_Self_2f0, field_c0, 0xc0);
struct Unk_1643ce0_Self_4c0_10 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_Self_4c0_10, field_38, 0x38);
struct Unk_1643ce0_Self_4c0 {
    u64 _0[0x2];
    Unk_1643ce0_Self_4c0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_Self_4c0, field_10, 0x10);
struct Unk_1643ce0_S0 {
    u64 _0[0x2];
    Unk_1643ce0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1643ce0_S0, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_1642bc0(void*, void*);
u64 Unk_15b7f90(void*);
Unk_1643ce0_Local98 Unk_15b8d60();
void Unk_1643e80(void*);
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

// 0x7101643ce0
void Unk_1643ce0(void* a0) {
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_4b0 != 0) {
        Unk_1642bc0(a0, Unk_ByValue(Unk_15bbc10(0x80010004)));
    } else {
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_1dc != 2) {
            Unk_1642bc0(a0, Unk_ByValue(*reinterpret_cast<const Unk_15bbc10*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_220)));
        } else {
            if (!(Unk_ToBool(static_cast<nn::nex::StepSequenceJob*>(a0)->field_288 >= 0))) {
                Unk_1642bc0(a0, Unk_ByValue(*reinterpret_cast<const Unk_15bbc10*>(&static_cast<nn::nex::StepSequenceJob*>(a0)->field_288)));
                return;
            }
            Unk_1643ce0_Self_2f0_c0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0->field_c0;
            p0->field_10 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_4c0->field_10->field_38;
            Unk_1643ce0_S0* p1 = Unk_GetInstance<Unk_1643ce0_S0, 0x70>();
            Unk_1643ce0_S1* p3;
            if (p1 != nullptr) {
                Unk_1643ce0_S1* p2 = p1->field_10;
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            p3->field_68 = Unk_15b7f90(static_cast<nn::nex::StepSequenceJob*>(a0)->field_470);
            p3->field_60 = Unk_15b8d60().field_0;
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_1643e80, ""));
        }
    }
}
