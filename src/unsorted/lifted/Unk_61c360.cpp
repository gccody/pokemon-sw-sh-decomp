// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_17e9010_Result;
struct Unk_61c740_T;
struct Unk_61cd20_Item;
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
struct Unk_61c360_Table;
struct Unk_61c360_Table_2;
struct Unk_61c360_Table_2c;
struct Unk_61c360_Table_2c_6;
struct Unk_61c360_Table_2c_6 : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
};
struct Unk_61c360_Table_2c : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_61c360_Table_2c_6>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_61c360_Table_2c_6>>*>(
            6);
    }
};
struct Unk_61c360_Table_2 : flatbuffers::Table {
    const Unk_61c360_Table_2c* field_2c() const {
        return GetPointer<const Unk_61c360_Table_2c*>(44);
    }
};
struct Unk_61c360_Table : flatbuffers::Table {
    u32 field_e() const { return GetField<u32>(14, 0); }
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
template <typename T, u32 At, typename K>
struct Unk_KeyIs {
    const K& key;
    bool operator()(const T& item) const {
        return *reinterpret_cast<const K*>(reinterpret_cast<const u8*>(&item) + At) == key;
    }
};
template <u32 Size, u32 At, typename K>
inline s32 Unk_KeyedIndexTo(const void* list, const K& key) {
    auto& items = *static_cast<const std::vector<Unk_Item<Size>>*>(list);
    auto end = items.end();
    auto it = std::find_if(items.begin(), end, Unk_KeyIs<Unk_Item<Size>, At, K>{key});
    return it != end ? it - items.begin() : -1;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_61c360_Self_68;
struct Unk_61c360_Self_178;
struct Unk_239cce0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239cce0 : Unk_236d378, Unk_239cce0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_239cce0(void*);
    u32 field_50;
    u8 _54[0x14];
    Unk_61c360_Self_68* field_68;
    struct {
        u64 field_70;
        u8 field_78[0x18];
    };
    u8 field_90[0x60];
    struct {
        u64 field_f0;
        u8 field_f8[0x18];
    };
    u8 field_110[0x60];
    u8 field_170[0x8];
    Unk_61c360_Self_178* field_178;
    Unk_61c360_Self_178* field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_239cce0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239cce0, field_188, 0x188);
struct Unk_61c360_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_61c360_Arg1_20 {
    u64 _0[0x15];
    Unk_61c360_Self_68* field_a8;
    struct {
        u8 field_b0[0x10];
        u64 field_c0;
        u8 _c8[0x8];
    };
    u8 field_d0[0x60];
    struct {
        u8 field_130[0x10];
        u64 field_140;
        u8 _148[0x8];
    };
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_20, field_150, 0x150);
template <>
struct std::__1::vector<Unk_61c740_T, Unk_2771620_Allocator<Unk_61c740_T>> {
    void reserve(u64);
};
struct Unk_61c360_Local68_0;
struct Unk_61c360_Arg1_38;
struct Unk_61c360_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_239a418_Ref<Unk_61c360_Local68_0> vf5(void*);
    u8 _8[0x18];
    Unk_61c360_Arg1_20* field_20;
    u8 _28[0x10];
    Unk_61c360_Arg1_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1, field_38, 0x38);
struct Unk_61c360_Self_178 {
    u64 field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Self_178, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61c360_Self_178, field_8, 0x8);
struct Unk_61c360_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61c360_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x240];
    void* field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_61c360_Self_68, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_61c360_Self_68, field_298, 0x298);
struct Unk_61c360_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Local68_0, field_48, 0x48);
struct Unk_61c360_S0 {
    u64 _0[0x8];
    const Unk_61c360_Table* field_40;
    u8 _48[0x478];
};
PKMN_OFFSET_ASSERT(Unk_61c360_S0, field_40, 0x40);
struct Unk_61c360_Arg1_38_8 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_38_8, field_290, 0x290);
struct Unk_61c360_Arg1_38 {
    u64 _0[0x1];
    Unk_61c360_Arg1_38_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_61c360_Arg1_38, field_8, 0x8);
