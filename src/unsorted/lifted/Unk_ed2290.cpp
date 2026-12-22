// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_239c100;
struct Unk_23f7780;
struct Unk_23f7f60;
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_239a418_Type* vf_type();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_239b8d8_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    static Unk_239a418_Type* Unk_GetType();
    u8 _58[0x1b8];
};
struct Unk_609f30_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_609f30_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_609f30_Self_210_0;
struct Unk_609f30_Self_210 {
    Unk_609f30_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_210, field_0, 0x0);
struct Unk_609f30_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_609f30_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_260, field_48, 0x48);
struct Unk_609f30_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_609f30_Self_210_0, field_48, 0x48);
struct Unk_ed3050_Self_148 {
    u64 _0[0x2c];
    struct alignas(16) {
        u8 field_160[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_ed3050_Self_148, field_160, 0x160);
struct Unk_ed3050_Self {
    u64 _0[0x29];
    Unk_ed3050_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed3050_Self, field_148, 0x148);
struct Unk_ee2d60_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee2d60_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee2d60_Self_268, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);
struct Unk_239c100 : Unk_239b8d8 {
    ~Unk_239c100() {
        Unk_609f30_Self_260* p0 = field_260;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_609f30_Self_260_48*>(&p0->field_48)->vf3();
            field_260 = nullptr;
        }
        Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_244));
        Unk_609f30_Self_210* p1 = field_210;
        if (p1 != nullptr) {
            Unk_609f30_Self_210* p2 = field_218;
            if (p2 != p1) {
                Unk_609f30_Self_210* p3 = p2;
                Unk_609f30_Self_210* p4 = p2;
                do {
                    Unk_609f30_Self_210_0* p5 =
                        reinterpret_cast<Unk_609f30_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8)
                            ->field_0;
                    Unk_609f30_Self_210* p6 =
                        reinterpret_cast<Unk_609f30_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_609f30_Self_210_0_48*>(&p5->field_48)->vf3();
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = 0;
                    }
                    p3 = p6;
                    p4 = p6;
                } while (p1 != p4);
            }
            void* p7 = field_210;
            field_218 = p1;
            u64 v0 = field_220;
            field_228->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
        }
    }
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }
    Unk_609f30_Self_210* field_210;
    Unk_609f30_Self_210* field_218;
    u64 field_220;
    Unk_609f30_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_609f30_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239c100, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c100, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
struct Unk_23f7780 : Unk_239c100 {
    virtual Unk_239a418_Type* vf_type();
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239c100::Unk_GetType());
        return &type;
    }
};
struct Unk_23f7f60 : Unk_239c100 {
    virtual Unk_239a418_Type* vf_type();
    ~Unk_23f7f60() {
        Unk_ee2d60_Self_268* p0 = field_268;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ee2d60_Self_268_48*>(&p0->field_48)->vf3();
            field_268 = nullptr;
        }
    }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239c100::Unk_GetType());
        return &type;
    }
    Unk_ee2d60_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_23f7f60, field_268, 0x268);

// 0x7100ed2290
Unk_239a418_Type* Unk_23f7780::vf_type() {
    return Unk_23f7780::Unk_GetType();
}

// 0x7100ed3050
void Unk_ed3050(void* a0, void* a1) {
    Unk_ed3050_Self* self = static_cast<Unk_ed3050_Self*>(a0);
    *reinterpret_cast<Unk_Block16<0x20>*>(self->field_148->field_160) =
        *static_cast<Unk_Block16<0x20>*>(a1);
}

// 0x7100ee2e20
Unk_239a418_Type* Unk_23f7f60::vf_type() {
    return Unk_23f7f60::Unk_GetType();
}
