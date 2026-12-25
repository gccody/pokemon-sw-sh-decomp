// Scope: common
// An object that owns sixteen others (the class with the vtable at 0x71023d2148): starting and
// ending them together, telling its owner when it's done with one, and going through them.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <functional>

#include "gflib3/Unk_LockHandle.h"

struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self* owner,
                bool start,
                const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                u32 kind);

typedef Unk_239a418_Ref<Unk_239a418_Handle> Unk_23d2148_Handle;

class Unk_23d08c0 : public Unk_239a418 {};
// Whether a type is Unk_23d08c0's or one derived from it.
bool Unk_b94160(void* type);

class Unk_23d0eb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void* vf19();

    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23d0eb0, field_70, 0x70);

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23c1a68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// One of the sixteen.
class Unk_b7c4f0_Object : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual Unk_23d2148_Handle vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_23d2148_Handle vf26();
    virtual void vf27();
    virtual void vf28(Unk_239a418_Ref<Unk_239a418> object);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(u64 value, void* object);
    virtual void vf32();
    virtual void vf33(u64 value);

    u8 _60[8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_b7c4f0_Object, field_68, 0x68);

struct Unk_23d2970 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23d2728 : public Unk_b7c4f0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d2970::Unk_GetType());
        return &type;
    }
};
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
class Unk_23f7e30 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The one with an ID, and its two objects.
void* Unk_b7d410(void* table, u32 id);
Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_b7c4f0(void* entry);
Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_b7c540(void* entry);
void Unk_b7c650(void* entry);
void Unk_b7c6a0(void* entry);

class Unk_23cfd38 {
public:
    void Unk_b49680(Unk_239a418_Ref<Unk_239a418> object);
    void Unk_b49780(Unk_239a418_Ref<Unk_239a418> object);
};

class Unk_23d1308 {
public:
    ~Unk_23d1308();
};
void Unk_b7de60(void* self);
class Unk_23d1328 {
public:
    ~Unk_23d1328() { Unk_b7de60(this); }
};

// An object with what frees it.
template <class T>
struct Unk_23d2148_Owned {
    void Reset() {
        T* p = m_ptr;
        m_ptr = nullptr;
        if (p != nullptr) {
            p->~T();
            m_allocator->vf3(reinterpret_cast<u64>(p), m_size, m_alignment);
        }
    }

    T* m_ptr;
    Unk_239a418_Allocator* m_allocator;
    u64 m_size;
    u64 m_alignment;
};

struct Unk_23d2148_268 {
    u8 _0[0x58];
    bool field_58;
};
struct Unk_23d2148_270 {
    u8 _0[0x50];
    bool field_50;
};
struct Unk_23d2148_Entry {
    u8 _0[3];
    u8 id;
    u8 _4[5];
    bool field_9;
    u8 _a[2];
};
PKMN_SIZE_ASSERT(Unk_23d2148_Entry, 0xc);

class Unk_23d2148 : public Unk_239a418 {
public:
    struct Unk_3a4 {
        u32 state;
        u32 field_4;
    };

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual Unk_23d2148_Handle vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_23d2148_Handle vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual Unk_23cfd38* vf45();

    u8 _60[0x10];
    Unk_23d2148_Handle field_70;
    u32 field_78;
    u8 _7c[0x88 - 0x7c];
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[8];
    u32 field_98;
    u8 _9c[0xe8 - 0x9c];
    Unk_23d2148_Handle field_e8;
    u8 _f0[0x268 - 0xf0];
    Unk_23d2148_268* field_268;
    Unk_23d2148_270* field_270;
    u8 _278[0x10];
    Unk_23d2148_Owned<Unk_23d1328> field_288;
    Unk_23d2148_Owned<Unk_23d1308> field_2a8;
    Unk_23d2148_Handle field_2c8;
    Unk_23d2148_Handle field_2d0;
    u8 _2d8[8];
    Unk_23d2148_Entry field_2e0[16];
    u8 _3a0[4];
    Unk_3a4 field_3a4;
    u8 _3ac[0x5b0 - 0x3ac];
    u32 field_5b0[16];
    u8 _5f0[0x18];
    Unk_23d2148_Handle field_608;
};
PKMN_OFFSET_ASSERT(Unk_23d2148, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_608, 0x608);

