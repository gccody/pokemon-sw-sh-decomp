// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_Core;
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct JobProcessProtocolMessage; } }
namespace nn { namespace nex { struct Unk_1630d30_68; } }
namespace nn { namespace nex { struct Unk_1630d30_e0; } }
struct nn::nex::JobProcessProtocolMessage {
    JobProcessProtocolMessage(nn::nex::Unk_1630d30_68*, void*, nn::nex::Unk_1630d30_e0*);
};
struct Unk_1641270_S1;
struct Unk_1641270_S0 {
    u64 _0[0x2];
    Unk_1641270_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1641270_S0, field_10, 0x10);
struct Unk_1641270_Self {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1641270_Self, field_28, 0x28);
struct Unk_1641270_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1641270_S1, field_10, 0x10);
nn::nex::JobProcessProtocolMessage* Unk_15b6dc0(u64);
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

// 0x7101641270
void Unk_1641270(void* a0, void* a1, void* a2) {
    Unk_1641270_Self* self = static_cast<Unk_1641270_Self*>(a0);
    Unk_1641270_S0* p0 = Unk_GetInstance<Unk_1641270_S0, 0x28>();
    void* p3;
    if (p0 != nullptr) {
        Unk_1641270_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            void* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    nn::nex::JobProcessProtocolMessage* r0 = Unk_15b6dc0(0xe8);
    if (r0 != nullptr) {
        new (r0) nn::nex::JobProcessProtocolMessage(static_cast<nn::nex::Unk_1630d30_68*>(self->field_28), a1, static_cast<nn::nex::Unk_1630d30_e0*>(a2));
    }
    Unk_15c5460(static_cast<Unk_Core*>(p3), reinterpret_cast<nn::nex::Job*>(r0), false);
}
