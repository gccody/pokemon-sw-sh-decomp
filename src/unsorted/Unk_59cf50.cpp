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
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_59cf50_Self_0_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual u64 vf18(void*);
    virtual void vf19();
    virtual void vf20(void*, bool);
};
struct Unk_59cf50_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_59cf50_Local28, field_0, 0x0);
struct Unk_59cf50_Self_0 {
    u64 _0[0x4e];
    Unk_59cf50_Self_0_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_59cf50_Self_0, field_270, 0x270);
u64 Unk_5a0150(void*, void*);
Unk_5cfaf0_Name Unk_5a03d0(void*, u64);
bool Unk_5a0340(void*, u64);

// 0x710059cf50
void Unk_59cf50(void* a0, void* a1) {
    Unk_59cf50_Self_0** self = static_cast<Unk_59cf50_Self_0**>(a0);
    Unk_59cf50_Self_0* p0 = *self;
    Unk_59cf50_Local28 l2;
    u64 r0;
    {
        r0 = Unk_5a0150(
            a1, Unk_AddressOf(Unk_5cfad0_Literal{0x4bb3b3e5fb94ea30, "Parameter", 9}.Unk_5cfad0()));
    }
    Unk_5cfaf0_Name l1 = Unk_5a03d0(a1, r0);
    Unk_59cf50_Self_0_270* p1 = p0->field_270;
    *reinterpret_cast<u64*>(&l2) = p1->vf18(&l1);
    u8 v0 = l2.field_0;
    if (v0 != 0) {
        u64 r1 = Unk_5a0150(
            a1, Unk_AddressOf(Unk_5cfad0_Literal{0xa0eae3f3afc912a, "Value", 5}.Unk_5cfad0()));
        bool r2 = Unk_5a0340(a1, r1);
        Unk_59cf50_Self_0_270* p2 = p0->field_270;
        p2->vf20(&l2, r2);
    }
}
