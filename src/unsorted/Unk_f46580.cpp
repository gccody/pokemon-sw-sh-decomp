// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_8e0670_Owner;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    Unk_239a418_Ref& operator=(Unk_239a418_Ref&& other) {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23bc550;
struct Unk_f46580_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_f46580_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_104a190;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
// The object the handle at +0xf0 is of: its interface at +0x50, and a file's data (+0x88).
struct Unk_f46580_Interface {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23d39b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u8 _0[0x88];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d39b8, field_88, 0x88);
struct Unk_f46580_Handle {
    u8 _0[0x60];
    Unk_f46580_Interface* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f46580_Handle, field_60, 0x60);
// What +0x100 is: whether there's a card (+0x60) and where it's kept (+0x68).
struct Unk_f46580_Card {
    u8 _0[0x60];
    bool field_60;
    alignas(8) u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f46580_Card, field_68, 0x68);
struct Unk_104a7a0_Return {
    explicit Unk_104a7a0_Return(void* value) : field_0(value) {}
    Unk_104a7a0_Return(const Unk_104a7a0_Return&);
    void* field_0;
};
struct Unk_f46580_Self {
    u64 _0[0x1];
    Unk_f46580_Self_8* field_8;
    u8 _10[0xe0];
    Unk_f46580_Handle* field_f0;
    u8 _f8[0x8];
    Unk_f46580_Card* field_100;
};
PKMN_OFFSET_ASSERT(Unk_f46580_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_f46580_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f46580_Self, field_8, 0x8);
struct Unk_f46580_Local29a8 {
    u8 _0[0xb];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f46580_Local29a8, field_b, 0xb);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
Unk_104a7a0_Return Unk_104a7a0(void*);
u64 Unk_104a190_getField8(const Unk_104a190*);
void Unk_8e0080(Unk_8e0670_Owner*, void*);
bool Unk_8e0670(void*);
bool Unk_8e06c0(Unk_8e0670_Owner*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

inline Unk_23bc550* Unk_f46580_Make(Unk_f46580_Self_8* allocator) {
    Unk_2771620_Scope scope(allocator);
    Unk_23bc550* object = allocator->vf2(0x190, 0x10);
    if (object == nullptr)
        allocator->vf23();
    new (object) Unk_23bc550(reinterpret_cast<u64>(allocator));
    object->field_8 = allocator;
    object->field_10 = object;
    object->field_18 = 0x190;
    object->field_20 = 0x10;
    return object;
}
inline bool Unk_f46580_IsReady(Unk_239a418_Ref<Unk_23bc550> ref) {
    return ref.m_ptr != nullptr && Unk_8e0670(ref.m_ptr) &&
           Unk_8e06c0(reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr));
}
// 0x7100f46580
Unk_239a418_Ref<Unk_23bc550> Unk_f46580(void* a0) {
    Unk_f46580_Self* self = static_cast<Unk_f46580_Self*>(a0);
    Unk_f46580_Local29a8 data;
    memset(&data, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&data));
    Unk_239a418_Ref<Unk_23bc550> object = Unk_239a418_Ref<Unk_8e0670_Owner>(
        reinterpret_cast<Unk_8e0670_Owner*>(Unk_f46580_Make(self->field_8)));
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(object.m_ptr), data.field_b);
    if (Unk_f46580_IsReady(object))
        return Unk_239a418_Ref<Unk_23bc550>(object);
    return Unk_239a418_Ref<Unk_23bc550>();
}

inline void* Unk_f46580_DataOf(void* data) {
    return data;
}
inline void* Unk_f46580_DataOf(const Unk_104a7a0_Return& found) {
    return reinterpret_cast<void*>(
        Unk_104a190_getField8(static_cast<const Unk_104a190*>(found.field_0)));
}

// Reads a file's data: the file, if it's one that can be used.
inline Unk_239a418_Ref<Unk_8e0670_Owner> Unk_f46580_NewFile(Unk_f46580_Self_8* a) {
    return Unk_239a418_Ref<Unk_8e0670_Owner>(
        reinterpret_cast<Unk_8e0670_Owner*>(Unk_f46580_Make(a)));
}
template <class T>
static Unk_239a418_Ref<Unk_23bc550> Unk_f46580_Read(Unk_f46580_Self* self, const T& source) {
    Unk_239a418_Ref<Unk_23bc550> object = Unk_f46580_NewFile(self->field_8);
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(object.m_ptr), Unk_f46580_DataOf(source));
    if (Unk_f46580_IsReady(object))
        return Unk_239a418_Ref<Unk_23bc550>(object);
    return Unk_239a418_Ref<Unk_23bc550>();
}

template <class T>
inline T* Unk_f46580_As(Unk_f46580_Interface* object) {
    if (object != nullptr) {
        Unk_239a418_Type* type = object->vf0();
        for (Unk_239a418_Type* kind = T::Unk_GetType(); type != nullptr; type = type->field_0) {
            if (type == kind)
                return reinterpret_cast<T*>(reinterpret_cast<u8*>(object) - 0x50);
        }
    }
    return nullptr;
}

// 0x7100f47380
Unk_239a418_Ref<Unk_23bc550> Unk_f47380(void* a0) {
    Unk_f46580_Self* self = static_cast<Unk_f46580_Self*>(a0);
    if (self->field_f0 != nullptr) {
        if (Unk_23d39b8* found = Unk_f46580_As<Unk_23d39b8>(self->field_f0->field_60)) {
            return Unk_f46580_Read(self, static_cast<void*>(found->field_88));
        }
    }
    return Unk_239a418_Ref<Unk_23bc550>();
}

inline Unk_104a7a0_Return Unk_f46580_Find(Unk_f46580_Card* card) {
    if (!card->field_60)
        return Unk_104a7a0_Return(nullptr);
    return Unk_104a7a0(card->field_68);
}

// 0x7100f47590
Unk_239a418_Ref<Unk_23bc550> Unk_f47590(void* a0) {
    Unk_f46580_Self* self = static_cast<Unk_f46580_Self*>(a0);
    if (self->field_100 == nullptr)
        return Unk_239a418_Ref<Unk_23bc550>();
    Unk_104a7a0_Return found = Unk_f46580_Find(self->field_100);
    if (found.field_0 == nullptr)
        return Unk_239a418_Ref<Unk_23bc550>();
    return Unk_f46580_Read(self, found);
}
