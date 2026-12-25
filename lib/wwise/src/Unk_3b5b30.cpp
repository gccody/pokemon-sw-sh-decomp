// Scope: common
// The media an event keeps ready for the nodes it plays: a map from a node and
// an event to the IDs of what is prepared, with its mutex. Placeholder names.
#include <nn/os.h>
#include <types.h>

#include "sorted_array.h"

typedef Unk_SortedKeyArray<u32, u32, Unk_KeyIsItem<u32>> Unk_3b5b30_Ids;
extern template u32* Unk_SortedKeyArray<u32, u32, Unk_KeyIsItem<u32>>::Set(u32);

struct Unk_2383770_Key {
    u32 field_0;
    u32 field_4;
};

struct Unk_35f4e0_T;

struct Unk_NodeKey {
    void* field_0;
    u32 field_8;
    u32 _c;
    u32 field_10;
    u32 _14;
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u8 _21[7];
    void* field_28;

    explicit Unk_NodeKey(void* node)
        : field_0(node),
          field_8(0),
          field_10(0),
          field_18(0xff),
          field_20(0xff),
          field_28(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_NodeKey, 0x30);

// The key of all instances of a node.
struct Unk_3b6d00_NodeKey : Unk_NodeKey {
    explicit Unk_3b6d00_NodeKey(void* node) : Unk_NodeKey(nullptr) { field_0 = node; }
};

// A piece of media.
struct Unk_3b5b30_Source {
    u32 field_0;
    u32 id;
    u32 size;
    u16 flags;
    u8 _e[0xc];
    u16 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_3b5b30_Source, field_1a, 0x1a);

// What the cache is told about it.
struct Unk_3b5b30_Info {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u64 field_10;
    bool field_18;
    u32 field_1c;
    u32 field_20;

    Unk_3b5b30_Info(u32 a, u32 id, bool b)
        : field_0(0), field_4(a), field_8(0), field_10(0), field_18(b), field_1c(id), field_20(0) {}
};
PKMN_SIZE_ASSERT(Unk_3b5b30_Info, 0x28);

struct Unk_3b5b30_Node {
    virtual ~Unk_3b5b30_Node();
    u8 _8[0x48];
    u32 field_50;  // reference count

    void AddRef() { ++field_50; }
    void Release() {
        if (--field_50 == 0) {
            int pool = Unk_237e820;
            this->~Unk_3b5b30_Node();
            Unk_3047c0(pool, this);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_3b5b30_Node, field_50, 0x50);

struct Unk_3b5b30_Cache {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 id, Unk_3b5b30_Info* info, u8 priority);
    virtual void vf9(u32 id, u8 priority);
    virtual void vf10(u32 id, u8 priority, u8 oldPriority);
};

extern Unk_3b5b30_Cache* Unk_24df328;
extern nn::os::MutexType Unk_24dee98;

u32 Unk_35f9a0(Unk_35f4e0_T* self, void* a1, void* a2, void* a3, void* a4, u32 a5, u32 a6);
void Unk_3b71c0(Unk_3b5b30_Ids* self, const Unk_2383770_Key* key);
void Unk_3b6820(void* a0);
void Unk_3b6a70(void* a0);

struct Unk_3b5b30_Lock {
    Unk_3b5b30_Lock() { nn::os::LockMutex(&Unk_24dee98); }
    ~Unk_3b5b30_Lock() { nn::os::UnlockMutex(&Unk_24dee98); }
};

// What is prepared for one node and event.
struct Unk_3b5b30_Slots {
    Unk_3b5b30_Ids field_0;
    Unk_3b5b30_Ids field_10;
    Unk_3b5b30_Ids field_20;
    u8 field_30;  // the priority of field_10's
    u8 field_31;  // the priority of field_20's

    Unk_3b5b30_Slots() : field_0(), field_10(), field_20(), field_30(0), field_31(0) {}

    void Unk_3b6120(Unk_35f4e0_T* event, void* node, u32 a3, u32 a4);

