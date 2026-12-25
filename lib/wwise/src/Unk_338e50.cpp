// Scope: common
// Wwise's audio manager: pausing, continuing and dropping the actions of its
// two lists, all of them or the ones of a node, an object or an ID. The types
// 0x3xx continue something, and 0x1820 is never paused or dropped with others.
// Placeholder names.
#include "Unk_33a710.h"

struct Unk_23837d0_Child;
typedef Unk_List2Keep<Unk_3358b0_Pending> Unk_33a710_List;

void Unk_32ee80(u64);
void Unk_3689d0_update();
void Unk_38fcb0(void* self, u32 id);
bool Unk_341d60(void* a0, void* a1, u64 a2, void* a3);
bool Unk_33b390(void* a0, void* a1, void* a2);
void Unk_33a710(void* a0, u32 a1, void* a2, u32 a3);
void Unk_33aaf0(void* a0, void* a1);
void Unk_33ba10(void*, void*, u64, u32, u32);
void Unk_33c010(void*, u64, void*, u32, u32);

// Tells the action's object that it is over, and forgets its ID.
static inline void Unk_33a710_Notify(Unk_3358b0_Action* action) {
    Unk_3358b0_Params params;
    params.field_0 = 0;
    switch (action->field_8->field_34) {
        case 0x403:
            action->field_8->vf11(&params);
            break;
        case 0x503:
            Unk_341ca0_get(reinterpret_cast<const Unk_341ca0*>(action->field_8));
            action->field_8->vf11(&params);
            break;
    }
    Unk_38fcb0(Unk_24bbc08, action->field_30);
}

// The same with one call for both types: what 0x710033ac80 and 0x710033c330
// inline.
static inline void Unk_33a710_NotifyOnce(Unk_3358b0_Action* action) {
    Unk_3358b0_Params params;
    params.field_0 = 0;
    switch (action->field_8->field_34) {
        case 0x503:
            Unk_341ca0_get(reinterpret_cast<const Unk_341ca0*>(action->field_8));
        case 0x403:
            action->field_8->vf11(&params);
            break;
    }
    Unk_38fcb0(Unk_24bbc08, action->field_30);
}

static inline void Unk_33a710_Delete(Unk_3358b0_Action* action) {
    action->field_8->vf3();
    int pool = Unk_237e820;
    action->vf1();
    Unk_3047c0(pool, action);
}

// Continues the paused actions of an object (field_10) and, if given, an ID.
// 0x7100338e50
bool Unk_338e50(void* a0, u32 a1, u32 a2) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    auto it = self->field_50.BeginEx();
    while (it != self->field_50.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        if (action->field_8->field_10 == a1 && (a2 == 0 || action->field_30 == a2)) {
            if (action->field_34 == 0) {
                Unk_33aaf0(self, action);
                it = self->field_50.Erase(it);
            } else {
                action->field_34--;
                ++it;
            }
        } else {
            ++it;
        }
    }
    return true;
}

// Drops the actions with an ID.
// 0x71003396f0
void Unk_3396f0(void* a0, u32 a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            if (action->field_30 == a1) {
                Unk_33a710_Notify(action);
                it = self->field_28.Erase(it);
                Unk_33a710_Delete(action);
            } else {
                ++it;
            }
        }
    }
    {
        auto it = self->field_50.BeginEx();
        while (it != self->field_50.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            if (action->field_30 == a1) {
                Unk_33a710_Notify(action);
                it = self->field_50.Erase(it);
                Unk_33a710_Delete(action);
            } else {
                ++it;
            }
        }
    }
}

