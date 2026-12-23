// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_5a0610_Object;
struct Unk_5c53a0_Table;
struct Unk_5c53a0_Table : flatbuffers::Table {
    const void* field_6() const { return GetPointer<const void*>(6); }
};
struct Unk_5c53a0_Self_18;
struct Unk_5c53a0_Self {
    u64 _0[0x3];
    Unk_5c53a0_Self_18* field_18;
    u8 _20[0x100];
    u8 field_120[0x20];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5c53a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5c53a0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5c53a0_Self, field_140, 0x140);
struct Unk_5c53a0_Self_18_190;
struct Unk_5c53a0_Self_18 {
    u64 _0[0x32];
    Unk_5c53a0_Self_18_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5c53a0_Self_18, field_190, 0x190);
f32 Unk_5a0870(const Unk_5a0610_Object*);
void Unk_5c55c0(void*, void*, f32);

// 0x71005c53a0
void Unk_5c53a0(void* a0) {
    Unk_5c53a0_Self* self = static_cast<Unk_5c53a0_Self*>(a0);
    if (self->field_18 == nullptr) {
        return;
    }
    f32 r0 = Unk_5a0870(reinterpret_cast<const Unk_5a0610_Object*>(self->field_120));
    const void* p0 = flatbuffers::GetRoot<Unk_5c53a0_Table>(self->field_18->field_190)->field_6();
    Unk_5c55c0(self->field_140, const_cast<void*>(p0), r0);
}
