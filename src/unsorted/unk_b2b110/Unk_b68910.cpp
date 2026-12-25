// Scope: common
// What is loaded for the battle scene (Unk_23d08c0.h) is looked for among what is loaded already,
// by its kind and by what it's made from. Placeholder names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

// A list whose nodes aren't its own.
struct Unk_b60780_Link {
    Unk_b60780_Link* next;
    Unk_b60780_Link* prev;
};
class Unk_23d09f0 : public Unk_239a418 {
public:
    Unk_b60780_Link field_60;
    Unk_239a418_Ref<Unk_23d09f0> field_70;
    Unk_239a418_Ref<Unk_27d85b8> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23d09f0, field_78, 0x78);
struct Unk_b60780_Node : Unk_b60780_Link {
    Unk_239a418_Ref<Unk_23d09f0> value;
};
struct Unk_b60780_Iterator {
    explicit Unk_b60780_Iterator(Unk_b60780_Link* link) : m_link(link) {}
    Unk_b60780_Iterator& operator++() {
        m_link = m_link->next;
        return *this;
    }
    Unk_23d09f0* Get() const { return static_cast<Unk_b60780_Node*>(m_link)->value.Get(); }

    Unk_b60780_Link* m_link;
};
struct Unk_b60780_List {
    Unk_b60780_Iterator begin() { return Unk_b60780_Iterator(m_end.next); }
    Unk_b60780_Link* end() { return &m_end; }
    void push_back(Unk_b60780_Link* link) {
        Unk_b60780_Link* last = m_end.prev;
        link->next = &m_end;
        link->prev = last;
        m_end.prev = link;
        last->next = link;
        ++m_size;
    }

    u64 m_size;
    Unk_b60780_Link m_end;
};
// A weak reference: takes over the handle it's given.
struct Unk_b60780_Weak {
    explicit Unk_b60780_Weak(Unk_23d2148_Handle handle)
        : m_handle(static_cast<Unk_23d2148_Handle&&>(handle)) {}

    Unk_23d2148_Handle m_handle;
};
// The handle of what a node of the list has.
static inline Unk_b60780_Weak Unk_b68910_HandleOf(Unk_23d09f0* node) {
    return Unk_b60780_Weak(Unk_239a418_Ref<Unk_27d85b8>(node->field_78).Get()->vf2());
}
// Takes a handle over a copy of it, the old one let go of last.
static inline void Unk_b68910_Set(Unk_23d2148_Handle& to, const Unk_23d2148_Handle& from) {
    Unk_23d2148_Handle copy(from);
    Unk_239a418_Handle* handle = copy.m_ptr;
    copy.m_ptr = to.m_ptr;
    to.m_ptr = handle;
}

struct Unk_b794e0;
struct Unk_b794e0_arg1;
struct Unk_b7f290;
struct Unk_b7f290_arg1;
struct Unk_b7fa70;
struct Unk_b7fa70_arg1;
class Unk_23d0fc8 : public Unk_239a418 {};
class Unk_23d10c8 : public Unk_239a418 {};
class Unk_23d11e8 : public Unk_239a418 {};
struct Unk_27d8740 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23d1348 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8740::Unk_GetType());
        return &type;
    }
};
struct Unk_23d0eb0 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23d1448 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0eb0::Unk_GetType());
        return &type;
    }
};
// Whether something is what it's asked to be made from.
bool Unk_b68800(Unk_23d08c0* self, Unk_23d2148_Handle handle, u64 a2, u64 a3);
bool Unk_b6c780(void* type);
bool Unk_b75de0(void* a0, void* a1, void* a2);
bool Unk_b785b0(void* a0, void* a1);
bool Unk_b794e0_check(const Unk_b794e0* self, const Unk_b794e0_arg1* value, u32 kind);
bool Unk_b7ad10(void* a0, void* a1, void* a2);
bool Unk_b7f290_check(const Unk_b7f290* self, const Unk_b7f290_arg1* value);
bool Unk_b7fa70_check(const Unk_b7fa70* self, const Unk_b7fa70_arg1* value);

