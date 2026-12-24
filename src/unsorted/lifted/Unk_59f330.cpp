// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_59f510_T;
struct Unk_59fe00_T;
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
struct Unk_59f330_Table;
struct Unk_59f330_Table_c;
struct Unk_59f330_Table_c : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(4);
    }
};
struct Unk_59f330_Table : flatbuffers::Table {
    const Unk_59f330_Table_c* field_c() const { return GetPointer<const Unk_59f330_Table_c*>(12); }
};
struct Unk_59f330_Self;
struct Unk_59f330_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_59f330_Self* vf3();
};
struct Unk_59f330_Self_18;
struct Unk_59f330_Self {
    u64 _0[0x3];
    Unk_59f330_Self_18* field_18;
    Unk_59f330_Self_18* field_20;
    Unk_59f330_Self_18* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_30, 0x30);
template <>
struct std::__1::vector<Unk_59f510_T, Unk_2771620_Allocator<Unk_59f510_T>> {
    u64 reserve(u64);
};
struct Unk_59f330_Local80_20;
struct Unk_59f330_Self_18 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_59f330_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_28, 0x28);
struct Unk_59f330_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_59f330_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_28, 0x28);
struct Unk_59f330_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59f330_Local80_20, field_48, 0x48);
template <>
struct std::__1::vector<Unk_59fe00_T, Unk_2771620_Allocator<Unk_59fe00_T>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
extern u32 Unk_2771620;
void Unk_5a04c0(void*, void*);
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

// 0x710059f330
Unk_59f330_Self* Unk_59f330(Unk_59f330_Self* a0, u64 a1, void* a2) {
    Unk_59f330_Self_18* p0 = a0->field_18;
    Unk_59f330_Self_18* p1 = a0->field_20;
    Unk_59f330_Self* p6;
    if (p1 != p0) {
        Unk_59f330_Self_18* p2 = p1;
        Unk_59f330_Self* p5;
        do {
            Unk_59f330_Self_18* p3 = p2 - 1;
            Unk_59f330_Local80_20* p4 = p3->field_20;
            if (p4 != nullptr) {
                Unk_59f330_Self* r0 =
                    reinterpret_cast<Unk_59f330_Local80_20_48*>(&p4->field_48)->vf3();
                p3->field_20 = nullptr;
                p5 = r0;
            } else {
                p5 = nullptr;
            }
            p2 = p3;
        } while (p0 != p2);
        p6 = p5;
    } else {
        p6 = a0;
    }
    a0->field_20 = p0;
    if (a2 == nullptr) {
        return p6;
    }
    if (static_cast<const Unk_59f330_Table*>(a2)->CheckField(0xc) == 0) {
        return p6;
    }
    const flatbuffers::Vector<flatbuffers::Offset<void>>* p7 =
        static_cast<const Unk_59f330_Table*>(a2)->field_c()->field_4();
    u64 r1 = reinterpret_cast<std::__1::vector<Unk_59f510_T, Unk_2771620_Allocator<Unk_59f510_T>>*>(
                 &a0->field_18)
                 ->reserve(static_cast<u64>(p7->size()));
    if (p7->size() != 0) {
        u32 v0 = 0;
        u64 v1;
        do {
            Unk_59f330_Local80 l0;
            Unk_5a04c0(&l0, const_cast<void*>(p7->Get(v0)));
            Unk_59f330_Self_18* p8 = a0->field_20;
            if (p8 < a0->field_28) {
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(a0->field_30));
                    p8->field_0 = l0.field_0;
                    p8->field_8 = l0.field_8;
                    p8->field_10 = l0.field_10;
                    p8->field_18 = l0.field_18;
                    Unk_59f330_Local80_20* p9 = l0.field_20;
                    l0.field_20 = nullptr;
                    p8->field_20 = p9;
                    p8->field_28 = l0.field_28;
                }
                ++a0->field_20;
            } else {
                reinterpret_cast<
                    std::__1::vector<Unk_59fe00_T, Unk_2771620_Allocator<Unk_59fe00_T>>*>(
                    reinterpret_cast<
                        std::__1::vector<Unk_59f510_T, Unk_2771620_Allocator<Unk_59f510_T>>*>(
                        &a0->field_18))
                    ->__push_back_slow_path<Unk_59fe00_T>(
                        static_cast<Unk_59fe00_T&&>(*reinterpret_cast<Unk_59fe00_T*>(&l0)));
            }
            Unk_59f330_Local80_20* p10 = l0.field_20;
            if (p10 != nullptr) {
                u64 r2 = reinterpret_cast<u64>(
                    reinterpret_cast<Unk_59f330_Local80_20_48*>(&p10->field_48)->vf3());
                l0.field_20 = nullptr;
                v1 = r2;
            } else {
                v1 = 0;
            }
            u32 v2 = v0 + 1;
            v0 = v2;
        } while (static_cast<u64>(v0) < static_cast<u64>(p7->size()));
        return reinterpret_cast<Unk_59f330_Self*>(v1);
    }
    return reinterpret_cast<Unk_59f330_Self*>(r1);
}
