// Scope: common
// Queries of the handler objects (game/unk_82e410, see Handler.h) through the
// holder an object keeps at +0x18 (0x7100890c40-0x7100890e60): each asks one
// handler and hands back the first byte of its result. Placeholder names.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_8139d0;
void Unk_8139d0_clearField0(Unk_8139d0* self);

// The object they're given: the reader's state and the handlers' holder.
struct Unk_890c40_Self {
    u8 _0[0x10];
    Unk_8139d0* field_10;
    const Unk_7e0080* field_18;
};
PKMN_OFFSET_ASSERT(Unk_890c40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_890c40_Self, field_18, 0x18);

// What the handlers take: nothing, or a pointer.
struct Unk_853a40_Arg {};
struct Unk_850e50_Arg {};
struct Unk_852ff0_Arg {};
struct Unk_8648a0_Arg {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_8648a0_Arg, 0x8);
struct Unk_8552b0_Arg {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_8552b0_Arg, 0x8);
struct Unk_8631b0_Arg {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_8631b0_Arg, 0x8);
struct Unk_84fbe0_Arg {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_84fbe0_Arg, 0x8);

void Unk_853a40(Unk_23ae5c0* self, Unk_23acc98_Result& result, const Unk_853a40_Arg& arg);
void Unk_8648a0(Unk_23b1440* self, Unk_23acc98_Result& result, const Unk_8648a0_Arg& arg);
void Unk_8552b0(Unk_23ae740* self, Unk_23acc98_Result& result, const Unk_8552b0_Arg& arg);
void Unk_8631b0(Unk_23b1240* self, Unk_23acc98_Result& result, const Unk_8631b0_Arg& arg);
void Unk_84fbe0(Unk_23ae300* self, Unk_23acc98_Result& result, const Unk_84fbe0_Arg& arg);
void Unk_850e50(Unk_23ae3a0* self, Unk_23acc98_Result& result, const Unk_850e50_Arg& arg);
void Unk_852ff0(Unk_23ae540* self, Unk_23acc98_Result& result, const Unk_852ff0_Arg& arg);

// 0x7100890c40
void Unk_890c40(Unk_890c40_Self* self, bool* out) {
    Unk_8139d0_clearField0(self->field_10);
    Unk_853a40_Arg arg;
    Unk_23acc98_Result result;
    Unk_853a40(Unk_7e0080_Get17c0(self->field_18), result, arg);
    *out = result.field_0;
}

// 0x7100890c90
void Unk_890c90(Unk_890c40_Self* self, bool* out, void* value) {
    Unk_8648a0_Arg arg = {value};
    Unk_23acc98_Result result;
    Unk_8648a0(Unk_7e0080_Get1800(self->field_18), result, arg);
    *out = result.field_0;
}

// 0x7100890ce0
void Unk_890ce0(Unk_890c40_Self* self, bool* out, void* value) {
    Unk_8552b0_Arg arg = {value};
    Unk_23acc98_Result result;
    Unk_8552b0(Unk_7e0080_Get1820(self->field_18), result, arg);
    *out = result.field_0;
}

// 0x7100890d30
void Unk_890d30(Unk_890c40_Self* self, bool* out, void* value) {
    Unk_8631b0_Arg arg = {value};
    Unk_23acc98_Result result;
    Unk_8631b0(Unk_7e0080_Get17e0(self->field_18), result, arg);
    *out = result.field_0;
}

// 0x7100890d80
void Unk_890d80(Unk_890c40_Self* self, bool* out, void* value) {
    Unk_84fbe0_Arg arg = {value};
    Unk_23acc98_Result result;
    Unk_84fbe0(Unk_7e0080_Get1780(self->field_18), result, arg);
    *out = result.field_0;
}

// 0x7100890dd0
bool Unk_890dd0(Unk_890c40_Self* self) {
    Unk_8139d0_clearField0(self->field_10);
    Unk_850e50_Arg arg;
    Unk_23acc98_Result result;
    Unk_850e50(Unk_7e0080_Get17a0(self->field_18), result, arg);
    return result.field_0;
}

// 0x7100890e20
void Unk_890e20(Unk_890c40_Self* self) {
    Unk_8139d0_clearField0(self->field_10);
    Unk_852ff0_Arg arg;
    Unk_23acc98_Result result;
    Unk_852ff0(Unk_7e0080_Get1840(self->field_18), result, arg);
}
