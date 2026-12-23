// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13e4b50_Cache;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_13ed6a0_Local28_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed6a0_Self;
struct Unk_13ed6a0_Local28_0_68;
struct Unk_13ed6a0_Local28_0 {
    u64 _0[0xd];
    Unk_13ed6a0_Local28_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13ed6a0_Local28_0, field_68, 0x68);
struct Unk_13ed6a0_Local28_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed6a0_Local28_0_68, field_48, 0x48);
struct Unk_13ed6a0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ed6a0_Arg1, field_8, 0x8);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1e0;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x190];
    Unk_24ba5a8_Data_0_b8_1e0* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
struct Unk_13ee3a0_Self_84 {
    u64 _0[0x6c];
    s32 field_360;
};
PKMN_OFFSET_ASSERT(Unk_13ee3a0_Self_84, field_360, 0x360);
struct Unk_13ee3a0_Self;
Unk_239a418_Ref<Unk_13ed6a0_Local28_0> Unk_13f9120(void*);
void Unk_14a92d0(void*, bool, bool);
Unk_239a418_Ref<void> Unk_13e4fc0(Unk_13e4b50_Cache*, u64);
bool Unk_1308340(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013ed6a0
bool Unk_13ed6a0(void* a0, void* a1) {
    Unk_13ed6a0_Self* self = static_cast<Unk_13ed6a0_Self*>(a0);
    Unk_13ed6a0_Arg1* p1_ = static_cast<Unk_13ed6a0_Arg1*>(a1);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84);
    u64 v0 = p1_->field_8;
    Unk_239a418_Ref<Unk_13ed6a0_Local28_0> l0 = Unk_13f9120(p0);
    Unk_13ed6a0_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return true;
    }
    Unk_13ed6a0_Local28_0_68* p2 = p1->field_68;
    bool v1 = v0 != 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ed6a0_Local28_0_68_48*>(&p2->field_48)->vf2();
    }
    Unk_14a92d0(p2, true, v1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ed6a0_Local28_0_68_48*>(&p2->field_48)->vf3();
    }
    return true;
}

// 0x71013ee3a0
u64 Unk_13ee3a0(void* a0) {
    Unk_13ee3a0_Self* self = static_cast<Unk_13ee3a0_Self*>(a0);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_13ee3a0_Self_84* p1 =
        *reinterpret_cast<Unk_13ee3a0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_24ba5a8_Data_0_b8* p2 = p0->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e0* p3 = p2->field_1e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf2();
    }
    s32 v0 = p1->field_360;
    u64 v2;
    if (!(static_cast<u32>(v0) > 1)) {
        u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x350)[v0];
        v2 = v1;
    } else {
        v2 = 0xcbf29ce484222645;
    }
    u64 v3;
    {
        Unk_239a418_Ref<void> l0 = Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(p3), v2);
        v3 = Unk_1308340(l0.m_ptr);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_48*>(&p3->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf3();
    return v3;
}
