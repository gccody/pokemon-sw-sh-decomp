#pragma once
// The nodes and the sets of followers that Unk_386530 and Unk_386bc0 go over.
// Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_3869d0.h"

extern void* Unk_24bbbf8;
bool Unk_3a4250(void* self, void* follower);
void Unk_39dd10(void* self, void* object, u64 properties);
void Unk_39dfc0(void* self, void* object, u64 properties);
void Unk_3a40f0(void* self, u64 properties, void* follower);
bool Unk_388a80(void* self, void* item);
void Unk_3869d0(void* self, void* key, const u64& wanted);

struct Unk_386530_Item {
    u8 _0[0x40];
};

struct Unk_386530_Data {
    void Add(u64 properties, void* follower) {
        Unk_386530_Item item;
        Unk_3a40f0(&item, properties, follower);
        if (Unk_388a80(&field_10, &item))
            field_8 &= properties;
    }
    void Remove(void* follower) {
        if (Unk_3a4250(&field_10, follower) && field_18 == 0)
            field_8 = 0xffffffffffffffff;
    }

    u64 field_0;  // the properties with something attached
    u64 field_8;  // the properties that all of the followers follow
    void* field_10;
    u32 field_18;
    u32 field_1c;
};

// An object with followers.
struct Unk_386530_Set {
    void Follow(void* follower, const u64& wanted) {
        if (field_8 == nullptr)
            return;
        u64 properties = field_8->field_0 & wanted;
        if (properties != 0) {
            if (field_8->field_18 == 0)
                Unk_39dd10(Unk_24bbbf8, this, field_8->field_0);
            field_8->Add(properties, follower);
        } else {
            field_8->Remove(follower);
        }
    }

    bool HasFollowers() const { return field_8 != nullptr && field_8->field_18 != 0; }

    void Unfollow(void* follower) {
        if (field_8 == nullptr)
            return;
        field_8->Remove(follower);
        if (!HasFollowers())
            Unk_39dfc0(Unk_24bbbf8, this, field_8->field_0);
    }

    void* field_0;
    Unk_386530_Data* field_8;
};

struct Unk_386530_Node {
    u8 _0[0x18];
    Unk_3869d0_Self field_18;
    Unk_386530_Set field_30;
    Unk_386530_Set field_40;
    u8 _50[0x28];
    Unk_386530_Node* field_78;
    Unk_386530_Node* field_80;
    u8 _88[0x10];
    u32 field_98;  // a bit for each of the properties from 17 on that the node sets for itself
    u32 field_9c_0 : 17;
    u32 field_9c_17 : 1;
    u32 field_9c_18 : 14;
    u8 _a0[0xb0];
    Unk_386530_Set field_150;
};
PKMN_OFFSET_ASSERT(Unk_386530_Node, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_386530_Node, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_386530_Node, field_150, 0x150);
