// Scope: common
#include <types.h>
#include <list>
struct Unk_23a8100_Self;
struct Unk_ea8c70_List;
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
struct Unk_ddd020_Self_1b0;
struct Unk_ddd020_Self_508;
struct Unk_ddd020_Self {
    u64 _0[0x22];
    u8 field_110[0xa0];
    Unk_ddd020_Self_1b0* field_1b0;
    u8 _1b8[0x160];
    u64 field_318;
    u8 _320[0xe8];
    u8 field_408[0x50];
    f32 field_458;
    u8 _45c[0x74];
    f32 field_4d0;
    u8 _4d4[0x8];
    f32 field_4dc;
    u8 _4e0[0x18];
    f32 field_4f8;
    f32 field_4fc;
    f32 field_500;
    u8 _504[0x4];
    Unk_ddd020_Self_508* field_508;
    u8 _510[0x18];
    s32 field_528;
    u8 _52c[0x224];
    f32 field_750;
    u8 _754[0x1];
    bool field_755;
    u8 _756[0x2];
    u32 field_758;
    s32 field_75c;
    u8 _760[0x8];
    f32 field_768;
};
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_4fc, 0x4fc);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_755, 0x755);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_75c, 0x75c);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self, field_768, 0x768);
struct Unk_ddd020_Local48 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ddd020_Local48, field_0, 0x0);
struct Unk_ddd020_Self_1b0 {
    u64 _0[0xab];
    u8 field_558;
};
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_1b0, field_558, 0x558);
struct Unk_ddd020_Self_508_20;
struct Unk_ddd020_Self_508 {
    u8 _0[0x18];
    u64 field_18;
    void* field_20;
    u32 field_28;
    u8 _2c[0x20];
    f32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508, field_4c, 0x4c);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_ddd020_Self_508_20 {
    Unk_ddd020_Self_508_20* field_0;
    Unk_ddd020_Self_508_20* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ddd020_Self_508_20, field_10, 0x10);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
void Unk_ddacc0(void*, u64);
void Unk_ddd300(void*, bool);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_ddd500(f32, void*);
void Unk_14ab200(u64, u64);
void Unk_14ab0c0(u64, u64);
Unk_239a418_Ref<void> Unk_dcc740(void*, void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23eff00;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

inline u64 Unk_ddd020_At(Unk_ddd020_Self_508* p, u32 at) {
    const std::list<u64>& all = reinterpret_cast<const std::list<u64>&>(p->field_18);
    if (at >= static_cast<u32>(all.size()))
        return 0;
    return *std::next(all.begin(), static_cast<s32>(at));
}

inline void Unk_ddd020_Stop(Unk_ddd020_Self* self) {
    if (self->field_318 != 0) {
        u64 key = 0xc3862a5a5b5f3afb;
        Unk_14ab200(self->field_318, reinterpret_cast<u64>(&key));
    }
    if (self->field_318 != 0) {
        u64 key = 0xc386295a5b5f3948;
        Unk_14ab0c0(self->field_318, reinterpret_cast<u64>(&key));
    }
}

// 0x7100ddd020
void Unk_ddd020(void* a0) {
    Unk_ddd020_Self* self = static_cast<Unk_ddd020_Self*>(a0);
    if (!self->field_755) {
        return;
    }
    if (self->field_1b0->field_558 == 0) {
        return;
    }
    u32 l1;
    void* p1 = self->field_110;
    Unk_ddd020_Self_508* p0 = self->field_508;
    ++reinterpret_cast<u32&>(self->field_528);
    u64 v6 = Unk_ddd020_At(p0, reinterpret_cast<u32&>(self->field_528));
    Unk_ddacc0(p1, v6);
    Unk_ddd300(self->field_1b0, v6 != 0);
    self->field_75c = self->field_528;
    if (v6 != 0) {
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                   Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Lcircuit_CheckPoint")));
        Unk_24ba608_Data_0* p8 = Unk_24ba608;
        Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p8->field_390),
                   Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p8->field_390),
                              reinterpret_cast<const u64*>(&Unk_23eff00)),
                   0);
        Unk_ddd500(15.0f, self->field_408);
        f32 v7 = self->field_750;
        f32 v8 = self->field_458;
        f32 v9 = v7 + v8;
        f32 v10 = self->field_4dc;
        self->field_750 = v9;
        if (v7 <= v10 && v9 > v10) {
            Unk_ddd020_Stop(self);
        }
        self->field_768 = self->field_4d0 + self->field_768;
        return;
    }
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_68> p9(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(Unk_24ba5a8->field_68));
        l1 = 2;
        Unk_239a418_Ref<void> made = Unk_dcc740(p9.m_ptr, &l1);
    }
    Unk_ddd020_Stop(self);
    self->field_755 = false;
    f32 time = self->field_750;
    if (self->field_528 != static_cast<s32>(self->field_508->field_28))
        time = 0.0f;
    self->field_758 = static_cast<u32>(
        (self->field_508->field_4c * self->field_4f8 + self->field_4fc) * (time * self->field_500));
}
