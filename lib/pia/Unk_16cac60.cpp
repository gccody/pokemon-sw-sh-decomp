// Scope: common
// Requests waiting to be sent to addresses: starting over, and sending the first.
#include <types.h>
#include "pia/common/Unk_165fb10.h"
#include "pia/common/Unk_1734ed0.h"

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600*);
nn::pia::Unk_165e060 Unk_165b5f0(void*, void*, int, void*, void*);

struct Unk_16cb680_Time {
    Unk_16cb680_Time() : field_0(0) {}
    void Unk_SetNow() { Unk_165c600_call(reinterpret_cast<Unk_165c600*>(this)); }

    u64 field_0;
};

struct Unk_16cb680_Entry {
    nn::pia::Unk_1652c70 field_0;
    u32 field_20[4];
};
struct Unk_16cb680_Node {
    Unk_16cb680_Node* field_0;
    Unk_16cb680_Node* field_8;
    Unk_16cb680_Entry field_10;
};
PKMN_OFFSET_ASSERT(Unk_16cb680_Node, field_10, 0x10);

struct Unk_16cb680_List : nn::pia::common::Unk_16580b0 {
    Unk_16cb680_Node* Unk_Root() { return reinterpret_cast<Unk_16cb680_Node*>(&m_Root); }
    Unk_16cb680_Entry* Unk_Front() {
        if (m_Count == 0) {
            return nullptr;
        }
        Unk_16cb680_Node* node = Unk_Root()->field_8;
        return node != nullptr ? &node->field_10 : nullptr;
    }
    void Unk_Release(Unk_16cb680_Node* element) {
        Unk_16580f0(&m_Root, reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                 reinterpret_cast<uintptr_t>(element) + m_Offset));
    }
    void Unk_PushFront(void* element) {
        Unk_16580f0(&m_Root, reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(
                                 static_cast<u8*>(element) + m_Offset));
    }
};

struct Unk_16cb680_Self {
    u64 field_0;
    u8 field_8[0x10];
    u32 field_18;
    nn::pia::Unk_1652c70 field_20;
    nn::pia::Unk_1652c70 field_40;
    u32 field_60[4];
    u8 _70[0x10];
    Unk_16cb680_List field_80;
    Unk_16cb680_List field_98;
    u8 _b0[0x5fc - 0xb0];
    u32 field_5fc;
    u8 _600[0x6a0 - 0x600];
    Unk_16cb680_Time field_6a0;
    u16 field_6a8;
    u64 field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_16cb680_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16cb680_Self, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_16cb680_Self, field_6b0, 0x6b0);

// 0x71016cac60
nn::pia::Unk_165e060 Unk_16cac60(void* a0, u64 a1, void* a2, void* a3) {
    auto* self = static_cast<Unk_16cb680_Self*>(a0);
    if (a1 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    self->field_6b0 = a1;
    self->field_18 = 0;
    self->field_40 = *static_cast<nn::pia::Unk_1652c70*>(a2);
    self->field_20 = *static_cast<nn::pia::Unk_1652c70*>(a3);
    {
        Unk_16cb680_Time now;
        now.Unk_SetNow();
        self->field_6a0 = now;
    }
    self->field_6a8 = 0;
    self->field_5fc = 0;
    Unk_16cb680_Node* node = self->field_80.Unk_Root()->field_8;
    while (node != self->field_80.Unk_Root()) {
        Unk_16cb680_Node* next = node->field_8;
        node->field_0 = nullptr;
        node->field_8 = nullptr;
        self->field_98.Unk_Release(node);
        node = next;
    }
    self->field_80.Unk_16580b0_init();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016cb680
bool Unk_16cb680(void* a0) {
    auto* self = static_cast<Unk_16cb680_Self*>(a0);
    Unk_16cb680_Entry* entry = self->field_80.Unk_Front();
    u32 sent = 0;
    nn::pia::Unk_165e060 result(0);
    u32* data = self->field_60;
    data[0] = __builtin_bswap32(entry->field_20[0]);
    data[1] = __builtin_bswap32(entry->field_20[1]);
    data[2] = __builtin_bswap32(entry->field_20[2]);
    data[3] = __builtin_bswap32(entry->field_20[3]);
    result = Unk_165b5f0(self->field_8, data, 0x10, entry, &sent);
    if (result.m_Value != 0) {
        return false;
    }
    auto* node = reinterpret_cast<Unk_16cb680_Node*>(reinterpret_cast<u8*>(entry) - 0x10);
    entry->~Unk_16cb680_Entry();
    self->field_80.Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(node));
    self->field_98.Unk_PushFront(node);
    return true;
}
