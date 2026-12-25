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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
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
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
struct Unk_ee2c10_Self_268 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ee2c10_Self_268, field_e0, 0xe0);
struct Unk_ee2c10_Self {
    u64 _0[0x4d];
    Unk_ee2c10_Self_268* field_268;
    s32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_ee2c10_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ee2c10_Self, field_270, 0x270);
struct Unk_24ba728_Data_0 {
    u64 _0[0xe];
    s32 field_70;
    u8 _74[0x8550];
    f32 field_85c4;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85c4, 0x85c4);
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
void Unk_609420(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
extern Unk_24ba728_Data_0* Unk_24ba728;
extern u8 Unk_1f26a14;

// 0x7100ee2c10
void Unk_ee2c10(void* a0) {
    Unk_ee2c10_Self* self = static_cast<Unk_ee2c10_Self*>(a0);
    s32 v0 = self->field_270;
    Unk_5f7110_Result* p1;
    void* p0 = self->field_268->field_e0;
    void* p2;
    {
        Unk_5cfaf0_Name l1 = Unk_5cfad0_Literal("maskRenderConstant").Unk_5cfad0();
        Unk_60f390_Result* r0 = Unk_60f390(p0, v0, &l1);
        if (r0 != nullptr) {
            s32 v1 = Unk_2777120;
            r0->field_138 = v1;
            Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r0));
            Unk_5f7110_Result* r1 = Unk_5f7110_call(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58);
            p1 = r1;
            p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58;
        } else {
            p1 = nullptr;
            p2 = nullptr;
        }
    }
    if (p1 != nullptr) {
        f32 v2 = Unk_24ba728->field_85c4;
        p1->field_0 = v2;
        f32 v4;
        if (v2 < 1.0f) {
            f32 v3 = v2 - reinterpret_cast<f32*>(&Unk_1f26a14)[Unk_24ba728->field_70];
            p1->field_0 = v3;
            v4 = v3;
        } else {
            v4 = v2;
        }
        p1->field_8 = 1.0f / v4;
        p1->field_4 = v4 + -1.0f;
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    Unk_609420(self);
}
