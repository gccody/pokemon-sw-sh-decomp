#pragma once
#include <types.h>
#include <pia/common/Unk_165e060.h>

// The number of a protocol, as its virtual function 3 returns it.
struct Unk_16c1030_Id {
    u32 m_Value;
};
nn::pia::Unk_165e060 Unk_16c1030(void* a0, s32* id, const void* data, u64 size, u8 station,
                                 Unk_16c1030_Id protocol, bool a6, u64 limit);
