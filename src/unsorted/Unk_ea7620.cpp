// Scope: common
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

struct Unk_239a418;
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
    Unk_239a418_Ref& operator=(Unk_239a418_Ref&& other) {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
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
struct Unk_ea7620_Item {
    u64 field_0;
    u8 field_8[0x30];
    s32 field_38;
    u32 field_3c;
};
struct Unk_ea7620_Slot {
    u64 _0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
    u8 _98[0x78];
};
PKMN_OFFSET_ASSERT(Unk_ea7620_Slot, field_90, 0x90);
struct Unk_ea7620_Self {
    u8 _0[0x20];
    Unk_ea7620_Item* field_20;
    Unk_ea7620_Item* field_28;
    u8 _30[0x20];
    Unk_ea7620_Slot field_50[0x40];
    u8 _4450;
    bool field_4451;
    template <class Index>
    Unk_ea7620_Slot& Unk_At(Index at) {
        return field_50[at];
    }
};
class Unk_2399fa8;
template <>
class Unk_239a418_Ref<Unk_239a360> : public Unk_239a418_Ref<Unk_239a418> {};
void Unk_5e2930(Unk_239a418*, void*, u32);
extern Unk_239a528* Unk_24ba738;

static inline s32 Unk_ea7620_FindEmpty(Unk_ea7620_Self* self) {
    for (u32 i = 0; i < 0x40; ++i) {
        if (self->field_50[i].field_8.m_ptr == nullptr) {
            return i;
        }
    }
    return -1;
}

static inline Unk_239a418_Ref<Unk_239a360> Unk_ea7620_Load(const Unk_5e5840_Key& name, void* a) {
    return Unk_24ba738->Load<Unk_2399fa8>(1, name, 0, static_cast<Unk_239a418_Allocator*>(a),
                                          nullptr);
}

// 0x7100ea7620
s32 Unk_ea7620(void* a0, void* a1, void* a2) {
    Unk_ea7620_Self* self = static_cast<Unk_ea7620_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    for (s32 i = 0; i < static_cast<s32>(self->field_28 - self->field_20); ++i) {
        Unk_ea7620_Item& item = self->field_20[i];
        if (item.field_0 != *p1_) {
            continue;
        }
        if (item.field_38 >= 0) {
            return item.field_38;
        }
        u32 index = Unk_ea7620_FindEmpty(self);
        if (static_cast<s32>(index) < 0) {
            return index;
        }
        self->field_4451 = false;
        item.field_38 = index;
        item.field_3c = 1;
        u64 at = index;
        self->Unk_At(at).field_8 =
            Unk_ea7620_Load(*reinterpret_cast<Unk_5e5840_Key*>(item.field_8), a2);
        Unk_239a418* ref = self->Unk_At(at).field_8.m_ptr;
        if (ref != nullptr) {
            Unk_239a418_Count* count = Unk_CountOf(ref);
            count->vf2();
            if (self->Unk_At(at).field_10 != 0 || self->Unk_At(at).field_90 != 0) {
                Unk_5e2930(ref, &self->field_50[at], true);
            }
            count->vf3();
        }
        return index;
    }
    return -1;
}
