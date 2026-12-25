// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
namespace std { inline namespace __1 { template <typename> struct __tree_node_base; } }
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
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x14];
    u8 field_c0[0x38];
    u8 field_f8[0x8];
    u8 field_100[0x128];
    u32 field_228;
    u8 _22c[0x44];
    u32 field_270;
    u8 _274[0x44];
    u64* field_2b8;
    u32* field_2c0;
    u8 _2c8[0xc];
    u32 field_2d4;
    u8 _2d8[0x10];
    u64* field_2e8;
    u8 _2f0[0x10];
    u64 field_300;
    u64* field_308;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_228, 0x228);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_270, 0x270);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_300, 0x300);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_308, 0x308);
struct Unk_157fb60_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157fb60_S0, field_18, 0x18);
struct Unk_15bbc10 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_157fb60_S1 {
    u64 _0[0x2];
    Unk_157fb60_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157fb60_S1, field_10, 0x10);
struct Unk_15811d0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15811d0_S0, field_18, 0x18);
struct Unk_15811d0_S1 {
    u64 _0[0x2];
    Unk_15811d0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15811d0_S1, field_10, 0x10);
struct Unk_15835b0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15835b0_S0, field_18, 0x18);
struct Unk_15835b0_S1 {
    u64 _0[0x2];
    Unk_15835b0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15835b0_S1, field_10, 0x10);
struct Unk_1584610_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1584610_S0, field_18, 0x18);
struct Unk_1584610_S1 {
    u64 _0[0x2];
    Unk_1584610_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1584610_S1, field_10, 0x10);
struct Unk_15896b0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15896b0_S0, field_18, 0x18);
struct Unk_15896b0_S1 {
    u64 _0[0x2];
    Unk_15896b0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15896b0_S1, field_10, 0x10);
struct Unk_15990f0_Self_0;
struct Unk_15990f0_Self_0 {
    Unk_15990f0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15990f0_Self_0, field_0, 0x0);
void* Unk_15c5e40(void*, u32);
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

// 0x710157fb60
void Unk_157fb60(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_157fb60_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            u64* p0 = static_cast<nn::nex::Job*>(a0)->field_2b8;
            if (p0 != nullptr) {
                *p0 = static_cast<u64>(static_cast<nn::nex::Job*>(a0)->field_228);
            }
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    } else {
        Unk_15c90e0(static_cast<nn::nex::Job*>(a0)->field_100);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x71015811d0
void Unk_15811d0(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15811d0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a8);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            u64* p0 = static_cast<nn::nex::Job*>(a0)->field_308;
            if (p0 != nullptr) {
                *p0 = static_cast<u64>(static_cast<nn::nex::Job*>(a0)->field_270);
            }
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    } else {
        Unk_15c90e0(static_cast<nn::nex::Job*>(a0)->field_100);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}

// 0x71015835b0
void Unk_15835b0(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15835b0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            u32* p0 = static_cast<nn::nex::Job*>(a0)->field_2c0;
            if (p0 != nullptr) {
                *p0 = static_cast<nn::nex::Job*>(a0)->field_2d4;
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

// 0x7101584610
void Unk_1584610(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_1584610_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            u64* p0 = static_cast<nn::nex::Job*>(a0)->field_2e8;
            if (p0 != nullptr) {
                *p0 = static_cast<nn::nex::Job*>(a0)->field_300;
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

// 0x71015896b0
void Unk_15896b0(void* a0, void* a1) {
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_15896b0_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 != nullptr) {
        if (Unk_ToBool(static_cast<Unk_15bbc10*>(a1)->field_0 >= 0)) {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 2, *static_cast<Unk_15bbc10*>(a1), true);
        } else {
            Unk_Pass(Unk_15c95d0, static_cast<nn::nex::CallContext*>(r0), 3, *static_cast<Unk_15bbc10*>(a1), true);
        }
    } else {
        Unk_15c90e0(static_cast<nn::nex::Job*>(a0)->field_f8);
    }
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
