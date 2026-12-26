// Scope: common
// An object of the field each frame: its shapes on or off by how far it is, and whether it's
// shown.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_5cbe20 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    bool field_60;
};

struct Unk_27e0720_Data {
    u8 _0[0x54];
    u32 field_54;
};
extern Unk_27e0720_Data* Unk_27e0720;

struct Unk_c63670;
bool Unk_c73880(void* self);
void Unk_c73490(void* self, bool a1);
void Unk_c63670_set(const Unk_c63670* self, bool a1);
void Unk_d0a120(void* self);
void Unk_dee7a0(void* self, u64 object);

struct Unk_d09ee0_Shape {
    // What it leads to, while it's still there.
    Unk_23991b0* Unk_Object() const {
        if (field_80.m_ptr == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_239a418_Handle> handle(field_80);
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
        if (interface == nullptr || !Unk_IsKind<Unk_23991b0>(interface->vf_type()))
            return nullptr;
        return static_cast<Unk_23991b0*>(interface);
    }

    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};

struct Unk_d09ee0_Self {
    u8 _0[0x238];
    bool field_238;
    u8 _239[0x350 - 0x239];
    Unk_d09ee0_Shape* field_350;
    u8 _358[0x4dc - 0x358];
    f32 field_4dc;
    u8 _4e0[0x514 - 0x4e0];
    f32 field_514;
    u8 _518[0xb10 - 0x518];
    void* field_b10;
    u8 _b18[0xbb0 - 0xb18];
    bool field_bb0;
    u8 _bb1[3];
    u32 field_bb4;
    bool field_bb8;
    bool field_bb9;
    bool field_bba;
    bool field_bbb;
};
PKMN_OFFSET_ASSERT(Unk_d09ee0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_d09ee0_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_d09ee0_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_d09ee0_Self, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_d09ee0_Self, field_bb0, 0xbb0);

// 0x7100d09ee0
void Unk_d09ee0(void* a0) {
    Unk_d09ee0_Self* self = static_cast<Unk_d09ee0_Self*>(a0);
    if (self->field_b10 != nullptr && !self->field_bb0) {
        if (Unk_c73880(self->field_b10)) {
            if (self->field_4dc <= 0.0f)
                Unk_c73490(self->field_b10, false);
        } else if (self->field_4dc > 0.0f) {
            Unk_c73490(self->field_b10, true);
        }
    }
    if (self->field_350 != nullptr) {
        Unk_23991b0* object = self->field_350->Unk_Object();
        if (object != nullptr) {
            if (object->field_60) {
                if (self->field_514 <= 0.0f)
                    object->field_60 = false;
            } else if (self->field_514 > 0.0f) {
                object->field_60 = true;
            }
        }
    }
    const u32 frame = Unk_27e0720->field_54;
    if (self->field_bb9) {
        if (self->field_bb4 == frame) {
            if (self->field_bb8)
                Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self), true);
        } else if (self->field_bb8) {
            Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self), false);
        }
    } else if (self->field_bb8) {
        Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self), false);
    }
    Unk_d0a120(self);
    if (!self->field_238 && self->field_4dc <= 0.0f)
        self->field_bba = self->field_514 <= 0.0f;
    else
        self->field_bba = false;
    self->field_bbb = !self->field_bba || self->field_bb4 == frame;
    if (self->field_bbb)
        Unk_dee7a0(Unk_27e0720, reinterpret_cast<u64>(self));
}
