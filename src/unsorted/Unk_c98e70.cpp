// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c98e70_Self_88_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c98e70_Self_88;
struct Unk_c98e70_Self {
    u64 _0[0x11];
    Unk_c98e70_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    bool field_154;
    u8 _155[0xf];
    f32 field_164;
    u8 _168[0x8];
    float32x4_t field_170;
};
PKMN_OFFSET_ASSERT(Unk_c98e70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self, field_170, 0x170);
struct Unk_c98e70_Self_88_408_0;
struct Unk_c98e70_Self_88 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(void*, u32);
    virtual void vf54(const Unk_5cfaf0_Name&);
    u8 _8[0x98];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
    u8 _c1[0x347];
    Unk_c98e70_Self_88_408_0** field_408;
    Unk_c98e70_Self_88_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c98e70_Self_88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self_88, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self_88, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c98e70_Self_88, field_410, 0x410);
struct Unk_c98e70_Self_88_408_0 {
    u64 _0[0xc];
    Unk_c98e70_Self_88_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c98e70_Self_88_408_0, field_60, 0x60);
bool Unk_cf15b0(void*);
void* Unk_b4a5e0();
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
f32 Unk_5b93c0(const Unk_5b9220_Motion&);
float32x4_t Unk_972c70(f32, f32, f32);
extern u8 Unk_27dc3b0;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24ff0;

inline f32 Unk_Clamp(const f32& v, const f32& a, const f32& b) {
    return v < a ? a : b < v ? b : v;
}
// 0x7100c98e70
void Unk_c98e70(void* a0) {
    Unk_c98e70_Self* self = static_cast<Unk_c98e70_Self*>(a0);
    if (!Unk_cf15b0(self->field_88)) {
        Unk_c98e70_Self_88* p0 = self->field_88;
        Unk_c98e70_Self_88_408_0** p1 = p0->field_408;
        void* p4;
        if (p1 != p0->field_410) {
            Unk_c98e70_Self_88_408_0* p2 = *p1;
            if (p2 != nullptr) {
                Unk_c98e70_Self_88_408_0_60* p3 = p2->field_60;
                if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                                 static_cast<Unk_239a418_Type*>(Unk_b4a5e0()))) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
        Unk_5b9220_Motion l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(p4));
        u32 v0 = self->field_150;
        switch (v0) {
            case 3:
                self->field_154 = false;
                return;
            case 0:
                self->field_88->vf54(Unk_5cfaf0_Name("fi_runturn01"));
                break;
            case 1:
                if (Unk_5b9400(l0)) {
                    return;
                }
                self->field_88->vf53(&Unk_27dc3b0, 0);
                ++self->field_150;
            case 2: {
                if (*Unk_5b9220(l0) != 0x82ee073b369575c6) {
                    return;
                }
                f32 r0 = Unk_5b93c0(l0);
                f32 v1 = Unk_Clamp(r0, 0.0f, 1.0f);
                float32x4_t v2 = self->field_170;
                f32 v3 = self->field_164;
                float32x4_t r1 = Unk_972c70(v3 + v1 * (vgetq_lane_f32(v2, 1) - v3),
                                            vgetq_lane_f32(v2, 0), vgetq_lane_f32(v2, 2));
                Unk_c98e70_Self_88* p5 = self->field_88;
                p5->field_a0 = r1;
                p5->field_c0 = 1;
                if (!(v1 >= 1.0f)) {
                    return;
                }
                self->field_88->vf48(&Unk_27d9bd0, Unk_1f24ff0);
                break;
            }
            default:
                return;
        }
        ++self->field_150;
        return;
    }
    self->field_154 = false;
}
