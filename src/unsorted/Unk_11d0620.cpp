// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239bd80;
struct Unk_5b4150_Name;
struct Unk_614680_Self;
struct Unk_619060_0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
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
struct Unk_11d0620_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_989700_Result_218;
struct Unk_989700_Result {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x30];
    bool field_f0;
    u8 _f1[0x11f];
    u8 field_210[0x8];
    Unk_989700_Result_218* field_218;
    u8 _220[0x100];
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_989700_Result, field_320, 0x320);
struct Unk_11d0620_Self_68;
struct Unk_11d0620_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11d0620_Self_68* field_68;
    u8 _70[0x74];
    u32 field_e4;
    u8 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_11d0620_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d0620_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11d0620_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_11d0620_Self, field_e8, 0xe8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 _0[0x3];
};
struct Unk_11d0620_S0;
struct Unk_11d0620_Self_68 {
    u64 _0[0xc];
    Unk_11d0620_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d0620_Self_68, field_60, 0x60);
struct Unk_11d0620_Arg3 {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_11d0620_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d0620_Arg3, field_4, 0x4);
struct Unk_989700_Result_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_989700_Result_218, field_290, 0x290);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_989700_Result* Unk_989700(void*, void*, void*);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_619060(Unk_619060_0*, bool, const u64&);
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);
float32x4_t Unk_d63430(u32);
extern Unk_5cfad0_Literal Unk_2420970 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_24209a0 __attribute__((visibility("hidden")));

// 0x71011d0620
void Unk_11d0620(void* a0, void* a1, void* a2, void* a3) {
    Unk_11d0620_Self* self = static_cast<Unk_11d0620_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_11d0620_Arg3* p3_ = static_cast<Unk_11d0620_Arg3*>(a3);
    Unk_11d0620_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11d0620_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_239a418_Ref<Unk_989700_Result> r1(Unk_989700(p2, self->field_8, a1));
    Unk_618ec0(r1.m_ptr, static_cast<Unk_239bd80*>(*p2_), 8);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(r1.m_ptr), true, 0);
    r1.m_ptr->field_f0 = false;
    r1.m_ptr->field_80 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    r1.m_ptr->field_90 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    r1.m_ptr->field_a0 = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
    r1.m_ptr->field_b0 = float32x4_t{0.0f, 0.0f, 5.0f, 0.0f};
    u32 v0 = p3_->field_0;
    self->field_e8 = p3_->field_4;
    self->field_e4 = v0;
    s32 r2;
    {
        Unk_5cfaf0_Name name = (p3_->field_4 == 0 ? &Unk_2420970 : &Unk_2420970 + 1)->Unk_5cfad0();
        r2 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(r1.m_ptr->field_210),
                        *reinterpret_cast<Unk_5b4150_Name*>(&name));
    }
    if (r2 != -1) {
        s32 v1;
        {
            Unk_5cfaf0_Name l0 = (&Unk_24209a0)->Unk_5cfad0();
            v1 = Unk_KeyedIndexTo<0x20, 0x0, u64>(
                reinterpret_cast<const void*>(
                    reinterpret_cast<u8*>(
                        static_cast<Unk_Stride<0x4c0>*>(r1.m_ptr->field_218->field_290) + r2) +
                    0xd8),
                l0.field_0);
        }
        if (v1 != -1) {
            s64 v2 = static_cast<s64>(r2);
            float32x4_t r3 = Unk_d63430(p3_->field_0);
            *reinterpret_cast<float32x4_t*>(
                &reinterpret_cast<std::vector<Unk_Item<0x10>>*>(
                     reinterpret_cast<u8*>(reinterpret_cast<Unk_11d0620_S0*>(
                         &reinterpret_cast<std::vector<Unk_Item<0xc8>>*>(r1.m_ptr->field_320)
                              ->at(v2))) +
                     0x80)
                     ->at(static_cast<s64>(v1))) = r3;
        }
    }
}
