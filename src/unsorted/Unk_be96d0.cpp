// Scope: common
// A command that locks the object at its +0x90: what sends it an item, and two
// setters that hand their argument to one of the objects at the locked one's
// +0x2c8 and then send it. They're one file: the item's reference is known not to
// change across the call. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c00060.h"

// One of the objects at the locked one's +0x2c8.
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}

class Unk_be96d0_Item : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void* value);
    virtual void vf11(u64 value);
};

// The part of the locked object used here.
struct Unk_be96d0_Data {
    u8 _0[0x2c8];
    Unk_239a418_Ref<Unk_be96d0_Item> field_2c8[1];
};
PKMN_OFFSET_ASSERT(Unk_be96d0_Data, field_2c8, 0x2c8);

// The command's fields used here.
class Unk_be98d0_Self : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_be96d0_Item> Unk_Current() const {
        Unk_239a418_Ref<Unk_23d9690> object = Unk_Lock<Unk_23d9690>(field_90);
        return reinterpret_cast<Unk_be96d0_Data*>(object.m_ptr)
            ->field_2c8[static_cast<u8>(field_378 - 30)];
    }

    u8 _60[0x30];
    Unk_239a418_Handle* field_90;
    u8 _98[0x2d0];
    u32 field_368;
    u8 _36c[0xc];
    u32 field_378;
    u8 _37c[4];
    bool field_380;
    bool field_381;
    u8 _382[2];
    bool field_384;
};
PKMN_OFFSET_ASSERT(Unk_be98d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be98d0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_be98d0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_be98d0_Self, field_384, 0x384);

struct Unk_14a91a0;
void Unk_14a92d0(void* self, bool, bool);
void Unk_14a91a0_set(Unk_14a91a0* self);
void Unk_c18130(void* self, void* name);

// 0x7100be97c0
void Unk_be97c0(Unk_be98d0_Self* self, Unk_239a418_Ref<Unk_be96d0_Item> item) {
    Unk_14a92d0(item.m_ptr, false, false);
    if (self->field_384 || !self->field_380) {
        if (!self->field_384)
            Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(item.m_ptr));
        self->field_380 = true;
    }
    if (self->field_381) {
        {
            Unk_239a418_Ref<Unk_23d9690> object = self->field_90 != nullptr
                                                      ? Unk_Lock<Unk_23d9690>(self->field_90)
                                                      : Unk_239a418_Ref<Unk_23d9690>();
            Unk_c18130(object.m_ptr,
                       Unk_AddressOf(Unk_5cfad0_Literal("message_wait").Unk_5cfad0()));
        }
        self->field_368 = 0;
    }
}

// 0x7100be96d0
// NON_MATCHING: the locked object's pointer is read once and kept for the release where the item
// is null; the original reads it again on both paths.
void Unk_be96d0(void* command, u64 value) {
    Unk_be98d0_Self* self = static_cast<Unk_be98d0_Self*>(command);
    Unk_239a418_Ref<Unk_be96d0_Item> item = self->Unk_Current();
    item.m_ptr->vf11(value);
    Unk_be97c0(self, item);
}

// 0x7100be98d0
// NON_MATCHING: the locked object's pointer is read once and kept for the release where the item
// is null; the original reads it again on both paths.
void Unk_be98d0(Unk_be98d0_Self* self, const Unk_239a418_Ref2<Unk_239a418>& value) {
    Unk_239a418_Ref<Unk_be96d0_Item> item = self->Unk_Current();
    item.m_ptr->vf10(value.m_ptr);
    Unk_be97c0(self, item);
}
