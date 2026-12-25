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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
    Unk_239a418_Ref& operator=(const Unk_239a418_Ref& other) {
        Unk_239a418_Ref copy(other);
        T* old = m_ptr;
        m_ptr = copy.m_ptr;
        copy.m_ptr = old;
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
struct Unk_fe5b30_Self_8 {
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
    Unk_fe5b30_Self_8* field_8;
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
// The object the handles at +0xb0 and +0xb8 are of: its interface at +0x50, and a file's data
// (+0x88).
struct Unk_fe5b30_Interface {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_2405910 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u8 _0[0x88];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2405910, field_88, 0x88);
struct Unk_fe5b30_Handle {
    u8 _0[0x60];
    Unk_fe5b30_Interface* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe5b30_Handle, field_60, 0x60);
struct Unk_fe5b30_Self {
    u8 _0[0x80];
    Unk_fe5b30_Self_8* field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0xf];
    Unk_239a418_Ref<Unk_23bc550> field_a0;
    u8 _a8[0x8];
    Unk_fe5b30_Handle* field_b0;
    Unk_fe5b30_Handle* field_b8;
};
struct Unk_fe5b30_Local29a8 {
    u8 _0[0xb];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_fe5b30_Local29a8, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_fe5b30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe5b30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fe5b30_Self, field_b0, 0xb0);
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
void Unk_8e0080(Unk_8e0670_Owner*, void*);
bool Unk_8e0670(void*);
struct Unk_8e1430;
struct Unk_8e1460;
u32 Unk_8e1430_call(const Unk_8e1430*);
u32 Unk_8e1460_call(const Unk_8e1460*);
s32 Unk_8dfba0(u64, u32);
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

inline Unk_23bc550* Unk_fe5b30_Make(Unk_fe5b30_Self_8* allocator, Unk_fe5b30_Self_8* const& arg) {
    Unk_2771620_Scope scope(allocator);
    Unk_23bc550* object = allocator->vf2(0x190, 0x10);
    if (object == nullptr)
        allocator->vf23();
    new (object) Unk_23bc550(reinterpret_cast<u64>(arg));
    object->field_8 = allocator;
    object->field_10 = object;
    object->field_18 = 0x190;
    object->field_20 = 0x10;
    return object;
}
inline bool Unk_fe5b30_IsReady(Unk_239a418_Ref<Unk_23bc550> ref) {
    return ref.m_ptr != nullptr && Unk_8e0670(ref.m_ptr) &&
           Unk_8e06c0(reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr));
}
template <class T>
inline T* Unk_fe5b30_As(Unk_fe5b30_Interface* object) {
    if (object != nullptr) {
        Unk_239a418_Type* type = object->vf0();
        for (Unk_239a418_Type* kind = T::Unk_GetType(); type != nullptr; type = type->field_0) {
            if (type == kind)
                return reinterpret_cast<T*>(reinterpret_cast<u8*>(object) - 0x50);
        }
    }
    return nullptr;
}

// What two files are told apart by: three numbers of theirs.
inline u32 Unk_fe5040_First(Unk_23bc550* object) {
    return Unk_8e1430_call(reinterpret_cast<const Unk_8e1430*>(object));
}
inline u32 Unk_fe5040_Second(Unk_23bc550* object) {
    return Unk_8e1460_call(reinterpret_cast<const Unk_8e1460*>(object));
}
inline s32 Unk_fe5040_Third(Unk_fe5b30_Self* self) {
    return Unk_8dfba0(reinterpret_cast<u64>(self->field_a0.m_ptr), 0xc);
}

// Whether both cards are the file that's kept.
// 0x7100fe5040
bool Unk_fe5040(void* a0) {
    Unk_fe5b30_Self* self = static_cast<Unk_fe5b30_Self*>(a0);
    if (!self->field_90 || self->field_a0.m_ptr == nullptr)
        return false;
    u32 first = Unk_fe5040_First(self->field_a0.m_ptr);
    u32 second = Unk_fe5040_Second(self->field_a0.m_ptr);
    s32 third = Unk_fe5040_Third(self);
    for (u32 i = 0; i < 2; ++i) {
        Unk_fe5b30_Handle* handle = (&self->field_b0)[i];
        if (handle == nullptr)
            return false;
        Unk_2405910* found = Unk_fe5b30_As<Unk_2405910>(handle->field_60);
        if (found == nullptr)
            return false;
        Unk_239a418_Ref<Unk_23bc550> object(Unk_fe5b30_Make(self->field_80, self->field_80));
        Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(object.m_ptr), found->field_88);
        if (first != Unk_fe5040_First(object.m_ptr) || second != Unk_fe5040_Second(object.m_ptr) ||
            third != Unk_fe5040_Third(self))
            return false;
    }
    return true;
}

// Keeps the first card's file.
// 0x7100fe5b30
bool Unk_fe5b30(void* a0) {
    Unk_fe5b30_Self* self = static_cast<Unk_fe5b30_Self*>(a0);
    if (self->field_b0 == nullptr)
        return false;
    Unk_2405910* found = Unk_fe5b30_As<Unk_2405910>(self->field_b0->field_60);
    if (found == nullptr)
        return false;
    Unk_239a418_Ref<Unk_23bc550> object(Unk_fe5b30_Make(self->field_80, self->field_80));
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(object.m_ptr), found->field_88);
    self->field_a0 = object;
    return true;
}
