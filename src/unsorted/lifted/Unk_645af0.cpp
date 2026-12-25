// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5f8bc0_Self;
struct Unk_60e2b0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name;
struct Unk_5cfad0_Literal {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_645af0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_5f7110_Result {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c;
    struct {
        u8 field_10[0x40];
    };
    struct {
        u8 field_50[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_50, 0x50);
struct Unk_645af0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x48];
    Unk_645af0_Self_b0* field_b0;
    u8 _b8[0x148];
    u32 field_200;
    u32 field_204;
    u8 _208[0x68];
    void* field_270;
    void* field_278;
    u32 field_280;
    u8 _284[0xc];
    struct {
        u8 field_290[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_645af0_Self, field_290, 0x290);
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
s32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
extern "C" float exp2f(float);
void Unk_5f7120_call(u64);
u64 Unk_60e2b0_call(const Unk_60e2b0*, u64, void*);
void Unk_60fc10(u64, void*, u64);
void Unk_609420(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
extern u8 Unk_239e750;

// 0x7100645af0
void Unk_645af0(void* a0) {
    Unk_645af0_Self* self = static_cast<Unk_645af0_Self*>(a0);
    u32 v0 = self->field_200;
    u32 v1 = self->field_204;
    u32 r0 = self->field_b0->vf8();
    void* p0 = self->field_278;
    u32 v2 = v0 + r0 * v1;
    Unk_5f7110_Result* p1;
    void* p2;
    {
        Unk_5cfaf0_Name l1 = Unk_5cfad0_Literal("blendCubemapConstant").Unk_5cfad0();
        Unk_60f390_Result* r1 = Unk_60f390(p0, static_cast<u64>(v2), &l1);
        if (r1 != nullptr) {
            s32 v3 = Unk_2777120;
            r1->field_138 = v3;
            Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r1));
            Unk_5f7110_Result* r2 = Unk_5f7110_call(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r1) + v3) + 0x58);
            p1 = r2;
            p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r1) + v3) + 0x58;
        } else {
            p1 = nullptr;
            p2 = nullptr;
        }
    }
    if (p1 != nullptr) {
        f32 v4 = static_cast<f32>(v1);
        f32 v5 =
            static_cast<f32>(Unk_5f8bc0(reinterpret_cast<const Unk_5f8bc0_Self*>(self->field_b0)));
        f32 r3 = exp2f(v4);
        p1->field_4 = static_cast<f32>(v0);
        p1->field_0 = v5 / r3;
        p1->field_8 = v4;
        p1->field_c = self->field_280;
        *reinterpret_cast<Unk_Block<0x40>*>(p1->field_10) = *reinterpret_cast<Unk_Block<0x40>*>(
            reinterpret_cast<Unk_Stride<0x40>*>(&Unk_239e750) + v0);
        *reinterpret_cast<Unk_Block<0x40>*>(p1->field_50) =
            *reinterpret_cast<Unk_Block<0x40>*>(self->field_290);
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    void* p3 = self->field_278;
    Unk_60f390_Result* r4 =
        Unk_60f390(p3, static_cast<u64>(v2),
                   Unk_AddressOf(Unk_5cfad0_Literal("blendCubemapConstant").Unk_5cfad0()));
    void* p4 = self->field_270;
    u64 r5 =
        Unk_60e2b0_call(static_cast<const Unk_60e2b0*>(p4), 0,
                        Unk_AddressOf(Unk_5cfad0_Literal("blendCubemapConstant").Unk_5cfad0()));
    if (r4 != nullptr && r5 != 0) {
        Unk_60fc10(r5, self->field_60, reinterpret_cast<u64>(r4));
    }
    Unk_609420(self);
}