// Drops the actions below a node, of an object, with an ID (each if given).
// 0x7100339930
bool Unk_339930(void* a0, Unk_23837d0_Child* a1, void* a2_, u32 a3) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    u64 a2 = reinterpret_cast<u64>(a2_);
    Unk_33e810_Node* target = reinterpret_cast<Unk_33e810_Node*>(a1);
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && (a2 == 0 || action->field_40 == a2) && (a3 == 0 || action->field_30 == a3) && obj->field_34 != 0x1820) {
                Unk_33a710_Notify(action);
                it = self->field_28.Erase(it);
                Unk_33a710_Delete(action);
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
    {
        auto it = self->field_50.BeginEx();
        while (it != self->field_50.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && (a2 == 0 || action->field_40 == a2) && (a3 == 0 || action->field_30 == a3) && obj->field_34 != 0x1820) {
                Unk_33a710_Notify(action);
                it = self->field_50.Erase(it);
                Unk_33a710_Delete(action);
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
    return true;
}

// Pauses them.
// 0x7100339cd0
void Unk_339cd0(void* a0, void* a1, u64 a2, bool a3, u32 a4) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    auto it = self->field_50.BeginEx();
    while (it != self->field_50.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_3358b0_Obj* obj = action->field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(obj);
        if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && ((obj->field_34 & 0xff00) != 0x300 || a3) && (action->field_40 == a2 || a2 == 0) && (action->field_30 == a4 || a4 == 0) && obj->field_34 != 0x1820)
            action->field_34++;
        ++it;
        if (node != nullptr)
            node->vf3();
    }
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && ((obj->field_34 & 0xff00) != 0x300 || a3) && (action->field_40 == a2 || a2 == 0) && (action->field_30 == a4 || a4 == 0) && obj->field_34 != 0x1820) {
                Unk_33a710(self, obj->field_30, action, 0);
                it = self->field_28.Erase(it);
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
}

// Continues them.
// 0x710033a0e0
void Unk_33a0e0(void* a0, void* a1, u64 a2, bool a3, u32 a4) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    {
        auto it = self->field_50.BeginEx();
        while (it != self->field_50.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && (a2 == 0 || action->field_40 == a2) && (a4 == 0 || action->field_30 == a4)) {
                if (a3 || action->field_34 == 0) {
                    Unk_33aaf0(self, action);
                    it = self->field_50.Erase(it);
                } else {
                    action->field_34--;
                    ++it;
                }
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
    Unk_33ba10(self, target, a2, 0, a4);
}

// Drops those that play, or that have something left to play there.
// 0x710033a340
bool Unk_33a340(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && (action->field_40 == a2 || a2 == 0) && (action->field_30 == a3 || a3 == 0)) {
                if (obj->field_34 == 0x403 || (obj->field_34 == 0x503 && Unk_341d60(action->field_8, target, action->field_40, action))) {
                    Unk_33a710_Notify(action);
                    it = self->field_28.Erase(it);
                    Unk_33a710_Delete(action);
                } else {
                    ++it;
                }
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
    {
        auto it = self->field_50.BeginEx();
        while (it != self->field_50.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            Unk_33e810_Node* node = Unk_33a710_Target(obj);
            if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) && (action->field_40 == a2 || a2 == 0) && (action->field_30 == a3 || a3 == 0)) {
                if (obj->field_34 == 0x503 && Unk_341d60(action->field_8, target, action->field_40, action)) {
                    Unk_33a710_Notify(action);
                    it = self->field_50.Erase(it);
                    Unk_33a710_Delete(action);
                } else {
                    ++it;
                }
            } else {
                ++it;
            }
            if (node != nullptr)
                node->vf3();
        }
    }
    return true;
}

// Adds an action to a list sorted by time.
static inline bool Unk_33a710_Insert(Unk_33a710_List& list, u32 key, Unk_3358b0_Action* action) {
    typedef Unk_33a710_List::Item Item;
    if (list.field_10 == nullptr) {
        Item* p = static_cast<Item*>(Unk_3045e0(Unk_237e820, sizeof(Item)));
        if (p == nullptr)
            return false;
        p->next = list.field_10;
        list.field_10 = p;
    }
    list.field_10->item.field_0 = key;
    list.field_10->item.field_8 = action;
    if (list.field_0 == nullptr) {
        list.field_8 = list.field_10;
        list.field_10 = list.field_8->next;
        list.field_8->next = nullptr;
        list.field_0 = list.field_8;
    } else {
        Item* prev = nullptr;
        Item* item = list.field_0;
        while (item != nullptr && item->item.field_0 <= key) {
            prev = item;
            item = item->next;
        }
        Item* p = list.field_10;
        if (item == nullptr)
            list.field_8 = p;
        if (prev != nullptr)
            prev->next = p;
        else
            list.field_0 = p;
        list.field_10 = list.field_10->next;
        p->next = item;
    }
    list.field_24++;
    return true;
}

