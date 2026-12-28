// Scope: common
//
// The constructor of nex::TransportBufferMultiThread; its destructor is in lib/nex/lifted/Unk_15eb9b0.cpp.
#include "Unk_2451268.h"

void* Unk_6a5230(void* key);  // the thread's value
extern bool Unk_27f3838;
extern void* Unk_27f3830;

// The current NEX context, 0 without one.
inline u32 Unk_GetContext() {
    return Unk_27f3838 ? *static_cast<u32*>(Unk_6a5230(Unk_27f3830)) : 0;
}

// 0x71015edb40
// NON_MATCHING: the original stores the flag at 8 after the vptr, not before it. It matches with the flag
// `volatile`, but nothing else shows that it is.
Unk_2451268::Unk_2451268()
    : field_8(false), m_Context(Unk_GetContext()), field_2c8(false), field_2d8(0x8000), field_320(nullptr) {
    field_10.m_Index = 0;
    field_f8.m_Index = 1;
    field_1e0.m_Index = 2;
    vf4();
}