struct Unk_61c360_S1 {
    u64 _0[0x8];
    const Unk_61c360_Table_2* field_40;
    u8 _48[0x478];
};
PKMN_OFFSET_ASSERT(Unk_61c360_S1, field_40, 0x40);
template <>
struct std::__1::vector<Unk_61cd20_Item, Unk_2771620_Allocator<Unk_61cd20_Item>> {
    template <class... T0>
    void __emplace_back_slow_path(T0&&...);
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
extern u32 Unk_2771620;
void* Unk_65d700();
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
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x710061c360
Unk_239cce0::Unk_239cce0(void* a0) : Unk_236d378() {
    Unk_61c360_Arg1* p1_ = static_cast<Unk_61c360_Arg1*>(a0);
    field_50 = 0;
    Unk_61c360_Arg1_20* p1 = p1_->field_20;
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1460;
    Unk_61c360_Self_68* p2 = p1->field_a8;
    field_68 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_61c360_Self_68_48*>(&p2->field_48)->vf2();
    }
    field_70 = 0;
    memset(field_78, 0, 0x18);
    u64 v0 = p1->field_c0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1->field_d0, field_90);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_70) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1->field_b0);
    }
    field_f0 = 0;
    memset(field_f8, 0, 0x18);
    u64 v1 = p1->field_140;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1->field_150, field_110);
        *reinterpret_cast<Unk_Block<0x20>*>(&field_f0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1->field_130);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_23c1440;
    new (reinterpret_cast<std::__1::vector<Unk_61c740_T, Unk_2771620_Allocator<Unk_61c740_T>>*>(
        field_170)) Unk_2771620_Vector();
    Unk_61c360_Self_68* p3 = field_68;
    u64 v2 = p3->field_298 - reinterpret_cast<u64>(p3->field_290);
    u64 v3 = (static_cast<s64>(v2) >> 6) * 0x86bca1af286bca1b;
    reinterpret_cast<std::__1::vector<Unk_61c740_T, Unk_2771620_Allocator<Unk_61c740_T>>*>(
        field_170)
        ->reserve(v3);
    if (v2 == 0) {
        return;
    }
    u64 v4 = 0;
    do {
        void* p4 = p3->field_290;
        {
            Unk_239a418_Ref<Unk_61c360_Local68_0> l0 =
                p1_->vf5(static_cast<Unk_Stride<0x4c0>*>(p4) + v4);
            if (l0.m_ptr != nullptr) {
                Unk_61c360_Self_178* p5 = field_178;
                if (p5 < field_180) {
                    {
                        Unk_2771620_Scope s0(reinterpret_cast<void*>(field_188));
                        p5->field_0 = 0;
                        p5->field_8 = nullptr;
                        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p5) + 0xc) =
                            static_cast<u32>(-1);
                    }
                    ++field_178;
                } else {
                    reinterpret_cast<
                        std::__1::vector<Unk_61cd20_Item, Unk_2771620_Allocator<Unk_61cd20_Item>>*>(
                        reinterpret_cast<
                            std::__1::vector<Unk_61c740_T, Unk_2771620_Allocator<Unk_61c740_T>>*>(
                            field_170))
                        ->__emplace_back_slow_path<>();
                }
                Unk_61c360_Self_178* p6 = field_178;
                Unk_61c360_Local68_0* p7 =
                    *reinterpret_cast<Unk_61c360_Local68_0**>(reinterpret_cast<u8*>(p6) - 0x10);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_61c360_Local68_0_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_61c360_Local68_0**>(reinterpret_cast<u8*>(p6) - 0x10) =
                        nullptr;
                }
                Unk_61c360_Local68_0* p8 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *reinterpret_cast<Unk_61c360_Local68_0**>(reinterpret_cast<u8*>(p6) - 0x10) = p8;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) - 0x8) =
                    static_cast<Unk_61c360_S0*>(p4)[v4].field_40->field_e();
                void* p9 = p1_->field_38->field_8->field_290;
                s32 v5 = Unk_KeyedIndexTo<0x20, 0x0, u64>(
                    reinterpret_cast<const void*>(
                        reinterpret_cast<u64>(
                            static_cast<u8*>(p9) +
                            static_cast<s64>(static_cast<s32>(static_cast<u32>(v4))) *
                                static_cast<s64>(0x4c0)) +
                        0x138),
                    0x71e945bedf983846);
                if (v5 != -1 && v5 >= 0) {
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) - 0x4) =
                        static_cast<Unk_61c360_S1*>(p9)[static_cast<s32>(static_cast<u32>(v4))]
                            .field_40->field_2c()
                            ->field_6()
                            ->Get(v5)
                            ->field_6();
                }
            }
        }
        u32 v6 = static_cast<u32>(v4) + 1;
        v4 = v6;
    } while (v3 > v4);
}