// Puts an action with the paused ones; out of memory, it is dropped.
// 0x710033a710
void Unk_33a710(void* a0, u32 a1, void* a2, u32 a3) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Action* action = static_cast<Unk_3358b0_Action*>(a2);
    action->field_18 = self->field_78;
    action->field_34 = a3;
    if (!Unk_33a710_Insert(self->field_50, a1, action)) {
        Unk_33a710_Notify(action);
        Unk_33a710_Delete(action);
    }
}

// 0x710033a9e0
void Unk_33a9e0(void* a0, u32 a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Obj* obj = nullptr;
    for (auto it = self->field_50.BeginEx(); it != self->field_50.End(); ++it) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        if (action->field_30 == a1 && obj->field_34 != 0x1820)
            action->field_34++;
    }
    auto it = self->field_28.BeginEx();
    while (it != self->field_28.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        if (action->field_30 == a1 && action->field_8->field_34 != 0x1820) {
            Unk_33a710(self, action->field_8->field_30, action, 0);
            it = self->field_28.Erase(it);
        } else {
            ++it;
        }
    }
}

// Puts a paused action back to wait: its time moves by how long it was paused.
// 0x710033aaf0
void Unk_33aaf0(void* a0, void* a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Action* action = static_cast<Unk_3358b0_Action*>(a1);
    action->field_10 += self->field_78 - action->field_18;
    if (!Unk_33a710_Insert(self->field_28, action->field_10, action)) {
        Unk_33a710_Notify(action);
        Unk_33a710_Delete(action);
    }
}

// Drops the actions of an object.
// 0x710033ac80
bool Unk_33ac80(void* a0, void* a1, void* a2, u32 a3) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Obj* target = static_cast<Unk_3358b0_Obj*>(a1);
    if (a3 == 2 || a3 == 3) {
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            if (action->field_8 == target) {
                if (a3 != 2 || Unk_341d60(target, a2, action->field_40, action)) {
                Unk_33a710_NotifyOnce(action);
                it = self->field_28.Erase(it);
                Unk_33a710_Delete(action);
                } else {
                    ++it;
                }
            } else {
                ++it;
            }
        }
    }
    {
        auto it = self->field_50.BeginEx();
        while (it != self->field_50.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            if (action->field_8 == target) {
                if (Unk_341d60(target, a2, action->field_40, action)) {
                Unk_33a710_Notify(action);
                it = self->field_50.Erase(it);
                Unk_33a710_Delete(action);
                } else {
                    ++it;
                }
            } else {
                ++it;
            }
        }
    }
    }
    return true;
}

// 0x710033b010
void Unk_33b010(void* a0, u64 a1, void* a2, bool a3, u32 a4) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    for (auto it = self->field_50.BeginEx(); it != self->field_50.End(); ++it) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_3358b0_Obj* obj = action->field_8;
        if (((obj->field_34 & 0xff00) != 0x300 || a3) && (action->field_40 == a1 || a1 == 0) && (action->field_30 == a4 || a4 == 0) && !Unk_33b390(self, obj, a2) && obj->field_34 != 0x1820)
            action->field_34++;
    }
    {
        auto it = self->field_28.BeginEx();
        while (it != self->field_28.End()) {
            Unk_3358b0_Action* action = it.item->item.field_8;
            Unk_3358b0_Obj* obj = action->field_8;
            if (((obj->field_34 & 0xff00) != 0x300 || a3) && (action->field_40 == a1 || a1 == 0) && (action->field_30 == a4 || a4 == 0) && !Unk_33b390(self, obj, a2) && obj->field_34 != 0x1820) {
                Unk_33a710(self, obj->field_30, action, 0);
                it = self->field_28.Erase(it);
            } else {
                ++it;
            }
        }
    }
}

// A node to leave out: its ID, and which of the two kinds of nodes it is.
struct Unk_33b390_Except {
    u32 field_0;
    bool field_4;
};
typedef Unk_Array<Unk_33b390_Except> Unk_33b390_List;

static inline u8 Unk_33b390_Kind(Unk_33e810_Node* node) {
    return node->field_9c_17;
}

