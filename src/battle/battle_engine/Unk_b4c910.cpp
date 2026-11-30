// Scope: common
// Two more outer classes' constructors and the first pair of the classes of
// Unk_b4c910.h (1 record), with the second pair's destructors and vf2.
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b4c910
Unk_23d0618::Unk_23d0618() : m_loaded(false) {
    for (Unk_7c2da0& handle : m_handles)
        Unk_7c2da0_set(&handle);
}

// 0x7100b4c9f0
Unk_23d0680::Unk_23d0680() : m_loaded(false) {
    for (Unk_7c2da0& handle : m_handles)
        Unk_7c2da0_set(&handle);
}

// 0x7100b4cae0, 0x7100b4ccc0 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23cfe60::~Unk_23cfe60() {
    vf3();
}

// 0x7100b4ccf0
void Unk_23cfe60::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    for (u64 i = 0; i < 1; i++) {
        if (Unk_239f910* resource = Unk_27d8628->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
    m_loaded = true;
}

// 0x7100b4cd70
void Unk_23cfe60::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 1; i++) {
        Unk_7be720_Entry& record = Unk_27d8628->m_entries[i];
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

// 0x7100b4ce00
bool Unk_23cfe60::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}

// 0x7100b4ce10
u32 Unk_23cfe98::vf0() {
    return 1;
}

// 0x7100b4ce20
void* Unk_23cfe98::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7100b4ce30
void* Unk_23cfe98::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7100b4ce40
void Unk_23cfe98::vf3(u64 index) {
    if (Unk_239f910_Base* resource = m_entries[index].field_8)
        resource->vf16(m_entries[index].field_10);
}

// 0x7100b4ce60, 0x7100b4cea0 (D0): inline in the class, emitted here with
// the vtable.

// 0x7100b4cee0
void Unk_23cfec8::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b4d450();
    m_loaded = true;
}
