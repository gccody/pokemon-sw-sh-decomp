// Scope: common
// What a portal is given: which way it faces, its centre and size, and its
// name, which it keeps a copy of. The portal is the Unk_3eebe0_Item of
// Unk_3ec960.cpp. Written from the executable. Placeholder names.
#include <math.h>
#include <string.h>
#include <types.h>

struct Unk_3ea700_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    f32 Unk_Dot(const Unk_3ea700_Vector& o) const { return field_0 * o.field_0 + field_4 * o.field_4 + field_8 * o.field_8; }
    void Unk_Normalize() {
        f32 length = sqrtf(field_0 * field_0 + field_4 * field_4 + field_8 * field_8);
        if (length != 0.0f) {
            field_0 /= length;
            field_4 /= length;
            field_8 /= length;
        } else {
            field_0 = 0.0f;
            field_4 = 0.0f;
            field_8 = 0.0f;
        }
    }
};
inline Unk_3ea700_Vector Unk_3ea700_Cross(const Unk_3ea700_Vector& a, const Unk_3ea700_Vector& b) {
    Unk_3ea700_Vector r;
    r.field_0 = a.field_4 * b.field_8 - a.field_8 * b.field_4;
    r.field_4 = a.field_8 * b.field_0 - a.field_0 * b.field_8;
    r.field_8 = a.field_0 * b.field_4 - a.field_4 * b.field_0;
    return r;
}

extern int Unk_2385820;
u32 Unk_3047c0(int poolId, void* ptr);
void* Unk_3045e0(int poolId, size_t size);

struct Unk_3ea700_Name {
    const char* field_0;
    bool field_8;  // it is a copy

    void Unk_Free() {
        if (field_0 != nullptr && field_8) {
            Unk_3047c0(Unk_2385820, const_cast<char*>(field_0));
            field_8 = false;
        }
    }
    void Unk_Own() {
        if (field_0 != nullptr && !field_8) {
            const char* text = field_0;
            u32 length = strlen(text);
            if (length != 0) {
                u32 size = length + 1;
                char* copy = static_cast<char*>(Unk_3045e0(Unk_2385820, size));
                field_0 = copy;
                if (copy != nullptr) {
                    memcpy(copy, text, size);
                    field_8 = true;
                }
            } else {
                field_0 = nullptr;
            }
        }
    }
    void Unk_Set(const char* text) {
        Unk_Free();
        field_0 = text;
    }
};
struct Unk_3ea700_Params {
    Unk_3ea700_Vector field_0;
    Unk_3ea700_Vector field_c;
    Unk_3ea700_Vector field_18;
    Unk_3ea700_Vector field_24;
    bool field_30;
    const char* field_38;
};
struct Unk_3ea700_Portal {
    Unk_3ea700_Vector field_0;  // from back to front
    Unk_3ea700_Vector field_c;  // up
    Unk_3ea700_Name field_18;
    u8 _28[0x20];
    Unk_3ea700_Vector field_48;
    Unk_3ea700_Vector field_54;
    Unk_3ea700_Vector field_60;
    u8 _6c[0x2c];
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_3ea700_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3ea700_Portal, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3ea700_Portal, field_98, 0x98);

// 0x71003ea700
void Unk_3ea700(void* portal, void* params_) {
    Unk_3ea700_Portal* self = static_cast<Unk_3ea700_Portal*>(portal);
    const Unk_3ea700_Params* params = static_cast<const Unk_3ea700_Params*>(params_);
    self->field_48.field_0 = params->field_18.field_0;
    self->field_48.field_4 = params->field_18.field_4;
    self->field_48.field_8 = params->field_18.field_8;
    self->field_0.field_0 = params->field_0.field_0;
    self->field_0.field_4 = params->field_0.field_4;
    self->field_0.field_8 = params->field_0.field_8;
    self->field_0.Unk_Normalize();
    self->field_c.field_0 = params->field_c.field_0;
    self->field_c.field_4 = params->field_c.field_4;
    self->field_c.field_8 = params->field_c.field_8;
    self->field_c.Unk_Normalize();
    self->field_60 = Unk_3ea700_Cross(self->field_c, self->field_0);
    self->field_54.field_0 = fabsf(params->field_24.field_0);
    self->field_54.field_4 = fabsf(params->field_24.field_4);
    self->field_54.field_8 = fabsf(params->field_24.field_8);
    self->field_18.Unk_Set(params->field_38);
    self->field_18.Unk_Own();
    self->field_98 = params->field_30;
}