void Unk_b3c800(void*);
void Unk_b3caf0(void*);
void Unk_b3f990(void*, void*);
void Unk_b3fc60(void* self, Unk_23d2148_Handle handle);
void Unk_b40db0(void*);
void Unk_b40de0(void*, u64);
void Unk_ee17c0(void*, void*);
struct Unk_59a7b0;
void Unk_59a7b0_call(const Unk_59a7b0*);
void Unk_b8e8a0(Unk_23d2148* self);
void Unk_b934f0(Unk_23d2148* self, bool on);

static inline Unk_239a418_Ref<Unk_23d08c0> Unk_23d2148_LockOwner(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23d08c0>();
    do {
        if (!Unk_b94160(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23d08c0>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23d08c0> result;
            result.m_ptr =
                static_cast<Unk_23d08c0*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23d08c0>();
}
static inline bool Unk_23d2148_IsAlive(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr && h.Get()->field_54.load(std::memory_order_acquire) != 0;
}
static inline void Unk_23d2148_Tell(Unk_23d08c0* p, Unk_23d2148_Handle h, u32 value) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p), false, Unk_23d2148_Handle(h.Get()), value);
}
static inline Unk_239a418_Ref<Unk_23d08c0> Unk_23d2148_OwnerOf(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr ? Unk_23d2148_LockOwner(h.Get()) : Unk_239a418_Ref<Unk_23d08c0>();
}
static inline Unk_239a418_Ref<Unk_23d0eb0> Unk_23d2148_Lock(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr ? Unk_Lock<Unk_23d0eb0>(h.Get()) : Unk_239a418_Ref<Unk_23d0eb0>();
}
static inline bool Unk_23d2148_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}
template <class T>
static inline T* Unk_23d2148_Cast(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* o = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (o == nullptr)
        return nullptr;
    if (!Unk_23d2148_IsKind(o->vf_type(), T::Unk_GetType()))
        return nullptr;
    return static_cast<T*>(o);
}
static inline Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_23d2148_ObjectOf(Unk_23d2148* self, u64 i) {
    if (self->field_270 == nullptr)
        return Unk_239a418_Ref<Unk_b7c4f0_Object>();
    return Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2e0[i].id));
}
static inline void Unk_23d2148_SetObjects(Unk_23d2148* self, Unk_239a418_Ref<Unk_239a418> object) {
    for (int i = 0; i < 16; ++i) {
        if (i == 0)
            continue;
        Unk_239a418_Ref<Unk_b7c4f0_Object> a =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2e0[i].id));
        if (a.Get() != nullptr)
            a.Get()->vf28(object);
    }
}

// 0x7100b8e550
void Unk_b8e550(Unk_23d2148* self) {
    if (Unk_23d2148_IsAlive(self->field_608)) {
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_608.Get()),
                         Unk_23d2148_Lock(self->field_608).Get()->field_70);
        self->field_608.Reset();
    }
    Unk_b934f0(self, 1);
    Unk_b3c800(self);
}

// 0x7100b8e6f0
void Unk_b8e6f0(Unk_23d2148* self) {
    if (Unk_23d2148_IsAlive(self->field_608)) {
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_608.Get()),
                         Unk_23d2148_Lock(self->field_608).Get()->field_70);
        self->field_608.Reset();
    }
    Unk_b934f0(self, 0);
    Unk_b8e8a0(self);
    Unk_b3caf0(self);
}

