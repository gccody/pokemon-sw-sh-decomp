// Scope: common
// A list of objects held through weak references, behind a lock: what looks one of them up by the
// object it's for, asks it something, or takes it out. The callers keep the reference they pass in
// a register over the call: the functions that only read it have to be in this file. Placeholder
// names: rename once the classes are known.
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

typedef Unk_239a418_Ref<Unk_239a418> Unk_b35f80_Object;
// A weak reference: it holds the handle that counts the object.
typedef Unk_239a418_Ref<Unk_239a418_Handle> Unk_b35f80_Weak;
inline bool Unk_Alive(const Unk_b35f80_Weak& weak) {
    return weak.m_ptr != nullptr && weak.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
template <class A, class B>
inline bool operator==(const Unk_239a418_Ref<A>& a, const Unk_239a418_Ref<B>& b) {
    return a.m_ptr == b.m_ptr;
}

struct Unk_27d8528 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType();
};
// What the list holds.
struct Unk_23cf760 : Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16(u64);
    virtual void vf17();
    virtual void vf18();
    virtual Unk_b35f80_Object vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_b35f80_Object vf27();
    virtual void vf28(Unk_b35f80_Object);

    u32 field_60;  // the kind: 0x11 is a Unk_23d2138, 0x12 a Unk_23d1de8
};
struct Unk_23d2138 : Unk_23cf760 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d1de8 : Unk_23cf760 {
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
Unk_239a418_Ref<Unk_23d1de8> Unk_Lock<Unk_23d1de8>(Unk_239a418_Handle*);

struct Unk_b35f80_Item {
    u8 _0[0x78];
    Unk_b35f80_Object field_78;
};
struct Unk_b35f80_Node {
    Unk_b35f80_Node* m_next;
    Unk_b35f80_Node* m_previous;
    Unk_239a418_Ref<Unk_239a418> m_value;
};
struct Unk_b35f80_Iterator {
    Unk_b35f80_Node* m_node;

    Unk_b35f80_Item* operator*() const {
        return reinterpret_cast<Unk_b35f80_Item*>(m_node->m_value.m_ptr);
    }
    Unk_b35f80_Iterator& operator++() {
        m_node = m_node->m_next;
        return *this;
    }
    bool operator!=(const Unk_b35f80_Iterator& other) const { return m_node != other.m_node; }
};
struct Unk_b35f80_List {
    Unk_b35f80_Iterator begin() { return {m_end.m_next}; }
    Unk_b35f80_Iterator end() { return {&m_end}; }
    void erase(Unk_b35f80_Iterator at) {
        Unk_b35f80_Node* node = at.m_node;
        Unk_b35f80_Node* next = node->m_next;
        Unk_b35f80_Node* previous = node->m_previous;
        previous->m_next = next;
        next->m_previous = previous;
        --m_count;
        node->m_next = nullptr;
        node->m_previous = nullptr;
        node->m_value.~Unk_239a418_Ref();
    }

