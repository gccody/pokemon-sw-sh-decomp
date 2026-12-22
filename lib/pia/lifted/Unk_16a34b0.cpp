// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1655190;
struct Unk_16a7ec0;
struct Unk_16afc90;
struct Unk_16a34b0_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_16a34b0_Self, field_70, 0x70);
struct Unk_16a3600_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x30];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16a3600_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a3600_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a3600_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a3600_Self, field_78, 0x78);
void Unk_1655190_update(Unk_1655190*);
void Unk_16ae240(void*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16afc90_set(Unk_16afc90*, u64);
void Unk_16a3670(void*);
extern void* Unk_27fb2d8;

// 0x71016a34b0
bool Unk_16a34b0(void* a0, void* a1) {
    Unk_16a34b0_Self* self = static_cast<Unk_16a34b0_Self*>(a0);
    if (self->field_70 != nullptr) {
        return false;
    }
    self->field_70 = a1;
    Unk_1655190_update(static_cast<Unk_1655190*>(a1));
    return true;
}

// 0x71016a3600
u32 Unk_16a3600(void* a0) {
    Unk_16a3600_Self* self = static_cast<Unk_16a3600_Self*>(a0);
    Unk_16ae240(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)));
    Unk_16afc90_set(static_cast<Unk_16afc90*>(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8))), reinterpret_cast<u64>(self));
    self->field_78 = 1;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a3670));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LeaveMeshJob::WaitLeaveResponse");
    return 5;
}
