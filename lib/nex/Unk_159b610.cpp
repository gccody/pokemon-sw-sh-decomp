// Scope: common
#include <types.h>
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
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
struct Unk_15bbc10 {
    void operator=(const Unk_15bbc10&);
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_159b610_Self_168;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x8];
    u32 field_40;
    u8 _44[0x11c];
    u32 field_160;
    u8 _164[0x4];
    Unk_159b610_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_160, 0x160);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_168, 0x168);
struct Unk_159b610_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_159b610_S0, field_18, 0x18);
struct Unk_159b610_S1 {
    u64 _0[0x2];
    Unk_159b610_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159b610_S1, field_10, 0x10);
struct Unk_159b610_Self_168 {
    u64 _0[0x43];
    u8 field_218[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159b610_Self_168, field_218, 0x218);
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

// 0x710159b610
void Unk_159b610(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_159b610_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_160);
    *reinterpret_cast<Unk_15bbc10*>(static_cast<nn::nex::Job*>(a0)->field_168->field_218) = *static_cast<Unk_15bbc10*>(a1);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    }
    if (static_cast<nn::nex::Job*>(a0)->field_40 == 5) {
        return;
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
