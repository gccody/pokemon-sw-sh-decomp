// Scope: common
//
// Three colours kept in globals (0x71027e0c70, 0x71027e0c80, 0x71027e0c90),
// with their setters and resets, and the per-slot colour tables of an object
// whose entries are looked up by name. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// Four floats, copied as a whole.
struct Unk_ee3500_Color {
    float32x4_t value;
};
static_assert(sizeof(Unk_ee3500_Color) == 0x10, "Unk_ee3500_Color");

extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27e0c60;
extern Unk_ee3500_Color Unk_27e0c70;
extern Unk_ee3500_Color Unk_27e0c80;
extern Unk_ee3500_Color Unk_27e0c90;
// The colour the two others are reset to (all ones).
extern const Unk_ee3500_Color Unk_ee3500_One;

// An entry of the object at +0x218's table: the names its colours go by.
struct Unk_ee3500_Entry {
    u8 _0[0xd8];
    std::vector<Unk_5cfaf0_Name> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
static_assert(sizeof(Unk_ee3500_Entry) == 0x4c0, "Unk_ee3500_Entry");
PKMN_OFFSET_ASSERT(Unk_ee3500_Entry, field_d8, 0xd8);

struct Unk_ee3500_218 {
    u8 _0[0x290];
    Unk_ee3500_Entry* field_290;
};
PKMN_OFFSET_ASSERT(Unk_ee3500_218, field_290, 0x290);

// A slot: a colour per name of its entry.
struct Unk_ee3500_Slot {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
static_assert(sizeof(Unk_ee3500_Slot) == 0xc8, "Unk_ee3500_Slot");
PKMN_OFFSET_ASSERT(Unk_ee3500_Slot, field_80, 0x80);

struct Unk_ee3500_Object {
    // The index of a name in entry `i`, or -1.
    int Unk_FindName(int i, const Unk_5cfaf0_Name& name) const {
        const std::vector<Unk_5cfaf0_Name>& names = field_218->field_290[i].field_d8;
        auto it = std::find(names.begin(), names.end(), name);
        if (it == names.end())
            return -1;
        return static_cast<int>(it - names.begin());
    }

    u8 _0[0x218];
    Unk_ee3500_218* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_ee3500_Slot> field_320;
};
PKMN_OFFSET_ASSERT(Unk_ee3500_Object, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ee3500_Object, field_320, 0x320);

// 0x7100ee3500: the colour named "OnGameColor", in every slot.
void Unk_ee3500(void* object, void* color) {
    Unk_ee3500_Object* self = static_cast<Unk_ee3500_Object*>(object);
    const Unk_5cfad0_Literal key("OnGameColor");
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, key.Unk_5cfad0());
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = *static_cast<const float32x4_t*>(color);
    }
}

// 0x7100ee36b0: the first slot's colour of a name, or zero.
float32x4_t Unk_ee36b0(const Unk_ee3500_Object* self, const Unk_5cfaf0_Name& name) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            return self->field_320.at(i).field_80.at(index);
    }
    return vdupq_n_f32(0.0f);
}

// 0x7100ee37c0: a name's colour, in every slot.
void Unk_ee37c0(Unk_ee3500_Object* self, const Unk_5cfaf0_Name& name, const float32x4_t& color) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = color;
    }
}

// 0x7100ee3bb0
void Unk_ee3bb0(const Unk_ee3500_Color* color) {
    Unk_27e0c70 = *color;
}

// 0x7100ee3bd0
void Unk_ee3bd0() {
    Unk_27e0c60.Reset();
    Unk_27e0c70.value = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
}

// 0x7100ee3c20
void Unk_ee3c20(void* color) {
    Unk_27e0c80 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c40
void Unk_ee3c40() {
    Unk_27e0c80 = Unk_ee3500_One;
}

// 0x7100ee3c60
void Unk_ee3c60(void* color) {
    Unk_27e0c90 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c80
void Unk_ee3c80() {
    Unk_27e0c90 = Unk_ee3500_One;
}

// The object Unk_24ba5a8 holds at +0x88: counted as gflib3's Unk_239a4c0
// objects are (src/gflib3/Unk_239a4c0.h), with what it holds at +0x58
// (Unk_ee72b0_Owner's shape, src/unsorted/Unk_ee72b0.h).
struct Unk_ee72b0_Owner : public Unk_239a4c0 {
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_Owner, field_58, 0x58);

// A reference to it, held while it's read.
class Unk_ee3aa0_OwnerRef {
public:
    explicit Unk_ee3aa0_OwnerRef(Unk_ee72b0_Owner* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_ee3aa0_OwnerRef() {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
    }

    Unk_ee72b0_Owner* m_ptr;
};

struct Unk_ee3aa0_24ba5a8 {
    u8 _0[0x88];
    Unk_ee72b0_Owner* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_24ba5a8, field_88, 0x88);

extern Unk_ee3aa0_24ba5a8* Unk_24ba5a8;

// Four rows of four floats.
struct Unk_ee3aa0_Matrix {
    float32x4_t field_0[4];
};
static_assert(sizeof(Unk_ee3aa0_Matrix) == 0x40, "Unk_ee3aa0_Matrix");

struct Unk_ee3aa0_128 {
    u8 _0[0x60];
    Unk_ee3aa0_Matrix field_60;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_128, field_60, 0x60);

// The object Unk_ee7830 gives the first of.
class Unk_ee3aa0_Object : public Unk_239a418 {
public:
    u8 _60[0x128 - 0x60];
    Unk_ee3aa0_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Object, field_128, 0x128);

Unk_239a418_Ref<Unk_ee3aa0_Object> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);

struct Unk_ee3aa0_310 {
    u32 field_0;
};

struct Unk_ee3aa0_238 {
    u8 _0[0x310];
    Unk_ee3aa0_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_238, field_310, 0x310);

struct Unk_ee3aa0_Target {
    u8 _0[0x238];
    Unk_ee3aa0_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_238, 0x238);

struct Unk_ee3aa0_Self {
    Unk_ee3aa0_Target* field_0;
};

void Unk_17bf3a0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);
void Unk_17bf8d0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);

// A row without its w.
inline float32x4_t Unk_ee3aa0_XYZ(float32x4_t row) {
    const uint32x4_t xyz = {0xffffffff, 0xffffffff, 0xffffffff, 0};
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(row), xyz));
}

// 0x7100ee3aa0: the first object's matrix, without its rows' w, handed on as
// the target's flags say.
// NON_MATCHING: register allocation and order: the original loads the mask
// after the rows and masks each row in place (v0-v3 with v4); this loads the
// mask first (v0) and the rows into v1-v4.
void Unk_ee3aa0(Unk_ee3aa0_Self* self) {
    Unk_239a418_Ref<Unk_ee3aa0_Object> object =
        Unk_ee7830(Unk_ee3aa0_OwnerRef(Unk_24ba5a8->field_88).m_ptr, 0);
    const Unk_ee3aa0_Matrix& source = object.m_ptr->field_128->field_60;
    float32x4_t x = Unk_ee3aa0_XYZ(source.field_0[0]);
    float32x4_t y = Unk_ee3aa0_XYZ(source.field_0[1]);
    float32x4_t z = Unk_ee3aa0_XYZ(source.field_0[2]);
    float32x4_t w = Unk_ee3aa0_XYZ(source.field_0[3]);
    Unk_ee3aa0_Matrix matrix = {{x, y, z, w}};
    u32 flags = self->field_0->field_238->field_310->field_0;
    if (flags & 1)
        Unk_17bf3a0(self, &matrix);
    else if (flags & 2)
        Unk_17bf8d0(self, &matrix);
}
