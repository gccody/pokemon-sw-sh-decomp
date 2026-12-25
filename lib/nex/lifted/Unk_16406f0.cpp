// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_16406f0_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_16406f0_S0, field_18, 0x18);
struct Unk_16406f0_S1 {
    u64 _0[0x2];
    Unk_16406f0_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16406f0_S1, field_10, 0x10);
struct Unk_15cbc00_Connection;
struct Unk_15bbc10;
struct Unk_15c90e0_Registry {
    void Unk_15cbc00(Unk_15cbc00_Connection* connection, u32 callId, const Unk_15bbc10& result);
};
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

// 0x71016406f0
void Unk_16406f0(void*, void* a1) {
    Unk_ScopedCoreLock lock;
    void* p0 = Unk_GetInstance<Unk_16406f0_S1, 0x28>()->field_10->field_18;
    Unk_15bbc10 l0(0x800300d2);
    static_cast<Unk_15c90e0_Registry*>(p0)->Unk_15cbc00(reinterpret_cast<Unk_15cbc00_Connection*>(a1), 0, l0);
}
