// Scope: common
#include <types.h>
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
// A place, and its value.
struct Unk_151d320_Self_748 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_151d320_Self_748, field_8, 0x8);
struct Unk_151d320_Self {
    u64 _0[0xe9];
    Unk_151d320_Self_748 field_748[49];
    u32 field_a58;
};
PKMN_OFFSET_ASSERT(Unk_151d320_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_151d320_Self, field_a58, 0xa58);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
u64 Unk_e90870(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

inline s32 Unk_151d320_Find(Unk_151d320_Self* self, u64 key) {
    for (u64 i = 0; i < self->field_a58; ++i) {
        if (self->field_748[i].field_0 == key) {
            return i;
        }
    }
    return -1;
}

// 0x710151d320
bool Unk_151d320(void* a0, u64 a1) {
    Unk_151d320_Self* self = static_cast<Unk_151d320_Self*>(a0);
    if (Unk_151d320_Find(self, a1) != -1) {
        return true;
    }
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> store(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    u64 key = Unk_e90870(store.m_ptr, &a1);
    if (key != 0xcbf29ce484222645 && Unk_151d320_Find(self, key) != -1) {
        return true;
    }
    return false;
}

// 0x710151d430: the value of a place, or of the one it's stored as; 0 when
// it's neither.
u32 Unk_151d430(void* a0, u64 a1) {
    Unk_151d320_Self* self = static_cast<Unk_151d320_Self*>(a0);
    s32 at = Unk_151d320_Find(self, a1);
    if (at != -1) {
        return self->field_748[at].field_8;
    }
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> store(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    u64 key = Unk_e90870(store.m_ptr, &a1);
    if (key != 0xcbf29ce484222645) {
        at = Unk_151d320_Find(self, key);
        if (at != -1) {
            return self->field_748[at].field_8;
        }
    }
    return 0;
}
