// Scope: common
// Streams that are read ahead of a device with several transfers at a time.
// Placeholder names.
#include "Unk_3fc3d0.h"

void Unk_3ffe00_call(struct Unk_3ffe00* self);
void Unk_3fde80(Unk_2385cf8* self, Unk_3fde80_View* view, bool done);
void Unk_4035f0(void*, void*, bool, void*);

// The transfers in flight.
struct Unk_4028c0_List {
    Unk_3fc3d0_View* field_0;  // last
    Unk_3fc3d0_View* field_8;  // first

    Unk_3fd960_Iterator Unk_Begin() {
        Unk_3fd960_Iterator it;
        it.field_0 = field_8;
        it.field_8 = nullptr;
        return it;
    }
    Unk_3fd960_Iterator Unk_End() {
        Unk_3fd960_Iterator it;
        it.field_0 = nullptr;
        it.field_8 = nullptr;
        return it;
    }
    Unk_3fd960_Iterator Erase(const Unk_3fd960_Iterator& it) {
        Unk_3fd960_Iterator next = it;
        next.field_0 = it.field_0->field_0;
        if (it.field_0 == field_8)
            field_8 = next.field_0;
        else
            it.field_8->field_0 = next.field_0;
        if (field_0 == it.field_0)
            field_0 = it.field_8;
        return next;
    }
    Unk_3fd960_Iterator Find(Unk_3fc3d0_View* view) {
        Unk_3fd960_Iterator it = Unk_Begin();
        for (; it != Unk_End(); ++it) {
            if (*it == view)
                break;
        }
        return it;
    }
    void Remove(Unk_3fc3d0_View* view) {
        Unk_3fd960_Iterator it = Find(view);
        if (it != Unk_End())
            Erase(it);
    }
    void RemoveFirst() {
        if (field_8 != nullptr) {
            if (field_8->field_0 == nullptr)
                field_8 = field_0 = nullptr;
            else
                field_8 = field_8->field_0;
        }
    }
    // The first one, when it is over.
    Unk_3fc3d0_View* FirstDone() const {
        return field_8 != nullptr && field_8->field_14_0 != 0 ? field_8 : nullptr;
    }
};

// The cancelled ones.
struct Unk_4028c0_LightList {
    Unk_3fc3d0_View* field_0;  // first

    void AddFirst(Unk_3fc3d0_View* view) {
        if (field_0 == nullptr) {
            field_0 = view;
            view->field_0 = nullptr;
        } else {
            view->field_0 = field_0;
            field_0 = view;
        }
    }
    void Remove(Unk_3fc3d0_View* view) {
        Unk_3fc3d0_View* p = field_0;
        Unk_3fc3d0_View* prev = nullptr;
        while (p != nullptr) {
            Unk_3fc3d0_View* next = p->field_0;
            if (view == p) {
                if (view == field_0)
                    field_0 = next;
                else
                    prev->field_0 = next;
                break;
            }
            prev = p;
            p = next;
        }
    }
};

// The stream of a device with several transfers at a time.
struct Unk_4028c0_Self : Unk_2385cf8 {
    Unk_4028c0_List field_c0;
    Unk_4028c0_LightList field_d0;

    void GiveBack(Unk_3fc3d0_View* view, bool done) {
        Unk_3fde80(this, static_cast<Unk_3fde80_View*>(view), done);
        Unk_3ffe00_call(reinterpret_cast<struct Unk_3ffe00*>(field_50));
    }
    // Cancels one that is in flight, gives it back when it is over.
    void Cancel(Unk_3fc3d0_View* view) {
        if (view->field_14_0 == 0) {
            view->field_14_0 = 2;
            field_94 -= view->Size(field_8c);
            view->field_10 = view->field_8->field_18;
            field_d0.AddFirst(view);
        } else {
            GiveBack(view, false);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_4028c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4028c0_Self, field_d0, 0xd0);

// Gives back the ones that are over, in the order they were asked for.
static inline void Unk_4028c0_GiveBackDone(Unk_4028c0_Self* self) {
    Unk_3fc3d0_View* view = self->field_c0.FirstDone();
    while (view != nullptr) {
        if (view->field_14_0 == 2) {
            Unk_3fc3d0_View* p = self->field_d0.field_0;
            Unk_3fc3d0_View* prev = nullptr;
            while (p != nullptr) {
                Unk_3fc3d0_View* next = p->field_0;
                if (view == p) {
                    if (view == self->field_d0.field_0)
                        self->field_d0.field_0 = next;
                    else
                        prev->field_0 = next;
                    break;
                }
                prev = p;
                p = next;
            }
        } else {
            self->field_c0.RemoveFirst();
        }
        self->GiveBack(view, true);
        view = self->field_c0.FirstDone();
    }
}

// Tells the device about the ones that are cancelled.
static inline void Unk_4028c0_TellCancelled(Unk_4028c0_Self* self, bool& flag) {
    bool first = true;
    for (Unk_3fc3d0_View* p = self->field_d0.field_0; p != nullptr;) {
        Unk_3fc3d0_View* next = p->field_0;
        Unk_4035f0(p, self->field_50->field_608, first, &flag);
        first = !flag;
        p = next;
    }
}

// Takes the transfers of `list`: the ones in flight are cancelled, the others
// given back. Unk_4020c0 (Unk_402fb0.cpp) is the other class's.
// 0x71004025b0
void Unk_4025b0(void* a0, void* a1, bool flag) {
    Unk_4028c0_Self* self = static_cast<Unk_4028c0_Self*>(a0);
    Unk_4028c0_List* list = static_cast<Unk_4028c0_List*>(a1);
    Unk_3fd960_Iterator it = list->Unk_Begin();
    while (it != list->Unk_End()) {
        Unk_3fc3d0_View* view = list->field_8;
        it = list->Erase(it);
        self->Cancel(view);
    }
    Unk_4028c0_GiveBackDone(self);
    Unk_4028c0_TellCancelled(self, flag);
}

// When the size of a buffer changes: the ones that are too small for it go,
// and all after the first of them.
// 0x71004028c0
void Unk_4028c0(Unk_4028c0_Self* self, u32 size) {
    bool found = Unk_400e10_Free(self, size);
    bool flag = found ? !self->field_50->field_5f8 : false;
    Unk_3fd960_Iterator it = self->field_c0.Unk_Begin();
    if (!found) {
        while (it != self->field_c0.Unk_End()) {
            Unk_3fc3d0_View* view = *it;
            if (view->field_8->field_18 - view->field_10 < size) {
                found = true;
                break;
            }
            ++it;
        }
    }
    if (found) {
    while (it != self->field_c0.Unk_End()) {
        Unk_3fc3d0_View* view = *it;
        it = self->field_c0.Erase(it);
        self->Cancel(view);
    }
    }
    Unk_4028c0_TellCancelled(self, flag);
}

// Gives back `size` bytes, those that were asked for last first. Returns how
// much it was.
// 0x7100402be0
u32 Unk_402be0(Unk_4028c0_Self* self, u32 size) {
    u32 freed = 0;
    Unk_3fc3d0_View* view = self->field_c0.field_0;
    while (freed < size && view != nullptr) {
        freed = freed + view->field_8->field_18 - view->field_10;
        self->field_c0.Remove(view);
        self->Cancel(view);
        view = self->field_c0.field_0;
    }
    Unk_4028c0_GiveBackDone(self);
    freed += self->Unk_2385cf8::vf13(size - freed);
    bool flag = self->field_c0.field_8 == nullptr;
    Unk_4028c0_TellCancelled(self, flag);
    return freed;
}
