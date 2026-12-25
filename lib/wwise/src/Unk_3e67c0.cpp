// Scope: common
// Wwise: finds the segment of an object's value and the next one, with how much
// of each is heard at that point, and notes whether they are other ones than
// before. Two classes with the same code. Placeholder names.
#include <types.h>

struct Unk_3e67c0_Params {
    u32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c;

    Unk_3e67c0_Params() : field_0(0), field_4(0.0f), field_8(1.0f), field_c(0) {}
};

struct Unk_3e67c0_Node {
    u8 _0[0x38];
    u64 field_38;
    u8 _40[0x8];
    u32 field_48;
    f32 field_4c;
    u32 field_50;
    f32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_3e67c0_Node, field_58, 0x58);

struct Unk_3e67c0_Place {
    u64 field_0;
    u64 field_8;
    Unk_3e67c0_Params field_10;
    u64 field_20;
    Unk_3e67c0_Params field_28;
    f32 field_38;

    Unk_3e67c0_Place() : field_0(~0ull), field_8(~0ull), field_20(~0ull), field_38(1.0f) {}
};
PKMN_OFFSET_ASSERT(Unk_3e67c0_Place, field_38, 0x38);

struct Unk_3e67c0_Arg1 {
    u8 _0[0x20];
    u64 field_20;
    Unk_3e67c0_Place field_28;
    bool field_68;
    bool field_69;

    void Unk_Set(const Unk_3e67c0_Place& place) {
        Unk_3e67c0_Place old = field_28;
        field_28 = place;
        if (old.field_8 != place.field_8) {
            field_68 = true;
            field_69 = true;
        }
        if (old.field_0 != place.field_0)
            field_69 = true;
    }
};
PKMN_OFFSET_ASSERT(Unk_3e67c0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e67c0_Arg1, field_68, 0x68);

struct Unk_3e67c0_Self {
    u8 _0[0x18];
    u8 field_18[8];
};
Unk_3e67c0_Node* Unk_3edcb0(void*, u64);
u64 Unk_3e8850(void*, void*, void*, void*, void*);

static inline Unk_3e67c0_Params Unk_3e67c0_Get(const Unk_3e67c0_Node* node, f32 t) {
    Unk_3e67c0_Params p;
    p.field_0 = node->field_48;
    p.field_8 = node->field_54;
    p.field_c = node->field_58;
    p.field_4 = (1.0f - t * t) * node->field_4c;
    return p;
}

// 0x71003e67c0
void* Unk_3e67c0(u64 a0, void* a1, void* a2) {
    Unk_3e67c0_Self* self = reinterpret_cast<Unk_3e67c0_Self*>(a0);
    Unk_3e67c0_Arg1* out = static_cast<Unk_3e67c0_Arg1*>(a1);
    Unk_3e67c0_Node* node = Unk_3edcb0(self->field_18, out->field_20);
    if (node == nullptr) {
        out->Unk_Set(Unk_3e67c0_Place());
        return nullptr;
    }
    Unk_3e67c0_Node* next;
    f32 t;
    Unk_3e67c0_Place place;
    place.field_0 = Unk_3e8850(node, a2, &node, &next, &t);
    place.field_8 = node->field_38;
    place.field_10 = Unk_3e67c0_Get(node, 1.0f - t);
    if (next != nullptr) {
        place.field_20 = next->field_38;
        place.field_28 = Unk_3e67c0_Get(next, t);
    }
    place.field_38 = t;
    out->Unk_Set(place);
    return node;
}

// 0x71003e6920
void* Unk_3e6920(u64 a0, void* a1, void* a2) {
    Unk_3e67c0_Self* self = reinterpret_cast<Unk_3e67c0_Self*>(a0);
    Unk_3e67c0_Arg1* out = static_cast<Unk_3e67c0_Arg1*>(a1);
    Unk_3e67c0_Node* node = Unk_3edcb0(self->field_18, out->field_20);
    if (node == nullptr) {
        out->Unk_Set(Unk_3e67c0_Place());
        return nullptr;
    }
    Unk_3e67c0_Node* next;
    f32 t;
    Unk_3e67c0_Place place;
    place.field_0 = Unk_3e8850(node, a2, &node, &next, &t);
    place.field_8 = node->field_38;
    place.field_10 = Unk_3e67c0_Get(node, 1.0f - t);
    if (next != nullptr) {
        place.field_20 = next->field_38;
        place.field_28 = Unk_3e67c0_Get(next, t);
    }
    place.field_38 = t;
    out->Unk_Set(place);
    return node;
}
