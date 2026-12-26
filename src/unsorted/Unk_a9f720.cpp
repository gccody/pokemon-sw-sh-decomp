// Scope: common
//
// The boxes' view: what it does with the slot its "poke_panel" is on. Placeholder names: rename
// once the class is known.
#include <types.h>
struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_762d70;
struct Unk_aafb90;
struct Unk_e83430;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_a9f720_Self_600;
struct Unk_a9f720_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    Unk_a9f720_Self_600* field_600;
    u32 field_608;
    u8 _60c[0x8];
    u32 field_614;
    u8 _618[0x4];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self, field_61c, 0x61c);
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
struct Unk_a9f720_Self_600 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a9f720_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a9f720_Self_600, field_90, 0x90);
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
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
bool Unk_aa8470(void*, u32, u32, u32);
struct Unk_ab0c80_Self;
void Unk_ab2d40(Unk_ab0c80_Self*, u32, u32, u32, bool);
u32 Unk_762d70_call(const Unk_762d70*);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_aaf920(void*, u16, u32, u32);
void Unk_aafb90_set(Unk_aafb90*, u32, u32, u8, u32);
u64 Unk_ab1140(u64, u32);
void Unk_aafb30(void*, void*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_14ab040(u64, const u64&, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23c8360 __attribute__((visibility("hidden")));

// 0x7100a9f720
bool Unk_a9f720(void* a0) {
    Unk_a9f720_Self* self = static_cast<Unk_a9f720_Self*>(a0);
    u32 l1;
    u32 l0;
    u32 r0 = Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                             reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel"))),
                         &l0, &l1);
    u32 v2;
    u32 v3;
    u32 v4;
    if (r0 != 1) {
        if (r0 != 0) {
            return false;
        }
        u32 v0 = l0;
        u32 v1 = l1;
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        u32 r1;
        {
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90));
            Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_228> p3(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_228>&>(p2->field_228));
            r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p3.m_ptr));
        }
        v2 = false;
        v3 = r1;
        v4 = Unk_aaf5d0(0, v0 - 1, v1);
    } else {
        u32 v5 = l1;
        u32 v6 = self->field_614;
        v2 = true;
        v3 = v6;
        v4 = Unk_aaf5d0(1, 0, v5);
    }
    u32 v7 = self->field_61c;
    if (v7 == 0) {
        void* p4 = self->field_5f0;
        s32 v8 = Unk_aa8470(self, v2, v3, v4) ? 0 : 2;
        if (v2) {
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p4), 3, v4, v8, false);
        } else {
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(p4), 0, v4, v8, false);
        }
    }
    void* p5 = self->field_5e8;
    u32 r2 = Unk_762d70_call(static_cast<const Unk_762d70*>(Unk_aac6b0_call(p5, v2, v3, v4)));
    if (!static_cast<u16>(r2)) {
        return false;
    }
    u32 v9 = static_cast<u16>(r2);
    void* p6 = self->field_5f8;
    Unk_aaf920(p6, r2, 1, 0);
    void* p7 = self->field_5f8;
    Unk_aafb90_set(static_cast<Unk_aafb90*>(p7), v2, v3, static_cast<u8>(v4), v9);
    void* p8 = self->field_5f0;
    u64 r3 = Unk_ab1140(reinterpret_cast<u64>(p8), !v2 ? 0 : 3);
    void* p9 = self->field_5f8;
    Unk_aafb30(p9, reinterpret_cast<void*>(r3 + static_cast<u64>(v4)), 1);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    Unk_Temporary(static_cast<u64>(0x531f9cb6e0867206)));
    Unk_a9f720_Self_600* p10 = Unk_Get(self->field_600);
    u64 v10 = p10->field_60;
    Unk_14ab040(v10, *reinterpret_cast<u64*>(p10->field_90), false);
    Unk_1502120((&Unk_23c8360)->Unk_5cfad0());
    self->field_608 = 0xe;
    return true;
}
