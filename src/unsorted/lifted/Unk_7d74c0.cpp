// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7d74c0_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7d74c0_Self, field_e0, 0xe0);
u16 Unk_7f09e0(Unk_7ee6b0*, const Unk_7ee6b0_Field*);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7f0670(const Unk_7ee6b0*, u32);

// 0x71007d74c0
bool Unk_7d74c0(void* a0, void* a1) {
    Unk_7d74c0_Self* self = static_cast<Unk_7d74c0_Self*>(a0);
    void* p0 = self->field_e0;
    u16 r0 = Unk_7f09e0(static_cast<Unk_7ee6b0*>(a1), static_cast<const Unk_7ee6b0_Field*>(p0));
    void* p1 = self->field_e0;
    bool r1 = Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(p1), 2);
    if (r1) {
        return true;
    }
    bool r2 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x20);
    if (r2) {
        return true;
    }
    bool r3 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x15);
    if (r0 == 0x116) {
        return true;
    }
    if (r3) {
        return true;
    }
    u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0x13);
    if (r4 == 0x1a) {
        return false;
    }
    bool r5 = Unk_7f0670(static_cast<const Unk_7ee6b0*>(a1), 2);
    if (r5) {
        return false;
    }
    bool r6 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x1f);
    if (r6) {
        return false;
    }
    bool r7 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x21);
    return (r0 != 0x21d & !r7) != 0;
}