// 0x7100b8e8a0
void Unk_b8e8a0(Unk_23d2148* self) {
    if (self->field_268 != nullptr)
        self->field_268->field_58 = false;
    if (self->field_270 != nullptr)
        self->field_270->field_50 = false;
    self->field_2a8.Reset();
    self->field_288.Reset();
    self->field_268 = nullptr;
    self->field_270 = nullptr;
    if (Unk_23d2148_IsAlive(self->field_2d0))
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_2d0.Get()), self->field_78);
    if (Unk_23d2148_IsAlive(self->field_2c8))
        Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                         Unk_23d2148_Handle(self->field_2c8.Get()), self->field_78);
}

// 0x7100b8fa70
bool Unk_b8fa70(Unk_23d2148* self) {
    if (self->field_3a4.state < 4 || self->field_3a4.state == 6)
        return true;
    if (self->field_3a4.state != 5)
        return false;
    if (Unk_23cfd38* view = self->vf45()) {
        view->Unk_b49680(Unk_239a418_Ref<Unk_239a418>());
        view->Unk_b49780(Unk_239a418_Ref<Unk_239a418>());
    }
    for (int i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2e0[i].id));
    }
    bool all = true;
    for (int i = 0; i < 16; ++i) {
        void* e = Unk_b7d410(self->field_270, self->field_2e0[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(e);
        Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(e);
        if (a.Get() != nullptr)
            all &= a.Get()->vf17();
        if (b.Get() != nullptr)
            all &= b.Get()->vf17();
    }
    if (all) {
        self->field_3a4.state = 3;
        return true;
    }
    return false;
}

// 0x7100b8fe20
void Unk_b8fe20(Unk_23d2148* self, const std::function<void(Unk_23c1a68*)>& f) {
    Unk_b3f990(self, const_cast<std::function<void(Unk_23c1a68*)>*>(&f));
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_23d2148_ObjectOf(self, i);
        if (a.Get() == nullptr)
            continue;
        Unk_23d2148_Handle h = a.Get()->vf19();
        if (Unk_23d2148_IsAlive(h))
            f(Unk_23d2148_Cast<Unk_23c1a68>(h));
    }
}

// 0x7100b8ffc0
void Unk_b8ffc0(Unk_23d2148* self, const std::function<void(Unk_23c1a68*, s32)>& f) {
    Unk_23d2148_Handle own = self->vf19();
    if (Unk_23d2148_IsAlive(own))
        f(Unk_23d2148_Cast<Unk_23c1a68>(own), -1);
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_23d2148_ObjectOf(self, i);
        if (a.Get() == nullptr)
            continue;
        Unk_23d2148_Handle h = a.Get()->vf19();
        if (Unk_23d2148_IsAlive(h))
            f(Unk_23d2148_Cast<Unk_23c1a68>(h), i);
    }
}

// 0x7100b90270
void Unk_b90270(Unk_23d2148* self, const Unk_23d2148_Handle& h) {
    Unk_b3fc60(self, h);
    Unk_23d2148_SetObjects(self, self->field_88);
}

// The object as a T, null when it isn't one.
template <class T>
static inline T* Unk_23d2148_As(Unk_239a498& object) {
    if (!Unk_23d2148_IsKind(object.vf_type(), T::Unk_GetType()))
        return nullptr;
    return &static_cast<T&>(object);
}

// The address of a handle made for a call.
static inline void* Unk_23d2148_Address(Unk_23d2148_Handle&& handle) {
    return &handle;
}