class Unk_23d0cb0 : public Unk_239a418 {};
// As Unk_23d2148_LockIn, its type asked out of line.
static inline Unk_239a418_Ref<Unk_23d0cb0> Unk_b68910_Lock(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<Unk_23d0cb0>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23d0cb0>();
    do {
        if (!Unk_b6c780(handle->field_58))
            return Unk_239a418_Ref<Unk_23d0cb0>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23d0cb0> result;
            result.m_ptr =
                static_cast<Unk_23d0cb0*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23d0cb0>();
}

static inline bool Unk_b68910_Check(Unk_23d2148_Handle h, u64 a1, u64 a2) {
    return Unk_b75de0(Unk_b68910_Lock(h).Get(), reinterpret_cast<void*>(a1),
                      reinterpret_cast<void*>(a2));
}
static inline bool Unk_b69440_Check(Unk_23d2148_Handle h, u64 a1) {
    return Unk_b785b0(Unk_LockHandle<Unk_23d0fc8>(h.Get()).Get(), reinterpret_cast<void*>(a1));
}
static inline bool Unk_b699f0_Check(Unk_23d2148_Handle h, u64 a1, u32 a2) {
    return Unk_b794e0_check(
        reinterpret_cast<const Unk_b794e0*>(Unk_LockHandle<Unk_23d10c8>(h.Get()).Get()),
        reinterpret_cast<const Unk_b794e0_arg1*>(a1), a2);
}
static inline bool Unk_b69f90_Check(Unk_23d2148_Handle h, u64 a1, u64 a2) {
    return Unk_b7ad10(Unk_LockHandle<Unk_23d11e8>(h.Get()).Get(), reinterpret_cast<void*>(a1),
                      reinterpret_cast<void*>(a2));
}
static inline bool Unk_b6a530_Check(Unk_23d2148_Handle h, u64 a1) {
    return Unk_b7f290_check(
        reinterpret_cast<const Unk_b7f290*>(Unk_23d2148_LockIn<Unk_23d1348>(h).Get()),
        reinterpret_cast<const Unk_b7f290_arg1*>(a1));
}
static inline bool Unk_b6ab70_Check(Unk_23d2148_Handle h, u64 a1) {
    return Unk_b7fa70_check(
        reinterpret_cast<const Unk_b7fa70*>(Unk_23d2148_LockIn<Unk_23d1448>(h).Get()),
        reinterpret_cast<const Unk_b7fa70_arg1*>(a1));
}

// What makes the things (src/gflib3/Unk_New.h), each kind's by its own.
class Unk_23d1660;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    Unk_239a418* Unk_b6e130(void* allocator);
    Unk_239a418* Unk_b6e260(void* allocator);
    Unk_239a418* Unk_b6e390(void* allocator);
    Unk_239a418* Unk_b6e4c0(void* allocator);
    Unk_239a418* Unk_b6e610(void* allocator);
    Unk_239a418* Unk_b6e770(void* allocator);
    Unk_239a418* Unk_b6e9b0(void* allocator);
    Unk_239a418* Unk_b6ecb0(void* allocator);
};

// Looks for what is loaded of a type, for a kind or for any, that `check` is true of.
template <class Check>
static inline Unk_23d2148_Handle Unk_b68910_Find(Unk_23d08c0* self,
                                                 u32 type,
                                                 u32 kind,
                                                 const Check& check) {
    Unk_23d2148_Handle result;
    self->field_208.Lock();
    Unk_b60780_Iterator it = self->field_228->begin();
    while (self->field_228->end() != it.m_link) {
        Unk_b60780_Weak item(Unk_b68910_HandleOf(it.Get()));
        auto is_kind = [&]() -> bool {
            return Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == kind ||
                   Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == 1 ||
                   Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == 12;
        };
        bool is =
            Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->Unk_Get60() == type && is_kind();
        if (is) {
            if (!check(item.m_handle))
                is = false;
        }
        if (is) {
            Unk_b68910_Set(result, item.m_handle);
            break;
        }
        ++it;
    }
    self->field_208.Unlock();
    return result;
}

Unk_23d2148_Handle Unk_b68910(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4);
Unk_23d2148_Handle Unk_b68ef0(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4);
Unk_23d2148_Handle Unk_b69440(Unk_23d08c0* self, u32 type, u32 kind, u64 a3);
Unk_23d2148_Handle Unk_b699f0(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u32 a4);
Unk_23d2148_Handle Unk_b69f90(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4);
Unk_23d2148_Handle Unk_b6a530(Unk_23d08c0* self, u32 type, u32 kind, u64 a3);
Unk_23d2148_Handle Unk_b6ab70(Unk_23d08c0* self, u32 type, u32 kind, u64 a3);

// 0x7100b676f0
Unk_23d2148_Handle Unk_b676f0(Unk_23d08c0* self, const Unk_b676f0_Wanted* wanted) {
    Unk_23d2148_Handle result;
    switch (wanted->field_8) {
        case 3:
            result = Unk_b68910(self, 3, wanted->field_18, wanted->field_28, wanted->field_30);
            break;
        case 4:
            result = Unk_b68ef0(self, 4, wanted->field_18, wanted->field_28, wanted->field_30);
            break;
        case 5:
            result = Unk_b69440(self, 5, wanted->field_18, wanted->field_28);
            break;
        case 6:
            result = Unk_b699f0(self, 6, wanted->field_18, reinterpret_cast<u64>(&wanted->field_28),
                                wanted->field_38);
            break;
        case 11:
            result =
                Unk_b6ab70(self, 11, wanted->field_18, reinterpret_cast<u64>(&wanted->field_28));
            break;
        case 12:
            result =
                Unk_b69f90(self, 12, wanted->field_18, reinterpret_cast<u64>(&wanted->field_30),
                           reinterpret_cast<u64>(&wanted->field_38));
            break;
        case 9:
            result =
                Unk_b6a530(self, 9, wanted->field_18, reinterpret_cast<u64>(&wanted->field_28));
            break;
    }
    return result;
}

