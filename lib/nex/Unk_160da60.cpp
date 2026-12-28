// Scope: common
// NEX's PacketQueue (RTTI: N2nn3nex11PacketQueueE names the class of its slot
// 6; the class itself is a placeholder, in Unk_2451a80.h).
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>

#include <list>

#include "Unk_2451ac8.h"

// Another of the instances' tables: the one with the sockets' values.
struct Unk_160dfa0_Values {
    u8 _0[0x1a8];
    void* field_1a8;
    void* field_1b0;

    void*& Unk_Get(u32 kind) { return kind == 1 || kind == 2 ? field_1b0 : field_1a8; }
};
struct Unk_160dfa0_Instance {
    u8 _0[0x10];
    Unk_160dfa0_Values* field_10;
};
struct Unk_160dfa0_Entry {
    u8 _0[0x10];
    Unk_160dfa0_Instance* m_instance;
};
struct Unk_160dfa0_Table {
    u8 _0[0x18];
    Unk_160dfa0_Instance* m_default;
    u8 _20[0x80];
    nn::nex::qVector<Unk_160dfa0_Entry*>* m_threads;
};
PKMN_OFFSET_ASSERT(Unk_160dfa0_Table, m_threads, 0xa0);

inline Unk_160dfa0_Instance* Unk_GetInstance() {
    Unk_160dfa0_Table& table = reinterpret_cast<Unk_160dfa0_Table&>(Unk_27f3770);
    Unk_160dfa0_Instance** slot = &table.m_default;
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) {
            nn::nex::qVector<Unk_160dfa0_Entry*>& threads = *table.m_threads;
            if (index >= threads.size()) {
                Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = &threads[index]->m_instance;
        }
    }
    return *slot;
}

// 0x710160dfa0
// NON_MATCHING: two of the second emulator's stores are in the other order.
Unk_2451ac8::Unk_2451ac8(u32 kind, const nn::nex::Unk_160dfa0_Emulation* emulation, u32 a3)
    : Unk_24533a8(kind, a3),
      field_d8(1),
      field_e0(&emulation->field_a0),
      field_148(&emulation->field_c8),
      field_1e8(false) {
    Unk_160dfa0_Instance* instance = Unk_GetInstance();
    Unk_160dfa0_Values* values = instance != nullptr ? instance->field_10 : nullptr;
    field_1b0 = values->Unk_Get(kind);
}

// 0x710160e140
Unk_2451ac8::~Unk_2451ac8() {
    Unk_1619730(this);
}

namespace nn {
namespace nex {

// 0x710160e2b0
NetworkEmulator::~NetworkEmulator() {}

}  // namespace nex
}  // namespace nn
