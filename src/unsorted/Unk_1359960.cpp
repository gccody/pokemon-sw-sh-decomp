// Scope: common
#include <types.h>
struct Unk_13471e0_Store;
struct Unk_135cce0;
struct Unk_24ba4e0_Type;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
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
struct Unk_1359960_Local58 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1359960_Local58, field_0, 0x0);
struct Unk_239a660 {
    u64 Unk_5e7bb0() const;
};
template <>
struct std::__1::unordered_map<u64,
                               Unk_135cce0,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_135cce0>>> {
    bool* operator[](u64&&);
};
struct Unk_1359960_Arg1 {
    u64 _0[0x1];
    Unk_239a660* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1359960_Arg1, field_8, 0x8);
struct Unk_1359960_Local58__0 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1359960_Local58__0, field_58, 0x58);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_239a418_Ref<Unk_1359960_Local58__0> Unk_135a8e0(void*, u64);
void Unk_135caa0(Unk_13471e0_Store*, const u32&, const bool&);
extern void* Unk_24ba4e0;
extern u64 Unk_1b14200;

// The hash of a name, or that of none.
template <class T>
inline const u64& Unk_HashOf(const Unk_239a418_Ref<T>& name) {
    return name.m_ptr != nullptr ? *reinterpret_cast<const u64*>(name.m_ptr->field_58)
                                 : Unk_1b14200;
}

// 0x7101359960
void Unk_1359960(u64, void* a1, bool a2, void* a3) {
    Unk_1359960_Arg1* p1_ = static_cast<Unk_1359960_Arg1*>(a1);
    void* p0 = Unk_24ba4e0;

    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), 0);
    Unk_239a660* p1 = p1_->field_8;
    if (p1 == nullptr) {
        return;
    }
    u64 r1 = p1->Unk_5e7bb0();
    if (r1 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        {
            Unk_239a418_Ref<Unk_1359960_Local58__0> l2 = Unk_135a8e0(p1_, v0);
            bool v1 = a2;
            *static_cast<std::__1::unordered_map<
                u64, Unk_135cce0, std::__1::hash<u64>, std::__1::equal_to<u64>,
                Unk_2771620_Allocator<std::__1::pair<const u64, Unk_135cce0>>>*>(a3)
                 ->operator[](const_cast<u64&&>(Unk_HashOf(l2))) = v1;
            Unk_1359960_Local58__0* p3 = l2.m_ptr;
            Unk_135caa0(static_cast<Unk_13471e0_Store*>(r0),
                        static_cast<u32>(
                            *(p3 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p3->field_58))),
                        a2);
        }
        v0 = v0 + 1;
    } while (r1 != v0);
}
