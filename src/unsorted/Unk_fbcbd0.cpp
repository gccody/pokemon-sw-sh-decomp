// Scope: common
#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_fc2700;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_fbcbd0_Self {
    u64 _0[0x48];
    u32* field_240;
    u32* field_248;
    u32* field_250;
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_fbcbd0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_fbcbd0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_fbcbd0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_fbcbd0_Self, field_258, 0x258);
template <>
struct std::__1::vector<Unk_fc2700, Unk_2771620_Allocator<Unk_fc2700>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
extern u32 Unk_2771620;
bool Unk_14e0550(u64, u32);
void Unk_14e0450(void*, u32, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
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

inline void Unk_Push(Unk_fbcbd0_Self* self, const Unk_fc2700& id) {
    u32* end = self->field_248;
    if (end != self->field_250) {
        {
            Unk_2771620_Scope scope(reinterpret_cast<void*>(self->field_258));
            *end = reinterpret_cast<const u32&>(id);
        }
        ++self->field_248;
    } else {
        reinterpret_cast<std::__1::vector<Unk_fc2700, Unk_2771620_Allocator<Unk_fc2700>>*>(
            &self->field_240)
            ->__push_back_slow_path<const Unk_fc2700&>(id);
    }
}
inline Unk_24ba5a8_Data_0_90_60* Unk_Get60(const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>& ref) {
    return Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(ref).m_ptr->field_60;
}

// 0x7100fbcbd0
void Unk_fbcbd0(void* a0) {
    Unk_fbcbd0_Self* self = static_cast<Unk_fbcbd0_Self*>(a0);
    self->field_248 = self->field_240;
    Unk_24ba5a8_Data_0* owner = Unk_24ba5a8;
    if (owner == nullptr) {
        return;
    }
    Unk_24ba5a8_Data_0_90_60* view = Unk_Get60(owner->field_90);
    if (view == nullptr) {
        return;
    }
    const u32 ids[] = {0, 1, 2};
    for (u32 i : ids) {
        if (Unk_14e0550(reinterpret_cast<u64>(view->field_630), i)) {
            Unk_Push(self, reinterpret_cast<const Unk_fc2700&>(i));
        }
        Unk_14e0450(view->field_630, i, false);
    }
}
