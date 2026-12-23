// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct CallContext; } }
namespace nn { namespace nex { struct Job; } }
struct Unk_1645e70_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_1645e70_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_a8, 0xa8);
struct Unk_1645e70_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645e70_S0, field_18, 0x18);
struct Unk_1645e70_S1 {
    u64 _0[0x2];
    Unk_1645e70_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1645e70_S1, field_10, 0x10);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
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

// 0x7101645e70
void Unk_1645e70(void* a0) {
    static_cast<nn::nex::Job*>(a0)->field_a8->vf2();
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
    void* r0 = Unk_15c5e40(Unk_GetInstance<Unk_1645e70_S1, 0x28>()->field_10->field_18, static_cast<nn::nex::Job*>(a0)->field_a0);
    if (r0 == nullptr) {
        return;
    }
    Unk_15c95d0(static_cast<nn::nex::CallContext*>(r0), 2, Unk_15bbc10(0x10001), true);
}
