// Scope: common
// Wwise: what a list of an object's instances does with one argument.
// Placeholder names.
#include <types.h>

struct Unk_3a7380_Link {
    u8 _0[0x10];
    void* field_10;  // the game object
    u8 _18[0x30];
    Unk_3a7380_Link* field_48;
};
// The instance that a link is in.
struct Unk_3a7380_Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void* a1);
    virtual void vf8(s32 position, bool a2);
    virtual void vf9(f32 position, bool a2);

    static Unk_3a7380_Item* From(Unk_3a7380_Link* link) {
        return reinterpret_cast<Unk_3a7380_Item*>(reinterpret_cast<u64>(link) - 0x18);
    }

    u8 _8[0x10];
    u8 field_18[0x10];
    void* field_28;
    u8 _30[0x1a8];
    u32 field_1d8;  // its ID
};
PKMN_OFFSET_ASSERT(Unk_3a7380_Item, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3a7380_Item, field_1d8, 0x1d8);
struct Unk_3a7380_List {
    u8 _0[0x10];
    Unk_3a7380_Link* field_10;
};
struct Unk_3a7380_Self {
    u8 _0[0x70];
    Unk_3a7380_List* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a7380_Self, field_70, 0x70);

// Whether `value` is the one asked for, or any will do.
template <class T>
inline bool Unk_IsAny(T key, T value) {
    return key == 0 || key == value;
}

struct Unk_3a6ce0_Arg {
    u8 _0[8];
    void* field_8;  // the game object, or null
    u32 field_10;   // the instance's ID, or 0
    u8 _14[0x24];
    union {
        s32 i;
        f32 f;
    } field_38;
    u8 field_3c_0 : 1;  // whether the position is a part of the whole
    u8 field_3c_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3a6ce0_Arg, field_38, 0x38);

// 0x71003a6ce0: a new position for the instances asked for
void Unk_3a6ce0(void* a0, void* a1) {
    Unk_3a7380_Self* self = static_cast<Unk_3a7380_Self*>(a0);
    Unk_3a6ce0_Arg* arg = static_cast<Unk_3a6ce0_Arg*>(a1);
    if (!arg->field_3c_0) {
        s32 position = arg->field_38.i;
        if (position < 0)
            position = 0;
        if (self->field_70 == nullptr)
            return;
        for (Unk_3a7380_Link* it = self->field_70->field_10; it != nullptr; it = it->field_48) {
            Unk_3a7380_Item* item = Unk_3a7380_Item::From(it);
            if (Unk_IsAny(arg->field_8, it->field_10) && Unk_IsAny(arg->field_10, item->field_1d8))
                item->vf8(position, arg->field_3c_1);
        }
    } else {
        f32 position = arg->field_38.f;
        if (position < 0.0f)
            position = 0.0f;
        else if (position > 1.0f)
            position = 1.0f;
        if (self->field_70 == nullptr)
            return;
        for (Unk_3a7380_Link* it = self->field_70->field_10; it != nullptr; it = it->field_48) {
            Unk_3a7380_Item* item = Unk_3a7380_Item::From(it);
            if (Unk_IsAny(arg->field_8, it->field_10) && Unk_IsAny(arg->field_10, item->field_1d8))
                item->vf9(position, arg->field_3c_1);
        }
    }
}

// 0x71003a7380
void Unk_3a7380(void* a0, void* object, void* a2, u32 id) {
    Unk_3a7380_Self* self = static_cast<Unk_3a7380_Self*>(a0);
    if (self->field_70 == nullptr)
        return;
    for (Unk_3a7380_Link* it = self->field_70->field_10; it != nullptr; it = it->field_48) {
        Unk_3a7380_Item* item = Unk_3a7380_Item::From(it);
        if ((object == nullptr || it->field_10 == object) && (id == 0 || item->field_1d8 == id))
            item->vf7(a2);
    }
}