static inline bool Unk_33b390_Has(Unk_33b390_List* list, Unk_33e810_Node* node) {
    for (auto it = list->Begin(); it != list->End(); ++it) {
        if (node->field_10 == (*it).field_0 && Unk_33b390_Kind(node) == (*it).field_4)
            return true;
    }
    return false;
}

// Whether a node or one above it is in the list of the ones left out.
// 0x710033b390
bool Unk_33b390(void* a0, void* a1, void* a2) {
    Unk_3358b0_Obj* obj = static_cast<Unk_3358b0_Obj*>(a1);
    Unk_33b390_List* list = static_cast<Unk_33b390_List*>(a2);
    if (list != nullptr && obj->field_30 != 0) {
        Unk_33e810_Node* node = Unk_33a710_Target(obj);
        bool found = false;
        Unk_33e810_Node* output = nullptr;
        for (Unk_33e810_Node* p = node; p != nullptr; p = p->field_78) {
            if (Unk_33b390_Has(list, p)) {
                node->vf3();
                return true;
            }
            if (!found) {
                output = p->field_80;
                found = output != nullptr;
            }
        }
        while (output != nullptr) {
            if (Unk_33b390_Has(list, output)) {
                node->vf3();
                return true;
            }
            output = output->field_80;
        }
        if (node != nullptr)
            node->vf3();
    }
    return false;
}

// 0x710033bb80
void Unk_33bb80(void* a0, void* a1) {
    Unk_3358b0_Obj* target = static_cast<Unk_3358b0_Obj*>(a1);
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    auto it = self->field_50.BeginEx();
    while (it != self->field_50.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(action->field_8);
        if (action->field_8 == target) {
            if (action->field_34 == 0) {
                Unk_33aaf0(self, action);
                it = self->field_50.Erase(it);
            } else {
                action->field_34--;
                ++it;
            }
        } else {
            ++it;
        }
        if (node != nullptr)
            node->vf3();
    }
    it = self->field_28.BeginEx();
    while (it != self->field_28.End()) {
        Unk_3358b0_Obj* obj = it.item->item.field_8->field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(obj);
        if (obj == target) {
            if (target->field_34 == 0x503)
                Unk_341d10(target);
        }
        ++it;
        if (node != nullptr)
            node->vf3();
    }
}

// 0x710033bd80
void Unk_33bd80(void* a0, u64 a1, void* a2, bool a3, u32 a4) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    auto it = self->field_50.BeginEx();
    while (it != self->field_50.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        if ((action->field_40 == a1 || a1 == 0) && (action->field_30 == a4 || a4 == 0) && !Unk_33b390(self, action->field_8, a2)) {
            if (a3 || action->field_34 == 0) {
                Unk_33aaf0(self, action);
                it = self->field_50.Erase(it);
            } else {
                action->field_34--;
                ++it;
            }
        } else {
            ++it;
        }
    }
    Unk_33c010(Unk_24bbbc0, a1, a2, 0, a4);
}

// 0x710033c170
void Unk_33c170(void* a0, void* a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    auto it = self->field_28.BeginEx();
    while (it != self->field_28.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_3358b0_Obj* obj = action->field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(obj);
        if (target != nullptr && node != nullptr && Unk_33a710_IsIn(node, target) &&
            obj->field_34 != 0x1820) {
            Unk_33a710_Notify(action);
            it = self->field_28.Erase(it);
            Unk_33a710_Delete(action);
        } else {
            ++it;
        }
        if (node != nullptr)
            node->vf3();
    }
}

// 0x710033c330
void Unk_33c330(void* a0, void* a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    auto it = self->field_50.BeginEx();
    while (it != self->field_50.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(action->field_8);
        if (target != nullptr && node != nullptr && Unk_33a710_IsIn(node, target)) {
            Unk_33a710_NotifyOnce(action);
            it = self->field_50.Erase(it);
            Unk_33a710_Delete(action);
        } else {
            ++it;
        }
        if (node != nullptr)
            node->vf3();
    }
}

static inline void Unk_33c590_Done(Unk_3358b0_T* self) {
    __sync_synchronize();
    __sync_fetch_and_add(&self->field_7c, 1);
}

