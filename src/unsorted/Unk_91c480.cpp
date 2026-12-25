// Scope: common
#include <types.h>
struct Unk_14e62c0_Cell;
struct Unk_91c480_Self {
    u64 _0[0xc6];
    void* field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_638, 0x638);
bool Unk_14e6dd0(void*, void*);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
struct Unk_91c480_Entry {
    u64 field_0[3];
};
extern const Unk_91c480_Entry Unk_23be410[8] __attribute__((visibility("hidden")));

// 0x710091c480
void Unk_91c480(void* a0) {
    Unk_91c480_Self* self = static_cast<Unk_91c480_Self*>(a0);
    if (Unk_14e6dd0(self->field_630, &self->field_638)) {
        return;
    }
    u32 row = 0;
    for (const Unk_91c480_Entry& entry : Unk_23be410) {
        void* p0 = self->field_630;
        u64 l0 = 0;
        Unk_14e62c0(reinterpret_cast<u64>(p0), entry.field_0[0],
                    reinterpret_cast<Unk_14e62c0_Cell*>(&l0), nullptr);
        if (Unk_14e6dd0(p0, &l0)) {
            break;
        }
        ++row;
    }
    self->field_638 = static_cast<u64>(row) << 0x20;
}
