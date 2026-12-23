// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_66efd0;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_13edf30_Self_84_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct alignas(16) Unk_13edf30_Local80 {
    u64 _0[0x4];
    Unk_13edf30_Local80* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Local80, field_20, 0x20);
struct alignas(16) Unk_13edf30_Local50 {
    u64 _0[0x4];
    Unk_13edf30_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Local50, field_20, 0x20);
struct Unk_13edf30_Self_84_4b0;
struct Unk_13edf30_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x330];
    u8 field_390[0x120];
    Unk_13edf30_Self_84_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84, field_4b0, 0x4b0);
struct Unk_13edf30_Self;
struct Unk_13edf30_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Arg1, field_8, 0x8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13edf30_Self_84_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13edf30_Self_84_4b0, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_2436868 {
    virtual ~Unk_2436868();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2436868() {}
};
struct Unk_24ba5a8_Data_0_b8_1e0_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13eee70_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13eee70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13eee70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13eee70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13eee70_Arg1, field_20, 0x20);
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
struct Unk_24ba5a8_Data_0_b8_1e0_c0;
struct Unk_24ba5a8_Data_0_b8_1e0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x70];
    Unk_24ba5a8_Data_0_b8_1e0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0, field_c0, 0xc0);
struct Unk_24ba5a8_Data_0_b8_1e0_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e0_c0, field_48, 0x48);
struct Unk_13eef90_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13eef90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13eef90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13eef90_Arg1, field_18, 0x18);
void Unk_13f9f70(void*, u32, void*);
void Unk_13ef440(void*, void*);
void Unk_66efd0_update(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013edf30
u64 Unk_13edf30(void* a0, void* a1) {
    Unk_13edf30_Self* self = static_cast<Unk_13edf30_Self*>(a0);
    Unk_13edf30_Arg1* p1_ = static_cast<Unk_13edf30_Arg1*>(a1);
    Unk_13edf30_Self_84* p0 =
        *reinterpret_cast<Unk_13edf30_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_13edf30_Self_84_4b0* p1 = p0->field_4b0;
    if (p1 == nullptr) {
        Unk_24ba560_Data_0* p2 = Unk_24ba560;
        void* p3 = p2->field_68;
        u32 v0 = p1_->field_8;
        Unk_13f9f70(p0, v0, p3);
    } else {
        reinterpret_cast<Unk_13edf30_Self_84_4b0_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_13edf30_Self_84_4b0_48*>(&p1->field_48)->vf3();
    }
    Unk_13edf30_Local50 l1;
    Unk_13edf30_Local80 l0;
    new (&l0) Unk_2436868;
    l0.field_20 = &l0;
    void* p4 = p0->field_390;
    l1.field_20 = &l1;
    new (&l1) Unk_2436868;
    Unk_13ef440(&l1, p4);
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
    Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(p0->field_60), 0xc);
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
    return 0;
}

// 0x71013eee70
u64 Unk_13eee70(void*, void* a1) {
    Unk_13eee70_Arg1* p1_ = static_cast<Unk_13eee70_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u32 v2 = Unk_Get(p1_->field_18);
    u32 v3 = p1_->field_20;
    u32 v9;
    if (v2 == 0) {
        if (static_cast<s32>(v1) >= 0xa) {
            u32 v4 = v1;
            u32 v5 = 1;
            u32 v8;
            do {
                u64 v6 =
                    static_cast<u64>(static_cast<u32>(v4)) * static_cast<u64>(0xcccccccd) >> 0x23;
                u32 v7 = v5 + 1;
                v8 = static_cast<u32>(v4);
                v4 = v6;
                v5 = v7;
            } while (v8 > 0x63);
            v9 = v5;
        } else {
            v9 = 1;
        }
    } else {
        v9 = v2;
    }
    Unk_24ba5a8_Data_0_b8_1e0_c0* p2;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0>&>(
                p0.m_ptr->field_1e0));
        p2 = p1.m_ptr->field_c0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p2->field_48)->vf2();
        }
    }
    Unk_1315b90(p2, v0, v1, v9, v3, 1);
    if (p2 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p2->field_48)->vf3();
    return 0;
}

// 0x71013eef90
u64 Unk_13eef90(void*, void* a1) {
    Unk_13eef90_Arg1* p1_ = static_cast<Unk_13eef90_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u32 v2 = p1_->field_18;
    u32 v8;
    if (v1 == 0) {
        if (static_cast<s32>(v0) >= 0xa) {
            u32 v3 = v0;
            u32 v4 = 1;
            u32 v7;
            do {
                u64 v5 =
                    static_cast<u64>(static_cast<u32>(v3)) * static_cast<u64>(0xcccccccd) >> 0x23;
                u32 v6 = v4 + 1;
                v7 = static_cast<u32>(v3);
                v3 = v5;
                v4 = v6;
            } while (v7 > 0x63);
            v8 = v4;
        } else {
            v8 = 1;
        }
    } else {
        v8 = v1;
    }
    Unk_24ba5a8_Data_0_b8_1e0_c0* p2;
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8>&>(Unk_24ba5a8->field_b8));
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8_1e0>&>(
                p0.m_ptr->field_1e0));
        p2 = p1.m_ptr->field_c0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p2->field_48)->vf2();
        }
    }
    Unk_1315b90(p2, 8, v0, v8, v2, 1);
    if (p2 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e0_c0_48*>(&p2->field_48)->vf3();
    return 0;
}
