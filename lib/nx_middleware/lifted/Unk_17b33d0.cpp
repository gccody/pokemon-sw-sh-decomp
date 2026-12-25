// Scope: common
#include <types.h>
struct Unk_17b3ad0;
// What a node holds.
struct Unk_17b33d0_Value {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u64 field_10[6] = {};
};
PKMN_SIZE_ASSERT(Unk_17b33d0_Value, 0x40);
struct Unk_17b33d0_Self {
    Unk_17b33d0_Self* field_0;
    Unk_17b33d0_Self* field_8;
    char field_10[8];
    Unk_17b33d0_Value field_18;
    bool field_58;
};
PKMN_OFFSET_ASSERT(Unk_17b33d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b33d0_Self, field_58, 0x58);
void* Unk_179cd10(u64);
void Unk_17b3ad0_set(Unk_17b3ad0*, u32);
void Unk_17b3ab0(void*, u32);


// Copies `src` to the `size` bytes at `out`. Returns its length.
inline s32 Unk_17b33d0_Copy(char* out, const char* src, s32 size) {
    const char* from = src;
    if (size > 0) {
        while (--size != 0 && *from != 0)
            *out++ = *from++;
        *out = 0;
    }
    s32 length = from - src;
    while (from[0] != 0) {
        ++from;
        ++length;
    }
    return length;
}

// 0x71017b33d0
void* Unk_17b33d0(void* a0, void* a1, bool a2) {
    Unk_17b33d0_Self* head = static_cast<Unk_17b33d0_Self*>(a0);
    Unk_17b33d0_Self* node = static_cast<Unk_17b33d0_Self*>(Unk_179cd10(sizeof(Unk_17b33d0_Self)));
    if (node == nullptr)
        return nullptr;
    node->field_0 = node;
    node->field_8 = node;
    node->field_18.field_0 = 0;
    node->field_18.field_8 = 0;
    for (u64& value : node->field_18.field_10)
        value = 0;
    Unk_17b3ad0_set(reinterpret_cast<Unk_17b3ad0*>(&node->field_18), 2);
    Unk_17b3ab0(&node->field_18, 0);
    node->field_10[0] = 0;
    node->field_58 = a2;
    Unk_17b33d0_Copy(node->field_10, static_cast<const char*>(a1), 8);
    Unk_17b33d0_Self* next = node->field_0;
    node->field_0 = head->field_0;
    next->field_8 = head;
    head->field_0->field_8 = node;
    head->field_0 = next;
    return &node->field_18;
}
