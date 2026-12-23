// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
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
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13e9600_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13e9600_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9600_Arg1, field_10, 0x10);
u32 Unk_1354700(u64);
Unk_239a418_Ref<void> Unk_134f490(u64, u32, u32, void*);
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013e9600
u64 Unk_13e9600(void*, void* a1) {
    Unk_13e9600_Arg1* p1_ = static_cast<Unk_13e9600_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u64 v1 = p1_->field_10;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(p0->field_228));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(Unk_24ba4e0->field_220));
    void* p3 = Unk_24ba560->field_68;
    u16 r0 = Unk_1354700(reinterpret_cast<u64>(p1.m_ptr));
    u32 v2 = r0;
    u64 v6;
    if (static_cast<bool>(r0)) {
        if (static_cast<u32>(v1) != static_cast<u32>(-1)) {
            u32 v3 = 0;
            u64 v9;
            do {
                u32 v4 = 0;
                do {
                    u32 v5;
                    {
                        Unk_239a418_Ref<void> l0 =
                            Unk_134f490(reinterpret_cast<u64>(p2.m_ptr), v3, v4, p3);
                        if (Unk_767950(l0.m_ptr, 2)) {
                            v5 = 7;
                        } else {
                            u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(l0.m_ptr));
                            if (r1 == v0 && Unk_762940_call(static_cast<const Unk_762940*>(
                                                l0.m_ptr)) == static_cast<u16>(v1)) {
                                v5 = 1;
                            } else {
                                v5 = 0;
                            }
                        }
                    }
                    if (v5 != 7 && v5 != 0) {
                        v6 = 1;
                        if (p1.m_ptr != nullptr) {
                            return v6;
                        }
                        return v6;
                    }
                    u32 v7 = v4 + 1;
                    v4 = v7;
                } while (v4 < 0x1e);
                u32 v8 = static_cast<u16>(v3 + 1);
                v9 = v2;
                v6 = 0;
                v3 = v8;
            } while (v3 < v9);
        } else {
            u32 v10 = 0;
            u32 v15;
            do {
                u32 v11 = 0;
                do {
                    u32 v12;
                    {
                        Unk_239a418_Ref<void> l1 =
                            Unk_134f490(reinterpret_cast<u64>(p2.m_ptr), v10, v11, p3);
                        if (Unk_767950(l1.m_ptr, 2)) {
                            v12 = 7;
                        } else {
                            v12 = Unk_762930_call(static_cast<const Unk_762930*>(l1.m_ptr)) == v0;
                        }
                    }
                    if (v12 != 7 && v12 != 0) {
                        v6 = 1;
                        if (p1.m_ptr != nullptr) {
                            return v6;
                        }
                        return v6;
                    }
                    u32 v13 = v11 + 1;
                    v11 = v13;
                } while (v11 < 0x1e);
                u32 v14 = static_cast<u16>(v10 + 1);
                v15 = v2;
                v6 = 0;
                v10 = v14;
            } while (v15 > v10);
        }
    } else {
        v6 = 0;
    }
    return v6;
}
