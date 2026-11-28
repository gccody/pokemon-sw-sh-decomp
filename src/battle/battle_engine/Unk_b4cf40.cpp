// Scope: common
// The rest of the second pair of the classes of Unk_b4c910.h (9 records),
// and the inner constructor of another pair (28 records).
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b4cf40
void Unk_23cfec8::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 9; i++) {
        Unk_7be720_Entry& record = Unk_24ba760->m_entries[i];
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

// 0x7100b4d230
bool Unk_23cfec8::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}

// 0x7100b4d2e0
u32 Unk_23cff00::vf0() {
    return 9;
}

// 0x7100b4d2f0
void* Unk_23cff00::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7100b4d300
void* Unk_23cff00::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7100b4d310
void Unk_23cff00::vf3(u64 index) {
    if (Unk_239f910_Base* resource = m_entries[index].field_8)
        resource->vf16(m_entries[index].field_10);
}

// 0x7100b4d450
void Unk_23cfec8::Unk_b4d450() {
    for (u64 i = 0; i < 9; i++) {
        if (Unk_239f910* resource = Unk_24ba760->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
}

// 0x7100b4d580
Unk_23cff68::Unk_23cff68() : m_entries() {
    Unk_27d8630 = this;
}

// 0x7100b4dbe0
u32 Unk_23cff68::vf0() {
    return 28;
}

// 0x7100b4dbf0
void* Unk_23cff68::vf1(u64 index) {
    return m_entries[index].field_0;
}

// 0x7100b4dc00
void* Unk_23cff68::vf2(u64 index) {
    return m_entries[index].field_8;
}

// 0x7100b4dc10
void Unk_23cff68::vf3(u64 index) {
    if (Unk_239f910_Base* resource = m_entries[index].field_8)
        resource->vf16(m_entries[index].field_10);
}
