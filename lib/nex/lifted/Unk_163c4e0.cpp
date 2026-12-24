// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct String; } }
template <class R, class... Params, class... Args>
inline R Unk_Pass(R (*function)(Params...), Args... args) {
    return function(args...);
}
struct Unk_15bbc10 {
    u64 _0[0x3];
};
struct Unk_163c4e0_Self_180;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0xcc];
    u64* field_170;
    nn::nex::String* field_178;
    Unk_163c4e0_Self_180* field_180;
    u8 _188[0x170];
    u64 field_2f8;
    u8 _300[0x38];
    u8 field_338[0x70];
    u8 field_3a8[0x8];
    u8 field_3b0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_170, 0x170);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_178, 0x178);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_180, 0x180);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_338, 0x338);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_3b0, 0x3b0);
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct nn::nex::StationURL {
    void operator=(const nn::nex::StationURL&);
};
struct Unk_163c4e0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_S0, field_18, 0x18);
struct Unk_163c4e0_S1 {
    u64 _0[0x2];
    Unk_163c4e0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_S1, field_10, 0x10);
struct Unk_163c4e0_Self_180 {
    u64 _0[0x2];
    u8 field_10[0xf8];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_163c4e0_Self_180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163c4e0_Self_180, field_108, 0x108);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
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

// 0x710163c4e0
void Unk_163c4e0(void* a0, u32 a1, Unk_15bbc10 a2) {
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
    if (a1 == 2) {
        *static_cast<nn::nex::Job*>(a0)->field_170 = static_cast<nn::nex::Job*>(a0)->field_2f8;
        nn::nex::String* p0 = static_cast<nn::nex::Job*>(a0)->field_178;
        if (p0 != nullptr) {
            *p0 = *reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::Job*>(a0)->field_3b0);
        }
        void* p1 = static_cast<nn::nex::Job*>(a0)->field_338;
        *reinterpret_cast<nn::nex::StationURL*>(static_cast<nn::nex::Job*>(a0)->field_180->field_10) = *static_cast<nn::nex::StationURL*>(p1);
        void* p2 = static_cast<nn::nex::Job*>(a0)->field_3a8;
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(static_cast<nn::nex::Job*>(a0)->field_180->field_108), static_cast<const Unk_15b7b20_arg1*>(p2));
    }
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_163c4e0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 == nullptr) {
        return;
    }
    Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), a1, a2, true);
}
