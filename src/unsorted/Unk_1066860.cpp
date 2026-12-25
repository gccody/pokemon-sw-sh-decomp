// Scope: common
// What the parts of a record (Unk_10783c0.h) take over from a list of parts:
// each function sets the parts that differ and tells whether any did.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_10783c0.h"

bool Unk_1066af0(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other);
bool Unk_1066c80(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other);
bool Unk_10681c0(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other);
bool Unk_1068350(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other);
bool Unk_106a3e0(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other);
bool Unk_106a570(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other);
bool Unk_106a720(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other);

// 0x7101066860
bool Unk_1066860(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_180, other.field_170);
    const bool v1 = Unk_10783c0_Merge(&self->field_d0, other.field_c0);
    const bool rest = Unk_1066af0(self, other);
    return v0 | (v1 | rest);
}

// 0x7101066af0
bool Unk_1066af0(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_80, other.field_68);
    const bool rest = Unk_1066c80(self, other);
    return v0 | rest;
}

// 0x7101066c80
bool Unk_1066c80(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_50, other.field_38);
    const bool v1 = Unk_10783c0_Merge(&self->field_3c, other.field_24);
    const bool v2 = Unk_10783c0_Merge(&self->field_18, other.field_0);
    return v0 | (v1 | v2);
}

// 0x7101067fa0
bool Unk_1067fa0(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_1d0, other.field_110);
    const bool v1 = Unk_10783c0_Merge(&self->field_180, other.field_b4);
    const bool rest = Unk_10681c0(self, other);
    return v0 | (v1 | rest);
}

// 0x71010681c0
bool Unk_10681c0(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_80, other.field_64);
    const bool rest = Unk_1068350(self, other);
    return v0 | rest;
}

// 0x7101068350
bool Unk_1068350(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_50, other.field_34);
    const bool v1 = Unk_10783c0_Merge(&self->field_18, other.field_10);
    const bool v2 = Unk_10783c0_Merge(&self->field_8, other.field_0);
    return v0 | (v1 | v2);
}

// 0x710106a150
bool Unk_106a150(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_180, other.field_180);
    const bool v1 = Unk_10783c0_Merge(&self->field_d0, other.field_d0);
    const bool rest = Unk_106a3e0(self, other);
    return v0 | (v1 | rest);
}

// 0x710106a3e0
bool Unk_106a3e0(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_80, other.field_80);
    const bool rest = Unk_106a570(self, other);
    return v0 | rest;
}

// 0x710106a570
bool Unk_106a570(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_50, other.field_50);
    const bool v1 = Unk_10783c0_Merge(&self->field_3c, other.field_3c);
    const bool rest = Unk_106a720(self, other);
    return v0 | (v1 | rest);
}

// 0x710106a720
bool Unk_106a720(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_18, other.field_18);
    const bool v1 = Unk_10783c0_Merge(&self->field_8, other.field_8);
    const bool v2 = Unk_10783c0_Merge(&self->field_0, other.field_0);
    return v0 | (v1 | v2);
}
