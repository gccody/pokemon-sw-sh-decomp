// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178e450_Shader;
struct Unk_1791080_Device;
struct Unk_5faec0_Block;
namespace nn {
namespace util {
struct BinaryFileHeader;
}
}  // namespace nn
struct Unk_239b130_0 {
    virtual ~Unk_239b130_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b130_48 {
    virtual ~Unk_239b130_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    u8 _50[0x8];
};
struct Unk_5fc3c0_Self_60;
struct Unk_5fc3c0_Self_78;
struct Unk_5fc3c0_Self_90;
struct Unk_239b460 : Unk_239b130 {
    inline ~Unk_239b460();
    static void operator delete(void*) {}
    u64 field_58;
    Unk_5fc3c0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_5fc3c0_Self_78* field_78;
    Unk_5fc3c0_Self_78* field_80;
    u64 field_88;
    Unk_5fc3c0_Self_90* field_90;
    u8 _98[0x10];
    nn::util::BinaryFileHeader* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_239b460, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b460, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239b460, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239b460, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239b460, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239b460, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b460, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b460, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b460, field_a8, 0xa8);
struct Unk_239b4d0 : Unk_239b460 {
    ~Unk_239b4d0();
    static void operator delete(void*) {}
};
struct Unk_17e9e10_Result;
struct nn::util::BinaryFileHeader {
    Unk_17e9e10_Result* GetFirstBlock();
};
struct Unk_5fc3c0_Self_78_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5fc3c0_Self_78_8;
struct Unk_5fc3c0_Self_78 {
    u64 _0[0x1];
    Unk_5fc3c0_Self_78_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5fc3c0_Self_78, field_8, 0x8);
struct Unk_5fc3c0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5fc3c0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_17e9e10_Result {
    u32 _0[0x5];
    u8 field_14;
    u8 _15[0x7];
    s32 field_1c;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_20, 0x20);
struct Unk_5fc3c0_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5fc3c0_S0, field_68, 0x68);
struct Unk_5fc3c0_Self_78_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5fc3c0_Self_78_8, field_48, 0x48);
void Unk_178f140(void*, u64);
void Unk_178e450(const Unk_178e450_Shader*, Unk_1791080_Device*);
void Unk_5f7130(Unk_5faec0_Block*);
extern u8 Unk_239b378;
extern u8 Unk_2773708;
inline Unk_239b460::~Unk_239b460() {
    u64 v0 = static_cast<Unk_239b4d0*>(this)->field_58;
    static_cast<Unk_239b4d0*>(this)->field_58 = 0;
    if (v0 != 0) {
        static_cast<Unk_239b4d0*>(this)->field_60->vf3(v0,
                                                       static_cast<Unk_239b4d0*>(this)->field_68,
                                                       static_cast<Unk_239b4d0*>(this)->field_70);
    }
}

// 0x71005fc3c0
Unk_239b4d0::~Unk_239b4d0() {
    Unk_17e9e10_Result* r0 = field_a8->GetFirstBlock();
    if (r0->field_1c >= 1) {
        s64 v1 = 0;
        do {
            Unk_178f140(reinterpret_cast<Unk_5fc3c0_S0*>(
                            *reinterpret_cast<u64*>(
                                static_cast<u8*>(reinterpret_cast<void*>(r0->field_20)) +
                                reinterpret_cast<u64*>(&Unk_239b378)[r0->field_14] + v1 * 0x40))
                            ->field_68,
                        reinterpret_cast<u64>(&Unk_2773708));
            v1 = v1 + 1;
        } while (v1 < r0->field_1c);
    }
    Unk_178e450(reinterpret_cast<const Unk_178e450_Shader*>(r0),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_5fc3c0_Self_78* p0 = field_78;
    if (p0 != nullptr) {
        Unk_5fc3c0_Self_78* p1 = field_80;
        if (p1 != p0) {
            Unk_5fc3c0_Self_78* p2 = p1;
            do {
                Unk_5fc3c0_Self_78* p3 =
                    reinterpret_cast<Unk_5fc3c0_Self_78*>(reinterpret_cast<u8*>(p2) - 0x20);
                Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(p3));
                Unk_5fc3c0_Self_78_8* p4 = p3->field_8;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_5fc3c0_Self_78_8_48*>(&p4->field_48)->vf3();
                    p3->field_8 = nullptr;
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p5 = field_78;
        field_80 = p0;
        field_90->vf3(p5, field_88 - reinterpret_cast<u64>(p5), 8);
    }
}
