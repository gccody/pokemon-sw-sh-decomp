// Scope: common
// What a scene's owner does when it's told of one of its objects: gives back the entry that the
// object's kind keeps for it, or else starts it or drops it from the list of the ones to go.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_b67dd0_Entries.h"

struct Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27d85b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    u8 _60[0x10];
    u32 field_70;  // its kind
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_70, 0x70);

typedef Unk_239a418_Ref<Unk_239a418_Handle> Unk_b60780_Handle;

template <class T>
inline Unk_239a418_Ref<T> Unk_b60780_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>();
}

// A weak reference: takes over the handle it's given.
struct Unk_b60780_Weak {
    explicit Unk_b60780_Weak(Unk_b60780_Handle handle)
        : m_handle(static_cast<Unk_b60780_Handle&&>(handle)) {}

    Unk_b60780_Handle m_handle;
};

struct Unk_b60780_Item : Unk_239a418 {
    u8 _60[0x18];
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_b60780_Item, field_78, 0x78);

// A list whose nodes aren't its own: one taken out is emptied, not freed.
struct Unk_b60780_Link {
    Unk_b60780_Link* next;
    Unk_b60780_Link* prev;
};
struct Unk_b60780_Node : Unk_b60780_Link {
    Unk_239a418_Ref<Unk_b60780_Item> value;
};
struct Unk_b60780_Iterator {
    explicit Unk_b60780_Iterator(Unk_b60780_Link* link) : m_link(link) {}
    Unk_b60780_Iterator& operator++() {
        m_link = m_link->next;
        return *this;
    }
    Unk_b60780_Item* Get() const { return static_cast<Unk_b60780_Node*>(m_link)->value.Get(); }

    Unk_b60780_Link* m_link;
};
struct Unk_b60780_List {
    Unk_b60780_Iterator begin() { return Unk_b60780_Iterator(m_end.next); }
    Unk_b60780_Link* end() { return &m_end; }
    void erase(Unk_b60780_Iterator it) {
        Unk_b60780_Node* node = static_cast<Unk_b60780_Node*>(it.m_link);
        Unk_b60780_Link* next = node->next;
        Unk_b60780_Link* prev = node->prev;
        prev->next = next;
        next->prev = prev;
        --m_size;
        node->next = nullptr;
        node->prev = nullptr;
        node->value.~Unk_239a418_Ref<Unk_b60780_Item>();
    }

    u64 m_size;
    Unk_b60780_Link m_end;
};

struct Unk_b67ed0_Self : Unk_b67dd0_Self {};
void Unk_b67ed0(Unk_b67ed0_Self* self, s32 index);

// The entries of one kind.
struct Unk_b60780_Slot {
    Unk_b67ed0_Self* field_0;
    u8 _8[0x18];
};

struct Unk_b60780_Self {
    u8 _0[0xc0];
    Unk_b60780_Handle field_c0;
    Unk_b60780_Handle field_c8;
    u8 _d0[0x208 - 0xd0];
    Unk_2778770 field_208;
    u8 _220[8];
    Unk_b60780_List* field_228;
    u8 _230[0x18];
    Unk_b60780_Slot field_248[6];  // the kinds 2 to 7
};
PKMN_OFFSET_ASSERT(Unk_b60780_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b60780_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_b60780_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_b60780_Self, field_248, 0x248);

static inline u32 Unk_b60780_KindOf(const Unk_b60780_Handle& handle) {
    return Unk_b60780_Lock<Unk_27d85b8>(handle.Get()).Get()->field_70;
}

static inline u32 Unk_b60780_HeldKindOf(Unk_b60780_Handle handle) {
    return Unk_b60780_Lock<Unk_27d85b8>(handle.Get()).Get()->field_70;
}

static inline s32 Unk_b60780_Find(Unk_b67ed0_Self* entries, Unk_b60780_Handle handle) {
    const s32 none = Unk_1f234c0;
    for (s32 i = 0; i < entries->field_8; ++i)
        if ((*entries->field_38)[i].field_10 == handle.Get())
            return i;
    return none;
}

static inline bool Unk_b60780_IsAlive(const Unk_b60780_Handle& handle) {
    return handle.Get() != nullptr && handle.Get()->field_54.load(std::memory_order_acquire) != 0;
}

// 0x7100b60780
void Unk_b60780(Unk_b60780_Self* self, bool start, const Unk_b60780_Handle& handle, u32 kind) {
    Unk_b60780_Slot* slot = nullptr;
    switch (Unk_b60780_KindOf(handle)) {
        case 1:
            return;
        case 2:
            slot = &self->field_248[0];
            break;
        case 3:
            slot = &self->field_248[1];
            break;
        case 6:
            slot = &self->field_248[4];
            break;
        case 7:
            slot = &self->field_248[5];
            break;
        case 4:
        case 5:
            break;
    }
    if (slot != nullptr && slot->field_0 != nullptr) {
        Unk_b67ed0_Self* entries = slot->field_0;
        s32 index = Unk_b60780_Find(entries, handle);
        if (index != Unk_1f234c0) {
            Unk_b67ed0(entries, index);
            return;
        }
    }
    if (Unk_b60780_HeldKindOf(handle) != kind)
        return;
    if (!Unk_b60780_IsAlive(handle))
        return;
    if (start) {
        Unk_b60780_Lock<Unk_27d85b8>(handle.Get()).Get()->vf12();
        return;
    }
    Unk_b60780_Lock<Unk_27d85b8>(handle.Get()).Get()->vf13();
    self->field_208.Lock();
    for (Unk_b60780_Iterator it = self->field_228->begin(); self->field_228->end() != it.m_link;) {
        Unk_b60780_Weak item(Unk_239a418_Ref<Unk_239a418>(it.Get()->field_78).Get()->vf2());
        if (handle.Get() == item.m_handle.Get()) {
            self->field_228->erase(it);
            break;
        }
        ++it;
    }
    self->field_208.Unlock();
}

static inline void Unk_b60780_Tell(Unk_b60780_Self* self, Unk_b60780_Handle handle) {
    Unk_b60780(self, false, Unk_b60780_Handle(handle.Get()), 8);
}

struct Unk_b5e040_Self {
    u8 _0[0x78];
    Unk_b60780_Handle field_78;
    Unk_b60780_Handle field_80;
};
PKMN_OFFSET_ASSERT(Unk_b5e040_Self, field_78, 0x78);

// 0x7100b5e040
void Unk_b5e040(Unk_b5e040_Self* self, Unk_b60780_Self* owner) {
    if (Unk_b60780_IsAlive(self->field_78))
        Unk_b60780_Tell(owner, Unk_b60780_Handle(self->field_78.Get()));
    if (Unk_b60780_IsAlive(self->field_80))
        Unk_b60780_Tell(owner, Unk_b60780_Handle(self->field_80.Get()));
}

// 0x7100b6c150
void Unk_b6c150(Unk_b60780_Self* self) {
    if (Unk_b60780_IsAlive(self->field_c0))
        Unk_b60780_Tell(self, Unk_b60780_Handle(self->field_c0.Get()));
    if (Unk_b60780_IsAlive(self->field_c8))
        Unk_b60780_Tell(self, Unk_b60780_Handle(self->field_c8.Get()));
}
