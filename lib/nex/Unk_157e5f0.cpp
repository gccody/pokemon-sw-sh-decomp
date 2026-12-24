// Scope: common
#include <types.h>
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct String; } }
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
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x15];
    u32 field_a8;
    u8 _ac[0x14];
    nn::nex::String* field_c0;
    u8 field_c8[0x30];
    u8 field_f8[0xc0];
    u64* field_1b8;
    u64 field_1c0;
    f32* field_1c8;
    f32 field_1d0;
    u8 _1d4[0xd4];
    u8 field_2a8;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2a8, 0x2a8);
struct Unk_157e5f0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157e5f0_S0, field_18, 0x18);
struct Unk_15bbc10 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_157e5f0_S1 {
    u64 _0[0x2];
    Unk_157e5f0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157e5f0_S1, field_10, 0x10);
void* Unk_15c5e40(void*, u32);
void Unk_15bb6c0(nn::nex::String*, const char*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);
void Unk_15c90e0(void*);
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

// 0x710157e5f0
void Unk_157e5f0(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_157e5f0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            if (static_cast<nn::nex::Job*>(a0)->field_2a8 != 0) {
                Unk_15bb6c0(static_cast<nn::nex::Job*>(a0)->field_c0, "invalidurl");
                *static_cast<nn::nex::Job*>(a0)->field_1b8 = 0;
                *static_cast<nn::nex::Job*>(a0)->field_1c8 = 0;
            } else {
                *static_cast<nn::nex::Job*>(a0)->field_c0 = *reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::Job*>(a0)->field_c8);
                *static_cast<nn::nex::Job*>(a0)->field_1b8 = static_cast<nn::nex::Job*>(a0)->field_1c0;
                *static_cast<nn::nex::Job*>(a0)->field_1c8 = static_cast<nn::nex::Job*>(a0)->field_1d0;
            }
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    } else {
        Unk_15c90e0(static_cast<nn::nex::Job*>(a0)->field_f8);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
