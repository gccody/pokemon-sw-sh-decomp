// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_762930;
struct Unk_1201370_Self {
    u8* field_0;
    u32* field_8;
    u64* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1201370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1201370_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1201370_Self, field_10, 0x10);
bool Unk_11611a0(u64);
u32 Unk_762930_call(const Unk_762930*);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);

// 0x7101201370
void Unk_1201370(void* a0, void* a1) {
    Unk_1201370_Self* self = static_cast<Unk_1201370_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (!Unk_11611a0(reinterpret_cast<u64>(p0))) {
        return;
    }
    u32 v0 = *self->field_8;
    u32 r0 = Unk_762930_call(
        static_cast<const Unk_762930*>(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
            *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))))));
    *self->field_0 &= v0 == r0;
    u8* p1 = self->field_0;
    u64* p2 = self->field_10;
    ++*p2;
}