    void Drop() {
        for (Unk_3b5b30_Ids::Iterator it = field_10.Begin(); it != field_10.End(); ++it)
            Unk_24df328->vf9(*it, field_30);
        for (Unk_3b5b30_Ids::Iterator it = field_20.Begin(); it != field_20.End(); ++it)
            Unk_24df328->vf9(*it, field_31);
        field_10.RemoveAll();
        field_20.RemoveAll();
    }
};
PKMN_SIZE_ASSERT(Unk_3b5b30_Slots, 0x38);

struct Unk_3b5b30_Key {
    Unk_3b5b30_Node* node;
    Unk_35f4e0_T* event;

    bool operator<(const Unk_3b5b30_Key& other) const {
        return node < other.node || (node == other.node && event < other.event);
    }
    bool operator>(const Unk_3b5b30_Key& other) const {
        return node > other.node || (node == other.node && event > other.event);
    }
};

struct Unk_3b5b30_Item {
    Unk_3b5b30_Key key;
    Unk_3b5b30_Slots* slots;

    Unk_3b5b30_Item() : key(), slots(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_3b5b30_Item, 0x18);

struct Unk_3b5b30_Map : Unk_SortedKeyArray<Unk_3b5b30_Key,
                                           Unk_3b5b30_Item,
                                           Unk_KeyIsMember<Unk_3b5b30_Key, Unk_3b5b30_Item>> {
    Iterator Erase(Iterator& it) {
        Unk_3b5b30_Item* last = field_0 + field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_8--;
        return it;
    }

    void Unset(Unk_3b5b30_Key key) {
        bool found;
        Unk_3b5b30_Item* item = BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
PKMN_SIZE_ASSERT(Unk_3b5b30_Map, 0x10);

Unk_3b5b30_Map Unk_24dee88;

struct Unk_3b6d00_Test {
    virtual bool vf0(const Unk_NodeKey& key);
};

struct Unk_3b6d00_T {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3b6d00_T, field_c, 0xc);

// 0x71003b5b30
void Unk_3b5b30(Unk_35f4e0_T* event, Unk_3b5b30_Node* node, u8 priority, u8 priority2) {
    Unk_3b5b30_Lock lock;
    Unk_3b5b30_Key key = {node, event};
    Unk_3b5b30_Item* item = Unk_24dee88.Exists(key);
    if (item != nullptr) {
        Unk_3b5b30_Slots* slots = item->slots;
        if (slots->field_30 != priority || slots->field_31 != priority2) {
            for (Unk_3b5b30_Ids::Iterator it = slots->field_10.Begin(); it != slots->field_10.End();
                 ++it)
                Unk_24df328->vf10(*it, priority, slots->field_30);
            for (Unk_3b5b30_Ids::Iterator it = slots->field_20.Begin(); it != slots->field_20.End();
                 ++it)
                Unk_24df328->vf10(*it, priority2, slots->field_31);
            slots->field_30 = priority;
            slots->field_31 = priority2;
        }
    } else {
        item = Unk_24dee88.Set(key);
        if (item != nullptr) {
            item->slots =
                static_cast<Unk_3b5b30_Slots*>(Unk_3045e0(Unk_237e820, sizeof(Unk_3b5b30_Slots)));
            if (item->slots != nullptr) {
                new (item->slots, Unk_Placement()) Unk_3b5b30_Slots;
                if (item->key.node != nullptr)
                    item->key.node->AddRef();
                item->slots->field_30 = priority;
                item->slots->field_31 = priority2;
                item->slots->Unk_3b6120(item->key.event, item->key.node, 0, 0);
            } else {
                Unk_24dee88.Unset(key);
            }
        }
    }
}

// 0x71003b5e40
template Unk_3b5b30_Item*
    Unk_SortedKeyArray<Unk_3b5b30_Key,
                       Unk_3b5b30_Item,
                       Unk_KeyIsMember<Unk_3b5b30_Key, Unk_3b5b30_Item>>::Set(Unk_3b5b30_Key);

// 0x71003b6120
void Unk_3b5b30_Slots::Unk_3b6120(Unk_35f4e0_T* event, void* node, u32 a3, u32 a4) {
    Unk_3b5b30_Ids old10 = field_10;
    Unk_3b5b30_Ids old20 = field_20;
    field_10 = Unk_3b5b30_Ids();
    field_20 = Unk_3b5b30_Ids();
    Unk_Array<Unk_3b5b30_Source*> sources = {};
    Unk_Array<Unk_3b5b30_Source*> sources2 = {};
    Unk_Array<Unk_2383770_Key> groups = {};
    Unk_35f9a0(event, &sources, &sources2, &groups, node, a3, a4);
    for (Unk_Array<Unk_3b5b30_Source*>::Iterator it = sources.Begin(); it != sources.End(); ++it) {
        Unk_3b5b30_Source* s = *it;
        u32 id = s->id;
        if (field_10.Exists(id) == nullptr && s->size != 0) {
            field_10.Set(id);
            Unk_3b5b30_Info info(s->field_1a, (s->flags & 0x500) == 0 ? s->id : -1, s->flags & 1);
            info.field_20 = s->size;
            Unk_24df328->vf8(id, &info, field_30);
        }
    }
    for (Unk_Array<Unk_3b5b30_Source*>::Iterator it = sources2.Begin(); it != sources2.End();
         ++it) {
        Unk_3b5b30_Source* s = *it;
        u32 id = s->id;
        if (field_10.Exists(id) == nullptr && field_20.Exists(id) == nullptr && s->size != 0) {
            field_20.Set(id);
            Unk_3b5b30_Info info(s->field_1a, (s->flags & 0x500) == 0 ? s->id : -1, s->flags & 1);
            info.field_20 = s->size;
            Unk_24df328->vf8(id, &info, field_31);
        }
    }
    // What was prepared before is dropped after the new, so that what is in both stays.
    for (Unk_3b5b30_Ids::Iterator it = old10.Begin(); it != old10.End(); ++it)
        Unk_24df328->vf9(*it, field_30);
    for (Unk_3b5b30_Ids::Iterator it = old20.Begin(); it != old20.End(); ++it)
        Unk_24df328->vf9(*it, field_31);
    old10.Term();
    old20.Term();
    for (Unk_Array<Unk_2383770_Key>::Iterator it = groups.Begin(); it != groups.End(); ++it)
        Unk_3b71c0(&field_0, it.item);
    sources.Term();
    sources2.Term();
    groups.Term();
}

// 0x71003b6b20
// NON_MATCHING: the registers of the current item and the next one are swapped.
void Unk_3b6b20(void* a0) {
    Unk_35f4e0_T* event = static_cast<Unk_35f4e0_T*>(a0);
    Unk_3b5b30_Lock lock;
    for (Unk_3b5b30_Map::Iterator it = Unk_24dee88.Begin(); it != Unk_24dee88.End();) {
        if ((*it).key.event == event) {
            Unk_3b5b30_Item& item = *it;
            item.slots->Drop();
            Unk_3b6820(item.slots);
            if (item.key.node != nullptr)
                item.key.node->Release();
            Unk_3b6a70(&item);
            it = Unk_24dee88.Erase(it);
        } else {
            ++it;
        }
    }
    if (Unk_24dee88.IsEmpty())
        Unk_24dee88.Term();
}

// 0x71003b6d00
void Unk_3b6d00(void* a0, u32 a1, const Unk_NodeKey* key, Unk_3b6d00_Test* test) {
    Unk_3b6d00_T* self = static_cast<Unk_3b6d00_T*>(a0);
    Unk_3b5b30_Key first = {static_cast<Unk_3b5b30_Node*>(key->field_0), nullptr};
    Unk_3b5b30_Lock lock;
    bool found;
    Unk_3b5b30_Map::Iterator it;
    it.item = Unk_24dee88.BinarySearch(first, found);
    for (; it != Unk_24dee88.End() && it.item != nullptr; ++it) {
        Unk_3b5b30_Item& item = *it;
        if (item.key.node != key->field_0) {
            if (key->field_0 != nullptr)
                break;
            if (test != nullptr && test->vf0(Unk_3b6d00_NodeKey(item.key.node)))
                break;
        }
        item.slots->Unk_3b6120(item.key.event, item.key.node, self->field_c, a1);
    }
}
