// Scope: common
//
// Makes a list with an entry for each of eleven indices.

#include <stdlib.h>
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a8bcd0_Local48 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Local48, field_0, 0x0);
struct Unk_a8bcd0_Self_5f0;
struct Unk_a8bcd0_Self_5f8;
struct Unk_a8bcd0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x5e0];
    Unk_a8bcd0_Self_5f0* field_5f0;
    Unk_a8bcd0_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self, field_5f8, 0x5f8);
struct Unk_a8bcd0_Local60 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Local60, field_4, 0x4);
struct Unk_a8bcd0_Local58 {
    Unk_a8bcd0_Local58() {}
    Unk_a8bcd0_Local58(const Unk_a8bcd0_Local58&);
    u64 _0[0x1];
};
struct Unk_a8bcd0_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    u64 field_a0;
    u8 _a8[0x38];
    void* field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f0, field_f0, 0xf0);
struct Unk_New {};
struct Unk_a8bcd0_Self_5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8bcd0_Self_5f8, field_48, 0x48);
struct Unk_a8bcd0_S0 {
    u64 _0[0x1];
};
extern u32 Unk_2771620;
Unk_a8bcd0_Self_5f8* Unk_a92000(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
Unk_a8bcd0_Self_5f0* Unk_a913e0(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);
Unk_a8bcd0_Local58 Unk_a91e20(void*, void*, u64, void*);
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_a8bcd0_Position {
    explicit Unk_a8bcd0_Position(void* ptr) : m_ptr(ptr) {}
    void* m_ptr;
};
inline void Unk_a8bcd0_Push(Unk_a8bcd0_Self_5f0* list, const Unk_a8bcd0_Local60& entry) {
    u64 count = list->field_e8;
    if (count < list->field_f0) {
        void* data = list->field_e0;
        {
            Unk_2771620_Scope scope(reinterpret_cast<void*>(list->field_a0));
            static_cast<u64*>(data)[count] = reinterpret_cast<const u64&>(entry);
        }
        ++list->field_e8;
    } else {
        Unk_a91e20(&list->field_a0,
                   Unk_Temporary(
                       Unk_a8bcd0_Position(static_cast<Unk_Stride<0x8>*>(list->field_e0) + count)),
                   1, const_cast<Unk_a8bcd0_Local60*>(&entry));
    }
}
inline void Unk_a8bcd0_Add(Unk_a8bcd0_Self_5f0* list, u32 index) {
    Unk_a8bcd0_Local60 entry;
    entry.field_0 = index;
    entry.field_4 = false;
    Unk_a8bcd0_Push(list, entry);
}

// 0x7100a8bcd0: makes the list of eleven entries and the object after it.
void Unk_a8bcd0(void* a0) {
    Unk_a8bcd0_Self* self = static_cast<Unk_a8bcd0_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(self->field_8);
    {
        u32 count = 0xb;
        Unk_New maker;
        Unk_Assign(self->field_5f0, Unk_239a418_Ref<Unk_a8bcd0_Self_5f0>(
                                        Unk_a913e0(&maker, allocator, count, allocator)));
    }
    for (u32 v0 = 0; v0 <= 0xa; ++v0) {
        Unk_a8bcd0_Add(self->field_5f0, v0);
    }
    {
        u32 count = 0x100;
        Unk_New maker;
        Unk_Assign(self->field_5f8, Unk_239a418_Ref<Unk_a8bcd0_Self_5f8>(
                                        Unk_a92000(&maker, allocator, count, allocator)));
    }
}

struct Unk_ab34d0_Self {
    u64 _0;
    void* field_8;
    u8 _10[0x5c8];
    Unk_a8bcd0_Self_5f0* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_ab34d0_Self, field_5d8, 0x5d8);
Unk_a8bcd0_Self_5f0* Unk_ab4670(void*, Unk_239a418_Allocator*, u32&, Unk_239a418_Allocator*&);

// Makes the list for so many entries.
static inline Unk_239a418_Ref<Unk_a8bcd0_Self_5f0>
Unk_ab34d0_Make(Unk_239a418_Allocator* allocator, u32& count, Unk_239a418_Allocator*& entries) {
    Unk_New maker;
    return Unk_239a418_Ref<Unk_a8bcd0_Self_5f0>(Unk_ab4670(&maker, allocator, count, entries));
}

// 0x7100ab34d0
// Makes the list of the box app's search menu: twenty entries.
void Unk_ab34d0(void* a0) {
    Unk_ab34d0_Self* self = static_cast<Unk_ab34d0_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(self->field_8);
    u32 count = 0x14;
    Unk_Assign(self->field_5d8, Unk_ab34d0_Make(allocator, count, allocator));
    for (u32 i = 0; i <= 0x13; ++i)
        Unk_a8bcd0_Add(self->field_5d8, i);
}
