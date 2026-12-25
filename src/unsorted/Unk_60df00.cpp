// Scope: common
#include <string.h>
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_60e840;
struct Unk_60e860;
struct Unk_60e860_arg1;
struct Unk_60e870;
struct Unk_60e870_arg1;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_60df00_Self_68 {
    u64 _0[0x1c];
    struct {
        u8 field_e0[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_60df00_Self_68, field_e0, 0xe0);
struct Unk_60df00_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_60df00_S1, field_168, 0x168);
struct Unk_60df00_Self_60 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x20];
    Unk_Callable field_80;
    u32 field_100;
    s32 field_104;
    u8 _108[0x1];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_60df00_Self_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60df00_Self_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60df00_Self_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_60df00_Self_60, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_60df00_Self_60, field_109, 0x109);
struct Unk_60df00_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_60df00_S0, field_168, 0x168);
struct Unk_60df00_Self {
    u64 _0[0xc];
    Unk_60df00_Self_60* field_60;
    Unk_60df00_Self_68* field_68;
    u8 _70[0x70];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_60df00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60df00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60df00_Self, field_e0, 0xe0);
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
void* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
void Unk_5f3730(void*);
void Unk_60e840_call(const Unk_60e840*) __attribute__((visibility("hidden")));
void Unk_60e850_update() __attribute__((visibility("hidden")));
void Unk_60e860_set(const Unk_60e860*, Unk_60e860_arg1*) __attribute__((visibility("hidden")));
void Unk_60e870_set(const Unk_60e870*, Unk_60e870_arg1*) __attribute__((visibility("hidden")));
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_60e6d0(void*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x710060df00
void Unk_60df00(void* a0) {
    Unk_60df00_Self* self = static_cast<Unk_60df00_Self*>(a0);
    void* p0 = self->field_e0;
    void* p1;
    void* p2;
    {
        Unk_5cfaf0_Name l1 =
            Unk_5cfad0_Literal{0xf03ffb7387bef17d, "VectorConstantVS", 0x10}.Unk_5cfad0();
        Unk_60f390_Result* r0 = Unk_60f390(p0, 0, &l1);
        if (r0 != nullptr) {
            s32 v0 = Unk_2777120;
            r0->field_138 = v0;
            Unk_5f7320(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(r0));
            void* r1 = Unk_5f7110_call(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v0) + 0x58);
            p1 = r1;
            p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v0) + 0x58;
        } else {
            p1 = nullptr;
            p2 = nullptr;
        }
    }
    if (p1 != nullptr) {
        *static_cast<Unk_Block<0x40>*>(p1) =
            *reinterpret_cast<Unk_Block<0x40>*>(self->field_68->field_e0);
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    Unk_5f3730(self->field_60);
    Unk_60df00_Self_60* p3 = self->field_60;
    u32 v1 = p3->field_100;
    s32 v2 = Unk_2777120;
    if (v1 != 0) {
        p3->field_104 = v2;
        p3->field_80.~Unk_Callable();
        s32 v4 = p3->field_104;
        *reinterpret_cast<Unk_60df00_Self**>(p3->field_80.field_20) = self;
        p3->field_80.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_60e840_call));
        reinterpret_cast<u64&>(p3->field_80.field_8) =
            reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_60e850_update));
        p3->field_80.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_60e860_set));
        p3->field_80.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_60e870_set));
        Unk_60df00_S0* p5 = &static_cast<Unk_60df00_S0*>(p3->field_58)[v4];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p5));
        reinterpret_cast<void (*)(void*)>(p3->field_80.field_0)(
            reinterpret_cast<Unk_60df00_Self**>(p3->field_80.field_20));
        u32 v5 = p5->field_168;
        if (v5 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p5), v5);
            p5->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p5));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(p3));
    } else {
        Unk_60df00_S1* p6 = &static_cast<Unk_60df00_S1*>(p3->field_58)[v2];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p6));
        Unk_60e6d0(self);
        u32 v6 = p6->field_168;
        if (v6 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p6), v6);
            p6->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p6));
    }
    p3->field_109 = 1;
}
