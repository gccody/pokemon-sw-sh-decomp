// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62b0;
struct Unk_14e62b0_arg1;
struct Unk_fd1ae0_Self_738 {
    u64 _0[0xc];
    u8 field_60[0x23];
    u8 field_83;
};
PKMN_OFFSET_ASSERT(Unk_fd1ae0_Self_738, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fd1ae0_Self_738, field_83, 0x83);
struct Unk_fd1ae0_Self {
    u64 _0[0xe6];
    void* field_730;
    Unk_fd1ae0_Self_738* field_738;
};
PKMN_OFFSET_ASSERT(Unk_fd1ae0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fd1ae0_Self, field_738, 0x738);
void Unk_14e1a30(u64, bool);
void Unk_14e61e0(void*, void*, void*, void*);
void Unk_14e62b0_call(const Unk_14e62b0*, const Unk_14e62b0_arg1*);

// 0x7100fd1ae0
void Unk_fd1ae0(void* a0, bool a1) {
    Unk_fd1ae0_Self* self = static_cast<Unk_fd1ae0_Self*>(a0);
    Unk_fd1ae0_Self_738* p0 = self->field_738;
    u8 v0 = p0->field_83;
    if (a1) {
        if (v0 != 0) {
            return;
        }
        Unk_14e1a30(reinterpret_cast<u64>(p0), true);
        Unk_fd1ae0_Self_738* p1 = self->field_738;
        void* p2 = self->field_730;
        u64 l0;
        l0 = 0x100000000;
        void* p3 = p1->field_60;
        u64 l1;
        l1 = 0x100000001;
        Unk_14e61e0(p2, p3, &l0, &l1);
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_14e1a30(reinterpret_cast<u64>(p0), false);
    Unk_14e62b0_call(static_cast<const Unk_14e62b0*>(self->field_730),
                     reinterpret_cast<const Unk_14e62b0_arg1*>(self->field_738->field_60));
}
