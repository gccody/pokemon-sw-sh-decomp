// Scope: common
// The pair of Unk_b55e90.h (1 record): the outer class's destructors and
// slots, and the inner class's slots.
#include "battle/battle_engine/Unk_b55e90.h"

// 0x7100b55c80, 0x7100b55e60 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there), as
// Unk_23cfe60's. The D0 calls it.
Unk_23d06e8::~Unk_23d06e8() {
    vf3();
}

// 0x7100b55e90
void Unk_23d06e8::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    for (u64 i = 0; i < 1; i++) {
        if (Unk_239f910* resource = Unk_27d86c8->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
    m_loaded = true;
}

// 0x7100b55f10
void Unk_23d06e8::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 1; i++) {
        Unk_7be720_Entry& record = Unk_27d86c8->m_entries[i];
        if (record.field_0) {
            record.field_0->~Unk_239f910();
            record.field_0 = nullptr;
            record.field_8->vf3(record.field_10, record.field_18, 8);
            record.field_10 = nullptr;
            record.field_18 = 0;
            record.field_8 = nullptr;
        }
        Unk_7c2da0 handle;
        Unk_7c2da0_set(&handle);
        m_handles[i] = handle;
    }
    m_loaded = false;
}

// 0x7100b55fa0
bool Unk_23d06e8::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}

// 0x7100b55fb0
u32 Unk_23d0720::vf0() {
    return 1;
}

// 0x7100b55fc0
void* Unk_23d0720::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7100b55fd0
void* Unk_23d0720::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7100b55fe0
void Unk_23d0720::vf3(u64 index) {
    if (Unk_239f910_Base* resource = m_entries[index].field_8)
        resource->vf16(m_entries[index].field_10);
}