// Posts the end of the messages, waits for the threads that are still writing
// theirs, and wakes the audio thread.
static inline void Unk_33c590_Wait(Unk_3358b0_T* self) {
    if (self->field_0.field_0 != self->field_0.field_8) {
        Unk_336100(self, 0, 4);
        __sync_fetch_and_sub(&self->field_94, 1);
        if (self->field_94 <= 0) {
            Unk_33c590_Done(self);
        } else {
            u32 i = 0;
            do {
                nn::TimeSpan time;
                time.field_0 = static_cast<s64>(i >> 7) * 1000000;
                nn::os::SleepThread(time);
                i++;
            } while (self->field_94 > 0);
            Unk_33c590_Done(self);
        }
        self->field_80.Unk_334a30();
    }
}

// Runs what the threads of the game have posted.
// 0x710033c590
u32 Unk_33c590(void* a0) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_32ee80(0);
    u32 result;
    if (Unk_24bbc30.field_45) {
        result = self->field_80.Unk_334ac0();
    } else {
        Unk_3689d0_update();
        result = 1;
    }
    Unk_33c590_Wait(self);
    return result;
}

static inline Unk_33a710_List::IteratorEx Unk_33c8f0_Find(const Unk_33a710_List& list,
                                                          Unk_3358b0_Action* action) {
    auto it = list.BeginEx();
    while (it != list.End()) {
        if (it.item->item.field_8 == action)
            return it;
        ++it;
    }
    return it;
}

// Drops an action.
// 0x710033c8f0
bool Unk_33c8f0(void* a0, void* a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Action* action = static_cast<Unk_3358b0_Action*>(a1);
    if (action != nullptr) {
        auto paused = Unk_33c8f0_Find(self->field_50, action);
        if (paused != self->field_50.End()) {
            Unk_33a710_Notify(action);
            self->field_50.Erase(paused);
            Unk_33a710_Delete(action);
        }
        auto waiting = Unk_33c8f0_Find(self->field_28, action);
        if (waiting != self->field_28.End()) {
            Unk_33a710_Notify(action);
            self->field_28.Erase(waiting);
            Unk_33a710_Delete(action);
        }
    }
    return true;
}

// An object of type 0x503.
struct Unk_33cb20_Obj : Unk_3358b0_Obj {
    u8 _36[0xb2];
    u32 field_e8;  // how many times it is paused
};
PKMN_OFFSET_ASSERT(Unk_33cb20_Obj, field_e8, 0xe8);

// Pauses an action.
// 0x710033cb20
bool Unk_33cb20(void* a0, void* a1) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_3358b0_Action* action = static_cast<Unk_3358b0_Action*>(a1);
    if (action != nullptr) {
        for (auto it = self->field_28.BeginEx(); it != self->field_28.End(); ++it) {
            if (it.item->item.field_8 == action) {
                Unk_33cb20_Obj* obj = static_cast<Unk_33cb20_Obj*>(action->field_8);
                u32 count = 0;
                if (obj->field_34 == 0x503) {
                    count = obj->field_e8 - 1;
                    obj->field_e8 = 0;
                }
                Unk_33a710(self, obj->field_30, action, count);
                self->field_28.Erase(it);
                return true;
            }
        }
        for (auto it = self->field_50.BeginEx(); it != self->field_50.End(); ++it) {
            if (it.item->item.field_8 == action) {
                Unk_33cb20_Obj* obj = static_cast<Unk_33cb20_Obj*>(action->field_8);
                if (obj->field_34 == 0x503)
                    action->field_34 += obj->field_e8;
                else
                    action->field_34++;
                break;
            }
        }
    }
    return true;
}

// The message 0x34.
struct Unk_33cc40_Msg {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_33cc40_Msg, 0xc);

// 0x710033cc40
bool Unk_33cc40(void* a0, bool a1, bool a2, u32 a3) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33cc40_Msg* msg = static_cast<Unk_33cc40_Msg*>(Unk_336100(Unk_24bbbc0, 0x34, sizeof(Unk_33cc40_Msg)));
    msg->field_8 = a1;
    msg->field_a = a2;
    msg->field_4 = a3;
    __sync_fetch_and_sub(&self->field_94, 1);
    Unk_33c590_Wait(self);
    return true;
}
