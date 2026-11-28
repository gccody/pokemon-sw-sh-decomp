// Scope: common
// The virtual functions of Unk_24322c8 (src/unsorted/Unk_1364030.h): the
// reset, reads and writes of its block, and the setters of its entries.
#include "unsorted/Unk_1364030.h"

#include <cstring>

#include "unsorted/unk_133d350/Unk_13b0640.h"

// 0x710137e480: one of its two stores.
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const int& which);

// 0x7100e91a80: fills the entries of the block from the manager.
void Unk_e91a80(Unk_13b0640_Manager* manager);

// The block's key in the store.
extern const u32 Unk_1f33d68;

static void Unk_Write(Unk_24322c8* self) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_1364a00_T* data = &self->field_60;
    u64 size = sizeof(self->field_60);
    store->Unk_13456e0(Unk_1f33d68, data, size);
}

// 0x71013647e0
void Unk_24322c8::vf7() {
    std::memset(field_60.field_0, 0, sizeof(field_60.field_0));
    for (Unk_1364a00_Entry& entry : field_60.field_0) {
        entry.field_0 = Unk_1364a00_Key();
        entry.field_8 = 1;
    }
    {
        Unk_239a418_Ref2<Unk_13b0640_Manager> manager = Unk_24ba5a8->field_90;
        Unk_e91a80(manager.m_ptr);
    }
    Unk_Write(this);
}

// 0x7101364b40
void Unk_24322c8::vf8() {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_1364a00_T* data = &field_60;
    u64 size = sizeof(field_60);
    if (!store->Unk_1346030(Unk_1f33d68, data, size).field_0 && store->field_58 != nullptr)
        store->field_58->vf10(&Unk_1f33d68);
}

// 0x7101364bd0
void Unk_24322c8::vf9() {
    Unk_Write(this);
}

// 0x7101364c30
void Unk_24322c8::Unk_1364c30(const int& index, const Unk_1364a00_Key& key) {
    field_60.field_0[index].field_0 = key;
}

// 0x7101364c50
void Unk_24322c8::Unk_1364c50(const int& index, const u8& flag) {
    field_60.field_0[index].field_8 = flag;
}
