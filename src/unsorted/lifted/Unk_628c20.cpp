// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_236d308;
struct Unk_239a418;
struct Unk_5cf0f0_Name;
struct Unk_5f8bc0_Self;
struct Unk_611bd0_Record;
struct Unk_62d630_Item;
struct Unk_6408c0_Item;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
    T* Get() const { return m_ptr; }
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
struct Unk_628c20_Table;
struct Unk_628c20_Table : flatbuffers::Table {
    const flatbuffers::Vector<u8>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(4);
    }
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1b8() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_628c20_Local80_18;
struct Unk_628c20_Local80 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_628c20_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_18, 0x18);
struct Unk_628c20_Self_8;
template <>
struct std::__1::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 _0[0x1];
    Unk_628c20_Self_8* field_8;
    Unk_628c20_Self_8* field_10;
    u64 field_18;
};
struct Unk_628c20_Self_8 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_628c20_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_18, 0x18);
struct Unk_628c20_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_628c20_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_628c20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Arg1, field_4, 0x4);
struct Unk_628c20_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Local80_18, field_48, 0x48);
template <>
struct std::__1::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>> {
    template <class... T0>
    void __emplace_back_slow_path(T0&&...);
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 field_0;
};
struct Unk_63b0b0_Self {
    u64 _0[0xf7];
    u64 field_7b8;
    void* field_7c0;
    void* field_7c8;
    u64 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7d0, 0x7d0);
struct Unk_63b0b0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x100];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_63b0b0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_63b0b0_S0, field_150, 0x150);
struct Unk_63b0b0_S1 {
    u64 _0[0x3e];
};
struct Unk_63d6d0_Self {
    u64 _0[0xf7];
    u64 field_7b8;
    void* field_7c0;
    void* field_7c8;
    u64 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_63d6d0_Self, field_7d0, 0x7d0);
struct Unk_63d6d0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x100];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_63d6d0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_63d6d0_S0, field_150, 0x150);
struct Unk_63d6d0_S1 {
    u64 _0[0x3e];
};
struct Unk_63dd50_Local28;
struct Unk_63dd50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_63dd50_Local28 vf2();
    u8 _8[0xa8];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Arg1, field_b0, 0xb0);
struct Unk_63dd50_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63dd50_Self_b0;
struct Unk_63dd50_Self_d8;
struct Unk_63dd50_Self {
    u64 _0[0x16];
    Unk_63dd50_Self_b0* field_b0;
    u8 _b8[0x20];
    Unk_63dd50_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_63dd50_Self, field_d8, 0xd8);
struct Unk_63dd50_Self_b0 {
    u32 _0[0x18d];
    u16 field_634;
    u16 field_636;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_b0, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_b0, field_636, 0x636);
struct Unk_63dd50_Local28 {
    Unk_63dd50_Local28() {}
    Unk_63dd50_Local28(const Unk_63dd50_Local28&);
    Unk_63dd50_Self_d8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Local28, field_0, 0x0);
struct Unk_63dd50_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_d8, field_48, 0x48);
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_b0, 0xb0);
struct Unk_63e190_Self_0_b0 {
    u32 _0[0x18d];
    u16 field_634;
    u16 field_636;
};
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0_b0, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0_b0, field_636, 0x636);
struct Unk_239b8d8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63e190_Self_0 {
    u64 _0[0x16];
    Unk_63e190_Self_0_b0* field_b0;
    u8 _b8[0x20];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0, field_d8, 0xd8);
struct Unk_63fba0_S0;
struct Unk_63fba0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>> {
    void __append(u64);
    u64 field_0;
    u64 field_8;
};
struct Unk_63fba0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63fba0_S1, field_48, 0x48);
extern u32 Unk_2771620;
u64 Unk_5dd4d0(void*, u64);
extern "C" unsigned long strlen(const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
class Unk_236d1d8;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields(const Unk_236d1d8&, const Unk_5cf0f0_Name&);
    Unk_611bd0_Fields(const Unk_611bd0_Fields&);
    Unk_611bd0_Fields& operator=(Unk_611bd0_Fields&&);
};
inline void Unk_5fc600(void* self, void* callbacks, void* name) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_236d1d8*>(callbacks),
                                 *static_cast<const Unk_5cf0f0_Name*>(name));
}
inline void Unk_611740(void* self, void* other) {
    *static_cast<Unk_611bd0_Fields*>(self) =
        static_cast<Unk_611bd0_Fields&&>(*static_cast<Unk_611bd0_Fields*>(other));
}
void Unk_682dd0(void*);
inline void Unk_611bd0(void* self, void* other) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_611bd0_Fields*>(other));
}
u32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
u32 Unk_5f8c40(const Unk_5f8bc0_Self*);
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

