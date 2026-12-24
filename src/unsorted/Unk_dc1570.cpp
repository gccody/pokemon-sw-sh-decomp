// Scope: common
// Sorts a list of placed objects by one coordinate, puts their figures in a row, and sorts by the
// other. Each sort is an instance of its own of libc++'s, from __sort to
// __insertion_sort_incomplete. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
Unk_239a418_Type* Unk_d139c0();
struct Unk_23e85b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d139c0());
        return &type;
    }
};

struct Unk_dbfc30_Item_0 {
    virtual void vf0();
    u64 _8[0x9];
};
struct Unk_dbfc30_Item_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_dbfc30_Item : Unk_dbfc30_Item_0, Unk_dbfc30_Item_50 {
    u64 _58[0xd];
    f32 field_c0;
    f32 field_c4;
};
PKMN_SIZE_ASSERT(Unk_dbfc30_Item, 0xc8);

// What the list says of its items: the object at 0x50 is what tells their kind.
struct Unk_dbfc30_Entry {
    u64 _0[0xa];
    Unk_dbfc30_Item_50 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dbfc30_Entry, field_50, 0x50);

inline Unk_dbfc30_Item* Unk_Cast(Unk_dbfc30_Item_50& object) {
    return Unk_IsKind(object.vf0(), Unk_23e85b0::Unk_GetType())
               ? static_cast<Unk_dbfc30_Item*>(&object)
               : nullptr;
}

struct Unk_dbfc30_Result {
    u64 _0[0x41];
    Unk_dbfc30_Entry** field_208;
    Unk_dbfc30_Entry** field_210;

    Unk_dbfc30_Item* Find() const {
        for (Unk_dbfc30_Entry **it = field_208, **end = field_210; it != end; ++it) {
            if (Unk_dbfc30_Item* item = Unk_Cast((*it)->field_50))
                return item;
        }
        return nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_210, 0x210);
Unk_dbfc30_Result* Unk_dbfc30(void*);

struct Unk_dc1570_Vector {
    float32x4_t field_0;
    f32 X() const { return vgetq_lane_f32(field_0, 0); }
    f32 Z() const { return vgetq_lane_f32(field_0, 2); }
};
struct Unk_dc1570_Entry {
    u64 _0[0xa];
    u8 field_50[0x60];
    Unk_dc1570_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_dc1570_Entry, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dc1570_Entry, field_b0, 0xb0);

struct Unk_dc1570_Self {
    u64 _0[0x6e];
    Unk_dc1570_Entry* field_370[0x1e];
    u32 _460;
    s32 field_464;
    u8 _468[0x20];
    Unk_dc1570_Entry** field_488;
    Unk_dc1570_Entry** field_490;
};
PKMN_OFFSET_ASSERT(Unk_dc1570_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_dc1570_Self, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_dc1570_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_dc1570_Self, field_490, 0x490);

// 0x7100dc1570
void Unk_dc1570(void* a0) {
    Unk_dc1570_Self* self = static_cast<Unk_dc1570_Self*>(a0);
    std::sort(self->field_488, self->field_490,
              [](const Unk_dc1570_Entry* a, const Unk_dc1570_Entry* b) {
                  return a->field_b0.Z() < b->field_b0.Z();
              });
    f32 z = 100000.0f;
    for (s32 i = 0; i < self->field_464; i++) {
        Unk_dc1570_Entry* entry = self->field_370[i];
        if (entry == nullptr)
            break;
        if (entry->field_b0.Z() < z)
            z = entry->field_b0.Z();
    }
    f32 x = 270.0f;
    for (Unk_dc1570_Entry **it = self->field_488, **end = self->field_490; it != end; ++it) {
        Unk_dbfc30_Item* item = Unk_dbfc30((*it)->field_50)->Find();
        item->field_c0 = z;
        item->field_c4 = x;
        x += 7.5f;
    }
    std::sort(self->field_488, self->field_490,
              [](const Unk_dc1570_Entry* a, const Unk_dc1570_Entry* b) {
                  return a->field_b0.X() < b->field_b0.X();
              });
}
