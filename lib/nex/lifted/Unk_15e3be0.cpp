// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <list>
#include <new>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>

struct Unk_Core;
namespace nn { namespace nex { class ProtocolCallContext; struct Job; } }
struct Unk_2450e10 {
    Unk_2450e10(nn::nex::ProtocolCallContext*, const std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>&,
                const nn::nex::StationURL&);
};
struct Unk_15e3be0_Self {
    u64 _0[0x13];
    Unk_2450e10* field_98;
    u8 field_a0[0x14];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_15e3be0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15e3be0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15e3be0_Self, field_b4, 0xb4);
struct Unk_15e3be0_S1;
struct Unk_15e3be0_S0 {
    u64 _0[0x2];
    Unk_15e3be0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e3be0_S0, field_10, 0x10);
struct Unk_15e3be0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15e3be0_S1, field_10, 0x10);
void Unk_15c9c60(void*);

void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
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

// 0x71015e3be0
void Unk_15e3be0(void* a0, void* a1, void* a2) {
    Unk_15e3be0_Self* self = static_cast<Unk_15e3be0_Self*>(a0);
    void* p0 = self->field_a0;
    if (self->field_b4 != 0) {
        Unk_15c9c60(p0);
    }
    Unk_2450e10* r0 = static_cast<Unk_2450e10*>(Unk_15b6dc0(0x1c8));
    if (r0 != nullptr) {
        new (r0) Unk_2450e10(static_cast<nn::nex::ProtocolCallContext*>(p0),
                             *static_cast<const std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>*>(a1),
                             *static_cast<const nn::nex::StationURL*>(a2));
    }
    self->field_98 = r0;
    Unk_15e3be0_S0* p1 = Unk_GetInstance<Unk_15e3be0_S0, 0x28>();
    void* p4;
    if (p1 != nullptr) {
        Unk_15e3be0_S1* p2 = p1->field_10;
        if (p2 != nullptr) {
            void* p3 = p2->field_10;
            p4 = p3;
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_15c5460(static_cast<Unk_Core*>(p4), reinterpret_cast<nn::nex::Job*>(self->field_98), false);
}
