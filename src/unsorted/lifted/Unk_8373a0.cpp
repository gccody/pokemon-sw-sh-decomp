// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8383b0_Record;
struct Unk_8384e0;
struct Unk_8373a0_Self {
    void* field_0;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8373a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8373a0_Self, field_8, 0x8);
bool Unk_838620(const Unk_8383b0_Record*);
u16 Unk_8384f0(const Unk_8383b0_Record*, u8);
void Unk_816500(void*, u32, u16, ...);
u8 Unk_8384e0_getField30(const Unk_8384e0*);
void Unk_8374b0(u64, void*);

// 0x71008373a0
void Unk_8373a0(void* a0, void* a1) {
    Unk_8373a0_Self* self = static_cast<Unk_8373a0_Self*>(a0);
    if (!Unk_838620(static_cast<const Unk_8383b0_Record*>(a1))) {
        return;
    }
    void* p0 = self->field_0;
    u16 v0 = self->field_8;
    u32 v1 = Unk_8384f0(static_cast<const Unk_8383b0_Record*>(a1), 0);
    u32 v2 = Unk_8384f0(static_cast<const Unk_8383b0_Record*>(a1), 1);
    u32 v3 = Unk_8384f0(static_cast<const Unk_8383b0_Record*>(a1), 2);
    u32 v4 = Unk_8384f0(static_cast<const Unk_8383b0_Record*>(a1), 3);
    u32 v5 = Unk_8384f0(static_cast<const Unk_8383b0_Record*>(a1), 4);
    Unk_816500(p0, v0, 0xb5, v1, v2, v3, v4, v5,
               Unk_8384e0_getField30(static_cast<const Unk_8384e0*>(a1)), 0);
    Unk_8374b0(reinterpret_cast<u64>(self), a1);
}
