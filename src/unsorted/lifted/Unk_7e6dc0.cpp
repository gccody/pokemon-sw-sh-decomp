// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7cb310;
struct Unk_7cd930;
struct Unk_7cd940;
struct Unk_7fe2b0;
struct Unk_7e6dc0_Local34 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Local34, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Local34, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Local34, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Local34, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Local34, field_10, 0x10);
struct Unk_7e6dc0_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e6dc0_Self, field_68, 0x68);
bool Unk_7cd930_get(const Unk_7cd930*);
bool Unk_7ca080(const Unk_7c2d80_Main*);
bool Unk_7cb310_get(const Unk_7cb310*);
u16 Unk_803a50(void*, u8);
void* Unk_7fe2b0_getField168(const Unk_7fe2b0*);
void Unk_7cd940_call(const Unk_7cd940*, void*, u64);

// 0x71007e6dc0
void Unk_7e6dc0(void* a0) {
    Unk_7e6dc0_Self* self = static_cast<Unk_7e6dc0_Self*>(a0);
    if (!Unk_7cd930_get(static_cast<const Unk_7cd930*>(self->field_60))) {
        return;
    }
    if (!Unk_7ca080(static_cast<const Unk_7c2d80_Main*>(self->field_60))) {
        return;
    }
    if (Unk_7cb310_get(static_cast<const Unk_7cb310*>(self->field_60))) {
        return;
    }
    u32 l0[0x5];
    l0[0] = Unk_803a50(Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)), 0);
    l0[1] = Unk_803a50(Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)), 1);
    l0[2] = Unk_803a50(Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)), 2);
    l0[3] = Unk_803a50(Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)), 3);
    l0[4] = Unk_803a50(Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68)), 4);
    Unk_7cd940_call(static_cast<const Unk_7cd940*>(self->field_60), l0, 5);
}
