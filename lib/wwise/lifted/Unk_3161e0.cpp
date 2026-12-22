// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_30b010;
struct Unk_30b9d0;
struct Unk_3161e0_Self_20_0;
struct Unk_3161e0_Self_38;
struct Unk_237d8a8_0 {
    virtual ~Unk_237d8a8_0() {}
    virtual void vf2();
};
struct Unk_237d8a8 : Unk_237d8a8_0 {
    ~Unk_237d8a8();
    u8 _8[0x18];
    Unk_3161e0_Self_20_0** field_20;
    u32 field_28;
    u32 field_2c;
    u8 _30[0x8];
    Unk_3161e0_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_237d8a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_237d8a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237d8a8, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_237d8a8, field_38, 0x38);
struct Unk_3161e0_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_3161e0_Self_20_0 {
    virtual void vf0(void*);
};
struct Unk_319580_Arg3 {
    u64 field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_319580_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_319580_Arg3, field_8, 0x8);
struct Unk_319580_Self_60;
struct Unk_319580_Self_78;
struct Unk_319580_Self {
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
    virtual void vf31(u64);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(void*);
    u8 _8[0x40];
    u32 field_48;
    u8 _4c[0x8];
    u32 field_54;
    u8 _58[0x2];
    u8 field_5a;
    u8 _5b[0x5];
    Unk_319580_Self_60* field_60;
    u64 field_68;
    u8 _70[0x8];
    Unk_319580_Self_78* field_78;
    Unk_319580_Self_78* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_319580_Self, field_88, 0x88);
struct Unk_319580_Self_78 {
    Unk_319580_Self_78* field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_319580_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_319580_Self_78, field_8, 0x8);
struct Unk_319580_Self_60 {
    u32 _0[0x13];
    f32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_319580_Self_60, field_4c, 0x4c);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_30b0f0(void*, u64, u32, bool, f32);
bool Unk_30b9d0_get(const Unk_30b9d0*);
void Unk_30ba00(void*);
void Unk_30b010_call(Unk_30b010*, void*, u32);

// 0x71003161e0
Unk_237d8a8::~Unk_237d8a8() {
    Unk_3161e0_Self_38* p0 = field_38;
    if (p0 != nullptr) {
        p0->vf2();
        field_38 = nullptr;
    }
    Unk_3161e0_Self_20_0** p1 = field_20;
    u32 v0 = field_28;
    Unk_3161e0_Self_20_0** p7;
    if (v0 != 0) {
        Unk_3161e0_Self_20_0** p2 = p1;
        Unk_3161e0_Self_20_0** p3 = p1;
        u32 v1 = v0;
        do {
            Unk_3161e0_Self_20_0* p4 = *p2;
            Unk_3161e0_Self_20_0** p6;
            u32 v4;
            if (p4 != nullptr) {
                u32 v2 = Unk_237e820;
                p4->vf0(p3);
                Unk_3047c0(v2, p4);
                Unk_3161e0_Self_20_0** p5 = field_20;
                u32 v3 = field_28;
                p6 = p5;
                v4 = v3;
            } else {
                p6 = p3;
                v4 = v1;
            }
            p2 = p2 + 1;
            p3 = p6;
            v1 = v4;
        } while (p2 != &p3[v1]);
        p7 = p3;
    } else {
        p7 = p1;
    }
    if (p7 == nullptr) {
        return;
    }
    field_28 = 0;
    Unk_3047c0(Unk_237e820, p7);
    field_20 = nullptr;
    field_2c = 0;
}

// 0x7100319580
void Unk_319580(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_319580_Self* self = static_cast<Unk_319580_Self*>(a0);
    Unk_319580_Arg3* p3_ = static_cast<Unk_319580_Arg3*>(a3);
    u64 v0 = self->field_68;
    void* p0 = reinterpret_cast<void*>(a1 - v0);
    p3_->field_0 = p3_->field_0 - v0;
    ++self->field_48;
    u32 v2;
    if (self->field_5a & 2) {
        u32 v1 = self->field_54;
        v2 = v1 == static_cast<u32>(-1) ? a2 : v1;
    } else {
        v2 = a2;
    }
    u32 v3 = self->field_88;
    u64 v4 = reinterpret_cast<u64>(p0) + static_cast<u64>(v3);
    u64 v5 = p3_->field_0;
    self->vf31(v4);
    Unk_319580_Self_78* p1 = self->field_80;
    if (p1 != nullptr) {
        u64 v6 = v5 + static_cast<u64>(v3);
        Unk_319580_Self_78* p2 = p1;
        bool v7 = true;
        Unk_319580_Self_78* p3 = nullptr;
        do {
            s64 v8 = p2->field_8;
            if (v8 >= static_cast<s64>(v4) && v8 < static_cast<s64>(reinterpret_cast<u64>(p0) + static_cast<u64>(v2))) {
                self->vf34(p2);
            }
            Unk_30b0f0(p2, v4, v2, (p3_->field_8 != 0 & v8 >= static_cast<s64>(v6)) != 0, self->field_60->field_4c);
            Unk_319580_Self_78* p4 = p2->field_0;
            Unk_319580_Self_78* p7;
            bool v9;
            Unk_319580_Self_78* p8;
            if (v7) {
                bool r0 = Unk_30b9d0_get(reinterpret_cast<const Unk_30b9d0*>(p2));
                if (p4 != nullptr && r0 && static_cast<s64>(v4) > p4->field_8) {
                    Unk_319580_Self_78* p5 = self->field_80;
                    Unk_319580_Self_78* p6 = p2->field_0;
                    (p5 == p2 ? reinterpret_cast<Unk_319580_Self_78*>(&self->field_80) : p3)->field_0 = p6;
                    if (self->field_78 == p2) {
                        self->field_78 = p3;
                    }
                    Unk_30ba00(p2);
                    p7 = p6;
                    v9 = true;
                    p8 = p3;
                } else {
                    Unk_319580_Self_78* p9 = p2->field_0;
                    p7 = p9;
                    v9 = false;
                    p8 = p2;
                }
            } else {
                p7 = p4;
                v9 = false;
                p8 = p2;
            }
            p2 = p7;
            v7 = v9;
            p3 = p8;
        } while (p2 != nullptr);
    }
    Unk_30b010_call(reinterpret_cast<Unk_30b010*>(self), p0, v2);
}
