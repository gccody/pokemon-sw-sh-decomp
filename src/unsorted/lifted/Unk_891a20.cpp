// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
#include <vector>

struct Unk_892380;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23b7ea8;
struct Unk_23b7e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23b7e40 : Unk_236d378, Unk_23b7e40_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23b7e40(u64, u32);
    u32 field_50;
    u8 _54[0xc];
    u64 field_60;
    u64 field_68;
    u8 _70[0x20];
    u64 field_90;
    u8 _98[0x8];
    void* field_a0;
    Unk_23b7ea8* field_a8;
    Unk_23b7ea8* field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x20];
    u64 field_f0;
    u8 _f8[0x8];
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b7e40, field_104, 0x104);
struct Unk_23b7ea8 {
    Unk_23b7ea8();
    Unk_23b7ea8(const Unk_23b7ea8&);
    ~Unk_23b7ea8();
    u64 _0[0x4e5];
};
template <class T>
struct Unk_683020_Allocator;
template <>
class std::vector<Unk_23b7ea8, Unk_683020_Allocator<Unk_23b7ea8>> {
public:
    template <class U>
    void __push_back_slow_path(U&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_892380_set(Unk_892380*);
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x7100891a20
Unk_23b7e40::Unk_23b7e40(u64 a0, u32 a1) : Unk_236d378() {
    field_50 = 0;
    field_60 = a0;
    field_68 = 0x689b467ca0fef;
    field_90 = 0;
    field_a0 = nullptr;
    field_a8 = nullptr;
    field_b0 = nullptr;
    field_c0 = a0;
    field_c8 = 0x689b467ca0fef;
    field_f0 = 0;
    field_100 = a1;
    field_104 = 0;
    if (a1 != 0) {
        for (u32 v3 = 0; v3 < a1; ++v3) {
            Unk_23b7ea8 l0;
            Unk_23b7ea8* p0 = field_a8;
            if (p0 < field_b0) {
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(field_c0));
                    new (p0) Unk_23b7ea8(l0);
                }
                ++field_a8;
            } else {
                reinterpret_cast<std::vector<Unk_23b7ea8, Unk_683020_Allocator<Unk_23b7ea8>>*>(
                    &field_a0)
                    ->__push_back_slow_path<const Unk_23b7ea8&>(l0);
            }
        }
        field_104 = 0;
        if (field_100 == 0) {
            return;
        }
        for (u64 v5 = 0; v5 < static_cast<u64>(field_100); ++v5) {
            Unk_892380_set(
                reinterpret_cast<Unk_892380*>(static_cast<Unk_Stride<0x2728>*>(field_a0) + v5));
        }
        return;
    }
    field_104 = 0;
}
