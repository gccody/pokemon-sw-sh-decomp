// Scope: common
//
// Copies a message's data out (placeholders: the class isn't known).
#include <string.h>
#include <types.h>

struct Unk_1681c40_Message {
    u8 _0[0x26a];
    u16 m_Size;
    u8 m_Data[1];
};
PKMN_OFFSET_ASSERT(Unk_1681c40_Message, m_Size, 0x26a);
PKMN_OFFSET_ASSERT(Unk_1681c40_Message, m_Data, 0x26c);

// 0x7101681c40
u32 Unk_1681c40(void*, void* out, u32 size, const void* data) {
    // it comes after a node, whose list turns it into the element as an integer
    auto& message = *reinterpret_cast<const Unk_1681c40_Message*>(reinterpret_cast<uintptr_t>(data) + 8);
    if (message.m_Size > size) {
        return 0;
    }
    memcpy(out, message.m_Data, message.m_Size);
    return message.m_Size;
}
