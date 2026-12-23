// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    u32 _0[0x11];
    u32 field_44;
    u8 _48[0x6c];
    u32 field_b4;
    u8 _b8[0x40];
    struct {
        u8 field_f8[0x18];
    };
    u8 _110[0x50];
    u32 field_160;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_44, 0x44);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_160, 0x160);
struct Unk_159ba20_Local48 {
    u64 _0[0x3];
};
struct Unk_159ba20_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_159ba20_S0, field_18, 0x18);
struct Unk_159ba20_S1 {
    u64 _0[0x2];
    Unk_159ba20_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_159ba20_S1, field_10, 0x10);
void* Unk_163e430(void*);
bool Unk_1648040(void*, void*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
u64 Unk_15c5e40(void*, u32);
void Unk_15ce0f0(u64, u32);
void Unk_159b610(void*, void*);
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

// 0x710159aeb0
bool Unk_159aeb0(void* a0, void* a1) {
    if (a1 == nullptr) {
        return false;
    }
    void* r0 = Unk_163e430(a0);
    if (r0 != nullptr) {
        return Unk_1648040(r0, a1);
    }
    Unk_15c9360(static_cast<nn::nex::ProtocolCallContext*>(a1), Unk_15bbc10(0x80010004));
    return true;
}

// 0x710159ba20
void Unk_159ba20(void* a0) {
    if (Unk_15c5e40(Unk_GetInstance<Unk_159ba20_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_160) != 0) {
        u32 v0 = static_cast<nn::nex::Job*>(a0)->field_b4;
        if (!(v0 >= 2 && v0 <= 4)) {
            Unk_15ce0f0(reinterpret_cast<u64>(a0), 1);
            static_cast<nn::nex::Job*>(a0)->field_44 = 0x10;
            return;
        }
        Unk_159ba20_Local48 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(static_cast<nn::nex::Job*>(a0)->field_f8);
        Unk_159b610(a0, &l0);
        return;
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
