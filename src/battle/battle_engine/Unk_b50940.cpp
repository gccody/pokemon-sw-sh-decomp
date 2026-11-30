// Scope: common
// The first pair of the classes of Unk_b50940.h (7 records) and the second
// pair's destructors.
#include "battle/battle_engine/Unk_b50940.h"

// 0x7100b50940, 0x7100b50980 (D0): inline in the class, emitted here with
// the vtable.

// 0x7100b509c0
void Unk_23d0270::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b50e50();
    m_loaded = true;
}

// 0x7100b50a20
void Unk_23d0270::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 7; i++) {
        Unk_7be720_Entry& record = Unk_27d8670->m_entries[i];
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

// 0x7100b50c80
bool Unk_23d0270::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}

// 0x7100b50d10
u32 Unk_23d02a8::vf0() {
    return 7;
}

// 0x7100b50d20
void* Unk_23d02a8::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7100b50d30
void* Unk_23d02a8::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7100b50d40
void Unk_23d02a8::vf3(u64 index) {
    if (Unk_239f910_Base* resource = m_entries[index].field_8)
        resource->vf16(m_entries[index].field_10);
}

// 0x7100b50f40, 0x7100b51100 (D0)
// NON_MATCHING: the D2, which inlines the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23d02d8::~Unk_23d02d8() {
    vf3();
}
