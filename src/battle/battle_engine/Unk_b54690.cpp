// Scope: common
// The first pair of the classes of Unk_b4c910.h with 20 records (outer
// Unk_23d0618, inner Unk_23d0650), and the function of Unk_b54690.h's outer
// class that takes the handles.
#include "battle/battle_engine/Unk_b54690.h"
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b54690
void Unk_23d05b0::Unk_b54690() {
    for (u64 i = 0; i < 20; i++) {
        if (Unk_239f910* resource = Unk_27d86b0->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
}

// 0x7100b54940
Unk_23d0650::Unk_23d0650() : m_entries() {
    Unk_27d86b8 = this;
}

// 0x7100b54a40, 0x7100b54b10 (D0)
Unk_23d0618::~Unk_23d0618() {
    vf3();
}

// 0x7100b54be0
void Unk_23d0618::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b550c0();
    m_loaded = true;
}

// 0x7100b54c40
void Unk_23d0618::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 20; i++) {
        Unk_7be720_Entry& record = Unk_27d86b8->m_entries[i];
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

// 0x7100b54cf0
bool Unk_23d0618::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
