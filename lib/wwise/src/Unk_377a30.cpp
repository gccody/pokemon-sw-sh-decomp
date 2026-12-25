// Scope: common
// The indexed objects that take a parameter's place for the entries of
// Unk_39d1b0.h, by the game object the entries belong to. Placeholder names.
#include <types.h>
#include "wwise/src/Unk_39d1b0.h"
#include "wwise/src/Unk_Indexed.h"

// What a parameter's place can take instead of a parameter: an indexed object
// that keeps the entries that follow it.
struct Unk_377a30_Object {
    virtual ~Unk_377a30_Object();
    virtual void vf2();
    virtual void vf3();

    static bool Unk_IsProduct(u32 property, s32 type) {
        return type != 1 && (property == 0 || property == 7);
    }

    u32 Unk_Add(Unk_3a3d40_Item* entry) {
        if (field_60.Exists(entry) != nullptr)
            return 1;
        Unk_3a3d40_Item** item = static_cast<Unk_3a3d40_Item**>(Unk_378ac0(&field_60, entry));
        if (item == nullptr)
            return 0x34;
        *item = entry;
        field_70 = field_70 | Unk_IsProduct(entry->key.field_8, entry->field_48);
        return 1;
    }

    // Takes the entry out: true when no other one of the same object is left.
    bool Unk_Remove(Unk_3a3d40_Item* entry) {
        for (auto it = entry->field_50.Begin(); it != entry->field_50.End(); ++it) {
            if ((*it).field_4 == field_10)
                return false;
        }
        field_60.Unset(entry);
        void* object = entry->key.field_0;
        for (auto it = field_60.Begin(); it != field_60.End(); ++it) {
            if ((*it).field_0->key.field_0 == object)
                return false;
        }
        return true;
    }

    Unk_377a30_Object* field_8;
    u32 field_10;  // its ID
    u32 field_14;
    u8 _18[0x48];
    Unk_39d1b0_Entries field_60;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_377a30_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_377a30_Object, field_70, 0x70);

// The objects a game object's entries follow.
struct Unk_378d40_Item {
    Unk_Empty<Unk_GrowArray<Unk_377a30_Object*>> field_0;
    void* key;
    Unk_378d40_Item* next;
};
struct Unk_378d40_Policy {
    static u32 Hash(void* key) { return static_cast<u32>(reinterpret_cast<u64>(key)); }
    static u32 Key(Unk_378d40_Item* item) { return Hash(item->key); }
    static void* Id(Unk_378d40_Item* item) { return item->key; }
    static Unk_378d40_Item*& Next(Unk_378d40_Item* item) { return item->next; }
};
typedef Unk_HashListBareEx<void*, Unk_378d40_Item, Unk_378d40_Policy> Unk_378d40_Table;

// 0x7100377a30
u32 Unk_377a30(void* a0, u32 id, void* a2) {
    Unk_378d40_Table* self = static_cast<Unk_378d40_Table*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a2);
    Unk_377a30_Object* object = reinterpret_cast<Unk_377a30_Object*>(Unk_IndexedGetAndAddRef<0x188>(id));
    if (object == nullptr)
        return 2;
    u32 result = 2;
    Unk_378d40_Item* item = self->Exists(entry->key.field_0);
    if (item == nullptr) {
        void* place = Unk_3045e0(Unk_237e820, sizeof(Unk_378d40_Item));
        if (place != nullptr) {
            item = new (place, Unk_Placement()) Unk_378d40_Item();
            item->key = entry->key.field_0;
            if (!self->Set(item)) {
                Unk_3047c0(Unk_237e820, item);
                item = nullptr;
            }
        }
    }
    if (item != nullptr) {
        bool found = false;
        for (auto it = item->field_0.Begin(); it != item->field_0.End(); ++it) {
            if (*it == object) {
                found = true;
                break;
            }
        }
        if (!found) {
            Unk_377a30_Object** added = item->field_0.AddLast();
            if (added != nullptr) {
                *added = object;
                object->vf2();
                found = true;
            }
        }
        if (found)
            result = object->Unk_Add(entry);
    }
    object->vf3();
    return result;
}

// 0x7100377de0
void Unk_377de0(void* a0, void* a1, u32 id) {
    Unk_378d40_Table* self = static_cast<Unk_378d40_Table*>(a0);
    Unk_3a3d40_Item* entry = static_cast<Unk_3a3d40_Item*>(a1);
    Unk_378d40_Item* item = self->Exists(entry->key.field_0);
    if (item == nullptr)
        return;
    auto it = item->field_0.Begin();
    while (it != item->field_0.End()) {
        Unk_377a30_Object* object = *it;
        if ((id == 0 || object->field_10 == id) && object->Unk_Remove(entry)) {
            it = item->field_0.Erase(it);
            object->vf3();
            continue;
        }
        ++it;
    }
    if (item->field_0.IsEmpty()) {
        item->field_0.Term();
        self->Unset(entry->key.field_0);
        Unk_3047c0(Unk_237e820, item);
    }
}