// As Unk_Lock, inline.
template <class T>
static inline Unk_239a418_Ref<T> Unk_23d2148_LockIn(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<T>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_23d2148_IsKind(static_cast<const Unk_239a418_Type*>(handle->field_58),
                                T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<T> result;
            result.m_ptr = static_cast<T*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
// 0x7100b91cd0
void Unk_b91cd0(Unk_23d2148* self) {
    for (u64 i = 0; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i);
        if (object.Get() == nullptr)
            continue;
        Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
        Unk_239a418_Ref<Unk_23982a8> model = Unk_23d2148_LockIn<Unk_23982a8>(view.Get()->vf26());
        if (model.Get() != nullptr)
            Unk_59a7b0_call(reinterpret_cast<const Unk_59a7b0*>(model.Get()));
    }
}

static inline bool Unk_23d2148_IsReady(u32 state) {
    return state == 2 || state == 3;
}

// 0x7100b93250
bool Unk_b93250(Unk_23d2148* self) {
    bool all = true;
    for (u64 i = 0; i < 16; ++i) {
        void* entry = Unk_b7d410(self->field_270, self->field_2e0[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_b7c4f0(entry);
        if (Unk_23d2148_IsReady(self->field_5b0[i])) {
            {
                Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
                Unk_ee17c0(Unk_23d2148_Cast<Unk_23f7e30>(self->vf27()),
                           Unk_23d2148_Address(view.Get()->vf19()));
            }
            if (object.Get() != nullptr && !object.Get()->vf17()) {
                all = false;
                break;
            }
            Unk_b7c650(entry);
            object.Get()->vf13();
        }
    }
    return all;
}

// 0x7100b934f0
void Unk_b934f0(Unk_23d2148* self, bool on) {
    if (on && (self->field_3a4.state == 1 || self->field_3a4.state == 2)) {
        self->field_2e0[15].field_9 = true;
        return;
    }
    Unk_b8fa70(self);
    for (int i = 0; i < 16; ++i) {
        void* e = Unk_b7d410(self->field_270, self->field_2e0[i].id);
        Unk_239a418_Ref<Unk_b7c4f0_Object> a = Unk_b7c4f0(e);
        Unk_239a418_Ref<Unk_b7c4f0_Object> b = Unk_b7c540(e);
        if (on) {
            if (a.Get() != nullptr)
                a.Get()->vf12();
            if (b.Get() != nullptr)
                b.Get()->vf12();
        } else {
            if (a.Get() != nullptr)
                a.Get()->vf13();
            if (b.Get() != nullptr)
                b.Get()->vf13();
            Unk_b7c6a0(e);
        }
    }
    if (on) {
        self->field_3a4 = Unk_23d2148::Unk_3a4{6, 0};
    } else
        self->field_3a4.state = 0;
}

// 0x7100b93690
void Unk_b93690(Unk_23d2148* self, bool keep) {
    Unk_b40db0(self);
    if (keep)
        return;
    for (int i = 0; i < 15; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2e0[i + 1].id));
        if (object.Get() != nullptr)
            object.Get()->vf32();
    }
    if (Unk_23d2148_IsAlive(self->field_608)) {
        {
            Unk_23d2148_Tell(Unk_23d2148_OwnerOf(self->field_70).Get(),
                             Unk_23d2148_Handle(self->field_608.Get()),
                             Unk_23d2148_Lock(self->field_608).Get()->field_70);
            self->field_608.Reset();
        }
        self->field_98 = 0;
    }
}

static inline bool Unk_b93880_IsOne(u32 index) {
    return index >= 3 && index <= 5;
}

// 0x7100b93880
void Unk_b93880(Unk_23d2148* self, u64 value) {
    Unk_b40de0(self, value);
    for (int i = 0; i < 15; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2e0[i + 1].id));
        if (object.Get() != nullptr)
            object.Get()->vf33(value);
    }
    if (Unk_23d2148_IsAlive(self->field_e8)) {
        for (u64 i = 0; i < 16; ++i) {
            if (!Unk_b93880_IsOne(i))
                continue;
            Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, i);
            if (object.Get() == nullptr)
                continue;
            Unk_239a418_Ref<Unk_23d2728> view(Unk_23d2148_As<Unk_23d2728>(*object.Get()));
            view.Get()->vf31(object.Get()->field_68,
                             Unk_Lock<Unk_23d0eb0>(self->field_e8.Get()).Get()->vf19());
        }
    }
}
