// Scope: common
// The table of named counters (Unk_165d420.h): its creation, its destructor
// and an entry's members. The table's constructor and Unk_165d780 are in
// Unk_165d7e0.cpp: the constructor calls the entries' constructor, and
// Unk_165d780 the table's destructor, which clang would inline here.
#include "pia/common/Unk_165d420.h"

#include <string.h>

#include "pia/common/Unk_17162d0.h"

void* operator new(size_t size, pead::Heap* heap, int alignment) noexcept;
inline void* operator new(size_t, void* where) noexcept {
    return where;
}

bool Unk_16524a0_get();
bool Unk_16528c0_get();
void Unk_165da10_update(u64 entry);

// 0x710165d660
nn::pia::Unk_165e060 Unk_165d660() {
    if (!Unk_16524a0_get()) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_16528c0_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb008 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c0f>();
    }
    u8* memory = static_cast<u8*>(operator new(sizeof(Unk_165d8e0_arg0), Unk_1652bd0(), 8));
    if (memory != nullptr) {
        for (u32 i = 0; i < sizeof(Unk_165d8e0_arg0); i++) {
            memory[i] = 0;
        }
    }
    Unk_27fb010 = memory;
    if (Unk_27fb010 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    Unk_27fb008 = new (Unk_27fb010) Unk_165d8e0_arg0();
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710165d860
void Unk_165d860(Unk_165d8e0_arg0* self) {
    for (s32 i = 11; i >= 0; i--) {
        Unk_165da10_update(reinterpret_cast<u64>(&self->m_Entries[i]));
    }
}

// 0x710165d8e0
Unk_165d9b0_arg0* Unk_165d8e0(Unk_165d8e0_arg0* self, s32 index) {
    if (static_cast<u32>(index) >= 12) {
        return nullptr;
    }
    return &self->m_Entries[index];
}

// 0x710165d940
Unk_165d9b0_arg0::Unk_165d9b0_arg0() {
    m_Enabled = false;
    Unk_165d9b0(this, "(No name)");
    m_Min = 0x7fffffffffffffff;
    m_Max = -0x7fffffffffffffff - 1;
    m_Last = 0;
    m_Count = 0;
}

// 0x710165d9b0
void Unk_165d9b0(Unk_165d9b0_arg0* self, const char* name) {
    size_t length = strlen(name);
    if (length > sizeof(self->m_Name) - 1) {
        length = sizeof(self->m_Name) - 1;
    }
    memcpy(self->m_Name, name, length);
    self->m_Name[length] = '\0';
}

// 0x710165da20
void Unk_165da20(Unk_165d9b0_arg0* self, s64 value) {
    if (!self->m_Enabled) {
        return;
    }
    if (value < self->m_Min) {
        self->m_Min = value;
    }
    if (value > self->m_Max) {
        self->m_Max = value;
    }
    self->m_Last = value;
    self->m_Count++;
}
