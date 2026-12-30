// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_239a418;
struct Unk_23f4760;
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
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
struct Unk_23c81e8 {
    void Unk_aa4680(u32, u32);
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    u8 _5f0[0x24];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_614, 0x614);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_aaac40_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    u8 _5f0[0x24];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_aaac40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aaac40_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_aaac40_Self, field_614, 0x614);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
bool Unk_aaa510(void*, u32, u32, u32);
bool Unk_aaa320(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));
u32 Unk_aaf040(void*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
void* Unk_aac6b0_call(void*, u32, u32, u32);
template <class T0, class T1, class T2, class T3, class T4, class T5, class T6>
inline void Unk_aa0990_Part(T0& r0, T1& v0, T2& v1, T3& v2, T4& l0, T5& l1, T6& a0) {
    if (r0 != 1) {
        if (r0 != 0) {
            v0 = 2;
            v1 = static_cast<u32>(-1);
            v2 = static_cast<u32>(-1);
        } else {
            u32 v3 = l0;
            u32 v4 = l1;
            u32 r1;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90));
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                        Unk_24ba4e0->field_228));
                r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1.m_ptr));
            }
            v0 = 0;
            v1 = r1;
            v2 = Unk_aaf5d0(0, v3 - 1, v4);
        }
    } else {
        u32 v5 = l1;
        u32 v6 = static_cast<Unk_23c81e8*>(a0)->field_614;
        v0 = 1;
        v1 = v6;
        v2 = Unk_aaf5d0(1, 0, v5);
    }
}

template <class T0, class T1, class T2, class T3, class T4, class T5, class T6>
inline void Unk_aaaa60_Part(T0& r0, T1& v0, T2& v1, T3& v2, T4& l0, T5& l1, T6& a0) {
    if (r0 != 1) {
        if (r0 != 0) {
            v0 = 2;
            v1 = static_cast<u32>(-1);
            v2 = static_cast<u32>(-1);
        } else {
            u32 v3 = l0;
            u32 v4 = l1;
            u32 r1;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90));
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                        Unk_24ba4e0->field_228));
                r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1.m_ptr));
            }
            v0 = 0;
            v1 = r1;
            v2 = Unk_aaf5d0(0, v3 - 1, v4);
        }
    } else {
        u32 v5 = l1;
        u32 v6 = static_cast<Unk_23c81e8*>(a0)->field_614;
        v0 = 1;
        v1 = v6;
        v2 = Unk_aaf5d0(1, 0, v5);
    }
}

// 0x7100aa0990
bool Unk_aa0990(void* a0) {
    u32 l1;
    u32 l0;
    u32 r0 =
        Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                        reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c81e8*>(a0)->field_100),
                        "poke_panel"))),
                    &l0, &l1);
    u32 v0;
    u32 v1;
    u32 v2;
    Unk_aa0990_Part(r0, v0, v1, v2, l0, l1, a0);
    if (Unk_aaa510(a0, v0, v1, v2)) {
        if (Unk_aaa320(a0)) {
            return true;
        }
        static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(0x19, 0);
        Unk_1502120((&Unk_23c8348)->Unk_5cfad0());
    }
    return false;
}

// 0x7100aaaa60
bool Unk_aaaa60(void* a0, bool a1) {
    u32 l1;
    u32 l0;
    u32 r0 =
        Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                        reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c81e8*>(a0)->field_100),
                        "poke_panel"))),
                    &l0, &l1);
    u32 v0;
    u32 v1;
    u32 v2;
    Unk_aaaa60_Part(r0, v0, v1, v2, l0, l1, a0);
    u32 v7;
    switch (Unk_aaf040(static_cast<Unk_23c81e8*>(a0)->field_5e8, v0, v1, v2, a1)) {
        case 1: {
            v7 = 0x1d;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        case 2: {
            v7 = 0x1e;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        case 3: {
            v7 = 0x1f;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        case 4: {
            v7 = 2;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        case 5: {
            v7 = 0x20;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        case 6: {
            v7 = 0x21;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
        default: {
            if (a1 || Unk_aa8470(a0, v0, v1, v2)) {
                return true;
            }
            v7 = 0x20;
            static_cast<Unk_23c81e8*>(a0)->Unk_aa4680(v7, 0);
            return false;
        }
    }
}

// 0x7100aaac40
void Unk_aaac40(void* a0, Unk_239a418_Ref<Unk_239a418> a1, void* a2, void* a3, void* a4) {
    Unk_aaac40_Self* self = static_cast<Unk_aaac40_Self*>(a0);
    void** p1_ = reinterpret_cast<void**>(&a1);
    u32* p2_ = static_cast<u32*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u64 r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v0 = static_cast<u32>(r0 >> 0x20) - 2;
    u32 l1;
    u32 l0;
    bool v2;
    u32 v3;
    u32 v4;
    switch (Unk_BoxSlot(r0, &l0, &l1)) {
        case 0: {
            u32 v1 = l0;
            *p2_ = 0;
            u32 r1;
            {
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p0(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                        Unk_24ba5a8->field_90));
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p1(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(
                        Unk_24ba4e0->field_228));
                r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1.m_ptr));
            }
            *p3_ = r1;
            v2 = false;
            v3 = v1 - 1;
            v4 = Unk_aaf5d0(v2, v3, v0);
            break;
        }
        case 1: {
            *p2_ = 1;
            *p3_ = self->field_614;
            v2 = true;
            v3 = 0;
            v4 = Unk_aaf5d0(v2, v3, v0);
            break;
        }
        default: {
            *p2_ = 2;
            *p3_ = static_cast<u32>(-1);
            v4 = static_cast<u32>(-1);
            break;
        }
    }
    *p4_ = v4;
    void* p2 = *p1_;
    Unk_76f6c0(p2,
               *reinterpret_cast<Unk_23a7aa8*>(Unk_aac6b0_call(self->field_5e8, *p2_, *p3_, v4)));
}