// Puts a new thing in the list: a node that keeps itself alive, and it.
static inline Unk_23d09f0* Unk_b67950_Add(Unk_239a418_Allocator* const& allocator,
                                          Unk_27d85b8* object_) {
    Unk_239a418_Ref<Unk_27d85b8> object(object_);
    Unk_23d09f0* node = Unk_New().Create<Unk_23d09f0>(allocator);
    node->field_70 = Unk_239a418_Ref<Unk_23d09f0>(node);
    node->field_78 = object;
    return node;
}

// 0x7100b67950
Unk_23d2148_Handle Unk_b67950(Unk_23d08c0* self, const Unk_b676f0_Wanted* wanted) {
    Unk_23d2148_Handle result;
    Unk_239a418_Allocator* const* allocator;
    Unk_27d85b8* object;
    switch (wanted->field_8) {
        case 3:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e130(*allocator));
            break;
        case 4:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e260(*allocator));
            break;
        case 5:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e390(*allocator));
            break;
        case 6:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e4c0(*allocator));
            break;
        case 7:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e610(*allocator));
            break;
        case 9:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e770(*allocator));
            break;
        case 10:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6e9b0(*allocator));
            break;
        case 11:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(
                reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_23d1448>(*allocator)));
            break;
        case 12:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(Unk_New().Unk_b6ecb0(*allocator));
            break;
        case 13:
            allocator = &wanted->field_10;
            object = static_cast<Unk_27d85b8*>(
                reinterpret_cast<Unk_239a418*>(Unk_New().Create<Unk_23d1660>(*allocator)));
            break;
        default:
            return result;
    }
    Unk_23d09f0* node = Unk_b67950_Add(*allocator, object);
    self->field_208.Lock();
    self->field_228->push_back(&node->field_60);
    self->field_208.Unlock();
    result = Unk_239a418_Ref<Unk_27d85b8>(node->field_70.Get()->field_78).Get()->vf2();
    return result;
}

// 0x7100b68910
Unk_23d2148_Handle Unk_b68910(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b68910_Check(h, a3, a4); });
}

// 0x7100b68ef0
Unk_23d2148_Handle Unk_b68ef0(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4) {
    Unk_23d2148_Handle result;
    self->field_208.Lock();
    Unk_b60780_Iterator it = self->field_228->begin();
    while (self->field_228->end() != it.m_link) {
        Unk_b60780_Weak item(Unk_b68910_HandleOf(it.Get()));
        auto is_kind = [&]() -> bool {
            return Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == kind ||
                   Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == 1 ||
                   Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->field_70 == 12;
        };
        bool is =
            Unk_23d2148_LockIn<Unk_27d85b8>(item.m_handle).Get()->Unk_Get60() == type && is_kind();
        if (is) {
            if (!Unk_b68800(self, item.m_handle, a3, a4))
                is = false;
        }
        if (is) {
            Unk_b68910_Set(result, item.m_handle);
            break;
        }
        ++it;
    }
    self->field_208.Unlock();
    return result;
}

// 0x7100b69440
Unk_23d2148_Handle Unk_b69440(Unk_23d08c0* self, u32 type, u32 kind, u64 a3) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b69440_Check(h, a3); });
}

// 0x7100b699f0
Unk_23d2148_Handle Unk_b699f0(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u32 a4) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b699f0_Check(h, a3, a4); });
}

// 0x7100b69f90
Unk_23d2148_Handle Unk_b69f90(Unk_23d08c0* self, u32 type, u32 kind, u64 a3, u64 a4) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b69f90_Check(h, a3, a4); });
}

// 0x7100b6a530
Unk_23d2148_Handle Unk_b6a530(Unk_23d08c0* self, u32 type, u32 kind, u64 a3) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b6a530_Check(h, a3); });
}

// 0x7100b6ab70
Unk_23d2148_Handle Unk_b6ab70(Unk_23d08c0* self, u32 type, u32 kind, u64 a3) {
    return Unk_b68910_Find(self, type, kind,
                           [&](Unk_23d2148_Handle h) { return Unk_b6ab70_Check(h, a3); });
}