// 0x7100628c20
void Unk_628c20(void* a0, void* a1) {
    Unk_628c20_Arg1* p1_ = static_cast<Unk_628c20_Arg1*>(a1);
    u64 r0 = Unk_5dd4d0(a0, static_cast<u64>(p1_->field_0));
    if (p1_->field_0 != 0) {
        u64 v0 = 0;
        do {
            const flatbuffers::Vector<u8>* p0 =
                flatbuffers::GetRoot<Unk_628c20_Table>(
                    reinterpret_cast<Unk_Stride<0x4>*>(p1_->field_4) + v0)
                    ->field_4();
            void* p1 = const_cast<u8*>(p0->Data());
            u64 r1 = strlen(static_cast<const char*>(p1));
            u32 v1 = p0->Get(0);
            u64 v6;
            if (v1 != 0) {
                u8* p2 = const_cast<u8*>(p0->Data()) + 0x1;
                u64 v2 = 0xcbf29ce484222645;
                u32 v3 = v1;
                do {
                    u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
                    u8 v5 = *p2;
                    p2 = p2 + 1;
                    v2 = v4;
                    v3 = v5;
                } while (v3 != 0);
                v6 = v2;
            } else {
                v6 = 0xcbf29ce484222645;
            }
            Unk_628c20_Local80 l0;
            l0.field_0 = v6;
            l0.field_8 = p1;
            l0.field_10 = r1;
            l0.field_18 = nullptr;
            Unk_628c20_Self_8* p3 =
                static_cast<
                    std::__1::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>>*>(a0)
                    ->field_8;
            if (p3 <
                static_cast<
                    std::__1::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>>*>(a0)
                    ->field_10) {
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(
                        static_cast<std::__1::vector<Unk_62d630_Item,
                                                     Unk_2771620_Allocator<Unk_62d630_Item>>*>(a0)
                            ->field_18));
                    p3->field_0 = l0.field_0;
                    p3->field_8 = l0.field_8;
                    p3->field_10 = l0.field_10;
                    Unk_628c20_Local80_18* p4 = l0.field_18;
                    l0.field_18 = nullptr;
                    p3->field_18 = p4;
                }
                ++static_cast<
                      std::__1::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>>*>(
                      a0)
                      ->field_8;
            } else {
                static_cast<
                    std::__1::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>>*>(a0)
                    ->__push_back_slow_path<Unk_62d630_Item>(
                        static_cast<Unk_62d630_Item&&>(*reinterpret_cast<Unk_62d630_Item*>(&l0)));
            }
            Unk_628c20_Local80_18* p5 = l0.field_18;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_628c20_Local80_18_48*>(&p5->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(p1_->field_0));
        return;
    }
}

// 0x710063b0b0
u32 Unk_63b0b0(void* a0, void* a1, void* a2) {
    Unk_63b0b0_Self* self = static_cast<Unk_63b0b0_Self*>(a0);
    std::__1::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>* p0 =
        reinterpret_cast<
            std::__1::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>*>(
            &self->field_7b8);
    void* p1 = self->field_7c0;
    u64 v0 = self->field_7b8;
    u64 v1 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x1f0>*>(p1) -
                              reinterpret_cast<Unk_Stride<0x1f0>*>(v0));
    u64 v4;
    if (static_cast<u32>(v1) != 0) {
        u64 v2 = 0;
        u64 v3 = 0;
        for (;;) {
            Unk_63b0b0_S0* p2 = reinterpret_cast<Unk_63b0b0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v0)) + v2);
            if (p2->field_48 == 0 && p2->field_150 == 0) {
                Unk_63b0b0_S1 l0;
                Unk_5fc600(&l0, a1, a2);
                Unk_611740(reinterpret_cast<void*>(p0->field_0 + v2), &l0);
                Unk_682dd0(&l0);
                v4 = static_cast<u32>(v3);
                return static_cast<u32>(v4);
            }
            if (v3 + 1 >= (v1 & 0xffffffff)) {
                break;
            }
            v2 = v2 + 0x1f0;
            v3 = v3 + 1;
        }
    }
    if (self->field_7c8 > p1) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_7d0));
            Unk_5fc600(p1, a1, a2);
        }
        self->field_7c0 = static_cast<u8*>(self->field_7c0) + 0x1f0;
        v4 = v1;
    } else {
        p0->__emplace_back_slow_path<Unk_236d308&, Unk_5cf0f0_Name&>(
            *static_cast<Unk_236d308*>(a1), *static_cast<Unk_5cf0f0_Name*>(a2));
        v4 = v1;
    }
    return static_cast<u32>(v4);
}