    u64 m_count;
    Unk_b35f80_Node m_end;
};
struct Unk_b35f80_Self {
    u8 _0[0x28];
    Unk_b35f80_List* field_28;
    u8 _30[0x38];
    Unk_2778770 field_68;
};
PKMN_OFFSET_ASSERT(Unk_b35f80_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b35f80_Self, field_68, 0x68);
struct Unk_b35f80_Guard {
    explicit Unk_b35f80_Guard(Unk_2778770& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_b35f80_Guard() { m_lock.Unlock(); }

    Unk_2778770& m_lock;
};
Unk_b35f80_Object Unk_b8ab10(void*);
Unk_b35f80_Object Unk_b8ab50(void*);
Unk_b35f80_Object Unk_b8ab90(void*);

// 0x7100b35720
bool Unk_b35720(void*, void* a1) {
    const Unk_b35f80_Weak& weak = *static_cast<const Unk_b35f80_Weak*>(a1);
    return Unk_Alive(weak) ? Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf10() : false;
}

// 0x7100b35890
bool Unk_b35890(void*, void* a1) {
    const Unk_b35f80_Weak& weak = *static_cast<const Unk_b35f80_Weak*>(a1);
    return Unk_Alive(weak) ? Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf11() : false;
}

// 0x7100b35a00
void Unk_b35a00(void*, void* a1) {
    const Unk_b35f80_Weak& weak = *static_cast<const Unk_b35f80_Weak*>(a1);
    if (Unk_Alive(weak))
        Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf12();
}

// 0x7100b35b80
void Unk_b35b80(void* a0, void* a1) {
    Unk_b35f80_Self* self = static_cast<Unk_b35f80_Self*>(a0);
    const Unk_b35f80_Weak& weak = *static_cast<const Unk_b35f80_Weak*>(a1);
    if (!Unk_Alive(weak))
        return;
    Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf13();
    Unk_b35f80_Guard guard(self->field_68);
    for (Unk_b35f80_Iterator it = self->field_28->begin(); self->field_28->end() != it;) {
        Unk_b35f80_Weak held(
            static_cast<Unk_b35f80_Weak&&>(Unk_b35f80_Object((*it)->field_78).m_ptr->vf2()));
        if (weak == held) {
            self->field_28->erase(it);
            break;
        }
        ++it;
    }
}

// 0x7100b35e10
bool Unk_b35e10(void*, void* a1, u64 a2) {
    const Unk_b35f80_Weak& weak = *static_cast<const Unk_b35f80_Weak*>(a1);
    return Unk_Alive(weak) ? Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf16(a2) : false;
}

// The third argument isn't used, but it's handed on this far: the callers below set it, and leave
// out those that nothing uses.
inline bool Unk_IsFor(const Unk_b35f80_Weak& weak, const Unk_b35f80_Object& object, u32) {
    return object == Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf19();
}

// 0x7100b35f80
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b35f80(void* a0, void* a1, u32 a2) {
    Unk_b35f80_Self* self = static_cast<Unk_b35f80_Self*>(a0);
    const Unk_b35f80_Object& object = *static_cast<const Unk_b35f80_Object*>(a1);
    Unk_b35f80_Guard guard(self->field_68);
    Unk_b35f80_Weak result;
    for (Unk_b35f80_Item* item : *self->field_28) {
        Unk_b35f80_Weak held(
            static_cast<Unk_b35f80_Weak&&>(Unk_b35f80_Object(item->field_78).m_ptr->vf2()));
        if (Unk_IsFor(held, object, a2)) {
            result = held;
            break;
        }
    }
    return result;
}

inline Unk_b35f80_Weak Unk_Find(void* self, Unk_b35f80_Object object) {
    return Unk_b35f80(self, &object, 0);
}
inline bool Unk_Ask10(void* self, Unk_b35f80_Weak weak) {
    return Unk_b35720(self, &weak);
}
inline bool Unk_Ask11(void* self, Unk_b35f80_Weak weak) {
    return Unk_b35890(self, &weak);
}
inline void Unk_Do12(void* self, Unk_b35f80_Weak weak) {
    Unk_b35a00(self, &weak);
}
inline void Unk_Do13(void* self, Unk_b35f80_Weak weak) {
    Unk_b35b80(self, &weak);
}
inline bool Unk_Ask16(void* self, Unk_b35f80_Weak weak, u64 value) {
    return Unk_b35e10(self, &weak, value);
}

// 0x7100b378c0
bool Unk_b378c0(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    return Unk_Alive(weak) ? Unk_Ask10(a0, weak) : false;
}

// 0x7100b379e0
bool Unk_b379e0(void* a0, void* a1, Unk_b35f80_Object object) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    return Unk_Alive(weak) ? Unk_Ask16(a0, weak, reinterpret_cast<u64>(a1)) : false;
}

// 0x7100b37b10
bool Unk_b37b10(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    return Unk_Alive(weak) ? Unk_Ask11(a0, weak) : false;
}

// 0x7100b37c30
void Unk_b37c30(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    if (Unk_Alive(weak))
        Unk_Do12(a0, weak);
}

// 0x7100b37e50
void Unk_b37e50(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    if (Unk_Alive(weak))
        Unk_Do13(a0, weak);
}

// 0x7100b37f60
void Unk_b37f60(void* a0, Unk_b35f80_Object object, Unk_b35f80_Object value) {
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    if (Unk_Alive(weak))
        Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->vf28(value);
}

inline Unk_b35f80_Object Unk_AskInner(Unk_23d2138* object) {
    return object->vf27();
}

// 0x7100b38da0
Unk_b35f80_Object Unk_b38da0(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Object result;
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    if (Unk_Alive(weak) && Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->field_60 == 0x11)
        result = Unk_AskInner(Unk_LockHandle<Unk_23d2138>(Unk_b35f80_Weak(weak).m_ptr).m_ptr);
    return result;
}

// 0x7100b39060
Unk_b35f80_Object Unk_b39060(void* a0, Unk_b35f80_Object object) {
    Unk_b35f80_Object result;
    Unk_b35f80_Weak weak = Unk_Find(a0, object);
    if (Unk_Alive(weak) && Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->field_60 == 0x12)
        result = Unk_b8ab50(Unk_LockHandle<Unk_23d1de8>(Unk_b35f80_Weak(weak).m_ptr).m_ptr);
    return result;
}

// 0x7100b392d0
Unk_b35f80_Object Unk_b392d0(void* a0, void* a1) {
    Unk_b35f80_Object result;
    Unk_b35f80_Weak weak = Unk_Find(a0, *static_cast<const Unk_b35f80_Object*>(a1));
    if (Unk_Alive(weak) && Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->field_60 == 0x12)
        result = Unk_b8ab90(Unk_LockHandle<Unk_23d1de8>(Unk_b35f80_Weak(weak).m_ptr).m_ptr);
    return result;
}

// 0x7100b39540
Unk_b35f80_Object Unk_b39540(void* a0, void* a1) {
    Unk_b35f80_Object result;
    Unk_b35f80_Weak weak = Unk_Find(a0, *static_cast<const Unk_b35f80_Object*>(a1));
    if (Unk_Alive(weak) && Unk_LockHandle<Unk_23cf760>(weak.m_ptr).m_ptr->field_60 == 0x12)
        result = Unk_b8ab10(Unk_LockHandle<Unk_23d1de8>(Unk_b35f80_Weak(weak).m_ptr).m_ptr);
    return result;
}
