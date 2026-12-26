// Scope: common
// What happens to the owner's items over time (vtable 0x7102383cc0), apart
// from Unk_2383cc0.cpp: 0x71003c2f40 there passes an argument that 0x71003c3020
// doesn't use, so it doesn't see its body. Written from the executable.
// Placeholder names.
#include "Unk_2383cc0.h"

bool Unk_3c4930(void* self, void* event, u32 time);
bool Unk_3c4a90(void* self, void* other);
bool Unk_3c4bd0(void* self, u32 count, bool active);
void Unk_3c3b10(void* self, void* item, u32 time, u8 channel);
void Unk_38f8d0(void* self, u32 id, void* event);
void Unk_39ea90(void* self, u32 id, void* key, void* transition);
void Unk_39ebc0(void* self, u32 id, void* key, f32 value);
void Unk_3c4810(Unk_3c44e0_Use* self, Unk_2383c58_Item* item, Unk_23837d0_Node* node);
void Unk_3c3c90(Unk_2383cc0* self, Unk_2383cc0_Uses* uses, Unk_3c44e0_Use* use);
extern void* Unk_24bbbf8;
extern void* Unk_24bbc08;

static inline Unk_3c44e0_Use* Unk_NewUse(Unk_2383c58_Item* item, Unk_23837d0_Node* node) {
    Unk_3c44e0_Use* use =
        static_cast<Unk_3c44e0_Use*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3c44e0_Use)));
    if (use != nullptr)
        Unk_3c4810(use, item, node);
    return use;
}

// 0x71003c3020: something happens to an item at a time: a use of its node goes
// into the node's list, by time. An end needs a use that it ends, one of the
// same item if `same`.
void Unk_3c3020(Unk_2383cc0* self,
                Unk_2383c58_Item* item,
                Unk_3c44e0_Event* event,
                u32 time,
                bool same,
                bool a5) {
    if (item->field_18.field_14 != 0)
        Unk_38f8d0(Unk_24bbc08, item->field_18.field_14, event);
    Unk_2383cc0_Uses* uses = self->field_10.Exists(item->field_40);
    if (uses == nullptr) {
        uses = self->field_10.Set(item->field_40, Unk_2383cc0_Uses());
        if (uses == nullptr)
            return;
    }
    Unk_23837d0_Node* node = item->field_40;
    if ((node->vf17() == 0 || node->vf17() == 10) && event->field_0 != 0xb0)
        return;
    Unk_3c44e0_Use* use = Unk_NewUse(item, node);
    if (use == nullptr)
        return;
    if (!Unk_3c4930(use, event, time)) {
        Unk_3c4880(use);
        return;
    }
    if (event->IsEnd()) {
        auto it = uses->Begin();
        for (; it != uses->End(); ++it) {
            if ((!same || (*it)->field_18 == use->field_18) && Unk_3c4a90(use, *it))
                break;
        }
        if (it == uses->End()) {
            Unk_3c4880(use);
            return;
        }
    }
    if (event->field_0 != 0x90 && !event->IsEnd()) {
        if (use->field_28.field_0 == 0xb0 &&
            (use->field_28.field_2 == 0x7b || use->field_28.field_2 == 0x78))
            Unk_3c3b10(self, use->field_18, time, use->field_28.field_1);
    }
    auto it = uses->BeginEx();
    for (; it != uses->End(); ++it) {
        if ((*it)->field_2c > use->field_2c)
            break;
    }
    uses->AddItem(use, it.item, it.prev);
}

// 0x71003c33f0: the time of the uses goes on. One whose time has come leaves
// its list; the end of a note waits in the second list until nothing plays.
void Unk_3c33f0(Unk_2383cc0* self, u32 count) {
    for (auto entry = self->field_10.Begin(); entry != self->field_10.End(); ++entry) {
        Unk_2383cc0_Uses& uses = (*entry).item;
        auto it = uses.BeginEx();
        while (it != uses.End()) {
            Unk_3c44e0_Use* use = *it;
            bool active = true;
            if (uses.field_10 & (1 << use->field_28.field_1))
                active = !use->field_28.IsEnd();
            if (Unk_3c4bd0(use, count, active)) {
                if (!use->field_28.IsNote())
                    Unk_3c3c90(self, &uses, use);
                it = uses.Erase(it);
                if (use->field_28.IsEnd()) {
                    use->field_10->field_10 = self;
                    self->field_20.AddLast(use);
                } else {
                    Unk_3c4880(use);
                }
            } else {
                ++it;
            }
        }
    }
    auto it = self->field_20.BeginEx();
    while (it != self->field_20.End()) {
        Unk_3c44e0_Use* use = *it;
        Unk_3c44e0_T* object = use->field_10;
        if (object->field_40.field_24 != 0 || object->field_68.field_24 != 0) {
            ++it;
        } else {
            it = self->field_20.Erase(it);
            object->field_10 = nullptr;
            Unk_3c5180(use);
            Unk_3c4880(use);
        }
    }
}

struct Unk_3c3c90_Key {
    Unk_3c3c90_Key()
        : field_0(nullptr),
          field_8(0),
          field_10(0),
          field_18(0xff),
          field_20(0xff),
          field_28(nullptr) {}

    Unk_23837d0_Object* field_0;
    u32 field_8;
    u8 _c[4];
    u32 field_10;
    u8 _14[4];
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u8 _21[7];
    void* field_28;
};
PKMN_SIZE_ASSERT(Unk_3c3c90_Key, 0x30);
struct Unk_3c3c90_Transition {
    u32 field_0;
    u32 field_4;
    bool field_8;
};

// 0x71003c3c90: a value that isn't a note's goes to the game parameters
void Unk_3c3c90(Unk_2383cc0*, Unk_2383cc0_Uses* uses, Unk_3c44e0_Use* use) {
    Unk_2383c58_Item* item = use->field_18;
    Unk_23837d0_Object* object = item->field_48 ? nullptr : item->field_10;
    u8 kind = use->field_28.field_0;
    u8 channel = use->field_28.field_1;
    u8 note;
    switch (kind) {
        case 0x80:
        case 0x90:
        case 0xa0:
            note = use->field_28.field_2;
            break;
        default:
            note = 0xff;
            break;
    }
    u32 id = item->field_3c;
    Unk_3c3c90_Key key;
    key.field_0 = object;
    key.field_8 = 0;
    key.field_18 = channel;
    key.field_20 = note;
    key.field_10 = id;
    if (kind == 0xb0) {
        u8 value = use->field_28.field_2;
        if (value == 0x78 || value == 0x7b)
            return;
        if (value == 0x79) {
            uses->field_10 = 0;
            Unk_3c3c90_Transition transition;
            transition.field_8 = false;
            transition.field_0 = 0;
            transition.field_4 = 4;
            for (u32 i = 1; i < 0x86; ++i)
                Unk_39ea90(Unk_24bbbf8, i, &key, &transition);
            return;
        }
        Unk_39ebc0(Unk_24bbbf8, value + 1, &key, use->field_28.field_3);
        if (use->field_28.field_2 == 0x40) {
            uses->field_10 &= ~(1 << use->field_28.field_1);
            uses->field_10 |= (use->field_28.field_3 > 0x3f) << use->field_28.field_1;
        }
    } else if (kind == 0xe0) {
        s32 bits = use->field_28.field_3 << 7 | use->field_28.field_2;
        f32 value = static_cast<f32>(bits) * 0.0078125f;
        Unk_39ebc0(Unk_24bbbf8, 0x83, &key, value);
    }
}