// 0x710063d6d0
u32 Unk_63d6d0(void* a0, void* a1) {
    Unk_63d6d0_Self* self = static_cast<Unk_63d6d0_Self*>(a0);
    std::__1::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>* p0 =
        reinterpret_cast<
            std::__1::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>*>(
            &self->field_7b8);
    void* p1 = self->field_7c0;
    u64 v0 = self->field_7b8;
    u64 v1 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x1f0>*>(p1) -
                              reinterpret_cast<Unk_Stride<0x1f0>*>(v0));
    u64 v4;
    if (static_cast<u32>(v1) != 0) {
        u64 v2 = 0;
        u64 v3 = 0;
        for (;;) {
            Unk_63d6d0_S0* p2 = reinterpret_cast<Unk_63d6d0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v0)) + v2);
            if (p2->field_48 == 0 && p2->field_150 == 0) {
                Unk_63d6d0_S1 l0;
                Unk_611bd0(&l0, a1);
                Unk_611740(reinterpret_cast<void*>(p0->field_0 + v2), &l0);
                Unk_682dd0(&l0);
                v4 = static_cast<u32>(v3);
                return static_cast<u32>(v4);
            }
            if (v3 + 1 >= (v1 & 0xffffffff)) {
                break;
            }
            v2 = v2 + 0x1f0;
            v3 = v3 + 1;
        }
    }
    if (self->field_7c8 > p1) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_7d0));
            Unk_611bd0(p1, a1);
        }
        self->field_7c0 = static_cast<u8*>(self->field_7c0) + 0x1f0;
        v4 = v1;
    } else {
        p0->__push_back_slow_path<const Unk_611bd0_Record&>(*static_cast<Unk_611bd0_Record*>(a1));
        v4 = v1;
    }
    return static_cast<u32>(v4);
}

// 0x710063dd50
void Unk_63dd50(void* a0, void* a1) {
    Unk_63dd50_Self* self = static_cast<Unk_63dd50_Self*>(a0);
    Unk_63dd50_Arg1* p1_ = static_cast<Unk_63dd50_Arg1*>(a1);
    Unk_63dd50_Local28 l0 = p1_->vf2();
    Unk_63dd50_Self_d8* p0 = self->field_d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_63dd50_Self_d8_48*>(&p0->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    self->field_d8 = l0.field_0;
    u32 r0 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p1_->field_b0));
    u32 r1 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p1_->field_b0));
    Unk_63dd50_Self_b0* p1 = self->field_b0;
    p1->field_634 = r0;
    p1->field_636 = r1;
}

// 0x710063e190
void Unk_63e190(void* a0) {
    Unk_63e190_Self_0** self = static_cast<Unk_63e190_Self_0**>(a0);
    Unk_63e190_Self_0* p0 = *self;
    void* p1 = p0->field_d8;
    Unk_239b8d8* p2;
    if (p1 != nullptr) {
        Unk_239b8d8* r0 = Unk_LockAs<Unk_239b8d8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        return;
    }
    u32 r1 = Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(p2->field_b0));
    u32 r2 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(p2->field_b0));
    Unk_63e190_Self_0_b0* p3 = p0->field_b0;
    p3->field_634 = r1;
    p3->field_636 = r2;
    reinterpret_cast<Unk_239b8d8_Object_48*>(&p2->field_48)->vf3();
}

// 0x710063fba0
void Unk_63fba0(void* a0, u64 a1) {
    u64 v0 =
        static_cast<std::__1::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>*>(a0)
            ->field_0;
    u64 v1 =
        static_cast<std::__1::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>*>(a0)
            ->field_8;
    u64 v2 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x120>*>(v1) -
                              reinterpret_cast<Unk_Stride<0x120>*>(v0));
    if (v2 < a1) {
        static_cast<std::__1::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>*>(a0)
            ->__append(a1 - v2);
        return;
    }
    if (v2 <= a1) {
        return;
    }
    u64 v3 = a1 * 0x120;
    u64 v4 = v0 + v3;
    if (v4 != v1) {
        u64 v5 = reinterpret_cast<u64>(
                     static_cast<Unk_Stride<0x120>*>(reinterpret_cast<void*>(v0)) + a1) -
                 v1;
        u64 v6 = 0;
        do {
            Unk_63fba0_S0* p0 = reinterpret_cast<Unk_63fba0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v1)) + v6);
            void* p1 = reinterpret_cast<u8*>(p0) - 0x120;
            reinterpret_cast<Unk_236d1b8*>(reinterpret_cast<u8*>(p0) - 0x120)->~Unk_236d1b8();
            v6 = v6 - 0x120;
        } while (v5 != v6);
    }
    static_cast<std::__1::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>*>(a0)
        ->field_8 = v4;
}
