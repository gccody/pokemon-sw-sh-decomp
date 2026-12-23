#pragma once
// NEX's result code with where it was made (placeholder name: its constructor's address).
#include <types.h>

// 0x71015bbc10
struct Unk_15bbc10 {
    Unk_15bbc10() {}  // for 0x71015bbc30, which makes the result in place
    Unk_15bbc10(const u32& code);
    // 0x71015bbd10
    Unk_15bbc10& operator=(const Unk_15bbc10& other);

    u32 m_code;
    const char* m_file;
    u32 m_line;
};
PKMN_SIZE_ASSERT(Unk_15bbc10, 0x18);
