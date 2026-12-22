// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_17c19f0_T;
struct Unk_239a418_Allocator;
struct Unk_59b090;
struct Unk_59b0c0;
struct Unk_59b0d0;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_59b1c0;
struct Unk_59b1f0;
struct Unk_59b200;
struct Unk_59b220;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_68da30;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0();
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
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    Unk_23dc940(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u8 _58[0x338];
};
struct Unk_23dcdd0 : Unk_23dc940 {
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    ~Unk_23dcdd0();
    Unk_23dcdd0(void*, void*, void*);
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u32 field_3b8;
    u8 _3bc[0x4];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    const char* field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u32 field_430;
    u8 _434[0x4];
    u32 field_438;
    bool field_43c;
    u8 _43d[0xb];
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u32 field_470;
    u8 _474[0x4];
    u64 field_478;
    u64 field_480;
    u64 field_488;
    u64 field_490;
    u64 field_498;
    u32 field_4a0;
    u8 _4a4[0x4];
    u32 field_4a8;
    bool field_4ac;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4ac, 0x4ac);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c6b0e0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b0e0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6b0e0_Local28, field_0, 0x0);
struct Unk_c6b0e0_Self_408_0;
struct Unk_c6b0e0_Self {
    u64 _0[0x81];
    Unk_c6b0e0_Self_408_0** field_408;
    Unk_c6b0e0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b0e0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b0e0_Self, field_410, 0x410);
struct Unk_c6b0e0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b0e0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b0e0_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_c6b350_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b350_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6b350_Local28, field_0, 0x0);
struct Unk_c6b350_Self_408_0;
struct Unk_c6b350_Self {
    u64 _0[0x81];
    Unk_c6b350_Self_408_0** field_408;
    Unk_c6b350_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b350_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b350_Self, field_410, 0x410);
struct Unk_c6b350_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b350_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b350_Self_408_0, field_60, 0x60);
struct Unk_c6b460_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b460_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6b460_Local28, field_0, 0x0);
struct Unk_c6b460_Self_408_0;
struct Unk_c6b460_Self {
    u64 _0[0x81];
    Unk_c6b460_Self_408_0** field_408;
    Unk_c6b460_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b460_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b460_Self, field_410, 0x410);
struct Unk_c6b460_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b460_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b460_Self_408_0, field_60, 0x60);
struct Unk_c6c4d0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6c4d0_Self_408_0;
struct Unk_c6c4d0_Self {
    u64 _0[0x81];
    Unk_c6c4d0_Self_408_0** field_408;
    Unk_c6c4d0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6c4d0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6c4d0_Self, field_410, 0x410);
struct Unk_c6c4d0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6c4d0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6c4d0_Self_408_0, field_60, 0x60);
struct Unk_c6c5c0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6c5c0_Self_408_0;
struct Unk_c6c5c0_Self {
    u64 _0[0x81];
    Unk_c6c5c0_Self_408_0** field_408;
    Unk_c6c5c0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6c5c0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6c5c0_Self, field_410, 0x410);
struct Unk_c6c5c0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6c5c0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6c5c0_Self_408_0, field_60, 0x60);
struct Unk_c6cf50_Local30 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c6cf50_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6cf50_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c6cf50_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c6cf50_Local30, field_18, 0x18);
struct Unk_c6d440_Self_448;
struct Unk_c6d440_Self {
    u64 _0[0x89];
    Unk_c6d440_Self_448* field_448;
    Unk_c6d440_Self_448* field_450;
};
PKMN_OFFSET_ASSERT(Unk_c6d440_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6d440_Self, field_450, 0x450);
struct Unk_c6d440_Self_448 {
    u64 field_0;
    u8 _8[0x118];
    void* field_120;
    u8 _128[0x58];
};
PKMN_OFFSET_ASSERT(Unk_c6d440_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6d440_Self_448, field_120, 0x120);
struct Unk_c6d4b0_Self_448;
struct Unk_c6d4b0_Self {
    u64 _0[0x89];
    Unk_c6d4b0_Self_448* field_448;
    Unk_c6d4b0_Self_448* field_450;
};
PKMN_OFFSET_ASSERT(Unk_c6d4b0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6d4b0_Self, field_450, 0x450);
struct Unk_c6d4b0_Self_448 {
    u64 field_0;
    u8 _8[0x118];
    void* field_120;
    u8 _128[0x58];
};
PKMN_OFFSET_ASSERT(Unk_c6d4b0_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6d4b0_Self_448, field_120, 0x120);
struct Unk_c6eb70_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6eb70_Local28, field_0, 0x0);
struct Unk_c6eb70_Self {
    u64 field_0;
    f32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6eb70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6eb70_Self, field_8, 0x8);
struct Unk_c6ec00_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6ec00_Local28, field_0, 0x0);
struct Unk_c6ec00_Self {
    u64 field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6ec00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ec00_Self, field_8, 0x8);
struct Unk_c6ec90_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6ec90_Local28, field_0, 0x0);
struct Unk_c6ec90_Self {
    u64 field_0;
    bool* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6ec90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ec90_Self, field_8, 0x8);
struct Unk_c6ed20_Local18 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6ed20_Local18, field_0, 0x0);
struct Unk_c70730_Self_410_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c70730_Self_410_80_60;
struct Unk_c70730_Self_410_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c70730_Self_410_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c70730_Self_410_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c70730_Self_410_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c70730_Self_410_80, field_60, 0x60);
struct Unk_c70730_Self_410_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c70730_Self_410_80_60, field_110, 0x110);
struct Unk_c70730_Self_410 {
    u64 _0[0x10];
    Unk_c70730_Self_410_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c70730_Self_410, field_80, 0x80);
struct Unk_c70730_Self {
    u64 _0[0x82];
    Unk_c70730_Self_410* field_410;
};
PKMN_OFFSET_ASSERT(Unk_c70730_Self, field_410, 0x410);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
    void Unk_5cbe50_Shift();
    u64 _0[0xe];
    float32x4_t field_70;
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_80, 0x80);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c70a70_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c70a70_Self_350_80_60;
struct Unk_c70a70_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_c70a70_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c70a70_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c70a70_Self_350_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c70a70_Self_350_80, field_60, 0x60);
struct Unk_c70a70_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x108];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_c70a70_Self_350_80_60, field_110, 0x110);
struct Unk_c70a70_Self_350;
struct Unk_c70a70_Self {
    u64 _0[0x6a];
    Unk_c70a70_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c70a70_Self, field_350, 0x350);
struct Unk_c70a70_Self_350 {
    u64 _0[0x10];
    Unk_c70a70_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c70a70_Self_350, field_80, 0x80);
struct Unk_c70b90_Self_410_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c70b90_Self_410_80_60 {
    virtual void* vf0();
};
struct Unk_c70b90_Self_410_80;
struct Unk_c70b90_Self_410 {
    u64 _0[0x10];
    Unk_c70b90_Self_410_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c70b90_Self_410, field_80, 0x80);
struct Unk_c70b90_Self_410_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c70b90_Self_410_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c70b90_Self_410_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c70b90_Self_410_80, field_60, 0x60);
struct Unk_c70b90_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x350];
    Unk_c70b90_Self_410* field_410;
};
PKMN_OFFSET_ASSERT(Unk_c70b90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c70b90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c70b90_Self, field_410, 0x410);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
u64 Unk_59b090_call(const Unk_59b090*, u64);
u32 Unk_59b0d0_call(const Unk_59b0d0*, u64);
u64 Unk_59b170_call(const Unk_59b170*, u64);
bool Unk_59b1c0_call(const Unk_59b1c0*, u64);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
bool Unk_59b220_call(const Unk_59b220*, u64);
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_c6cfa0(void*, void*, void*, u32);
void* Unk_68da30_call(const Unk_68da30*);
void Unk_17c19f0(Unk_17c19f0_T*, f32);
void Unk_17c1a00(Unk_17c19f0_T*, f32);
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
void Unk_59b0c0_call(const Unk_59b0c0*, u64, u64);
void Unk_59b1a0_call(const Unk_59b1a0*, u64, bool);
void Unk_59b200_call(const Unk_59b200*, u64);
void Unk_c63170(void*);

// 0x7100c692c0
Unk_23dcdd0::Unk_23dcdd0(void* a0, void* a1, void* a2)
    : Unk_23dc940(static_cast<Unk_239a418_Allocator*>(a0),
                  *static_cast<Unk_ccb8c0_Field78*>(a1),
                  static_cast<const Unk_Table*>(a2)) {
    field_3a0 = 0;
    field_398 = 0;
    field_390 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_3e0 = 0xcbf29ce484222645;
    field_3a8 = v3;
    field_3b0 = 0;
    field_3b8 = 0;
    field_3d8 = 0;
    field_3d0 = 0;
    field_3c8 = 0;
    field_3c0 = 0;
    field_3e8 = "";
    field_418 = 0;
    field_410 = 0;
    field_408 = 0;
    field_400 = 0;
    field_3f8 = 0;
    field_3f0 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_420 = v7;
    field_428 = 0;
    field_430 = 0;
    field_438 = 0x3f800000;
    field_43c = false;
    field_458 = 0;
    field_450 = 0;
    field_448 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    field_460 = v11;
    field_468 = 0;
    field_470 = 0;
    field_488 = 0;
    field_480 = 0;
    field_478 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    field_490 = v15;
    field_498 = 0;
    field_4a0 = 0;
    field_4a8 = 7;
    field_4ac = false;
}

// 0x7100c6b0e0
u32 Unk_c6b0e0(void* a0, u64 a1, u32 a2) {
    Unk_c6b0e0_Self* self = static_cast<Unk_c6b0e0_Self*>(a0);
    Unk_c6b0e0_Self_408_0** p0 = self->field_408;
    if (p0 != self->field_410) {
        Unk_c6b0e0_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6b0e0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                    return a2;
                }
                Unk_c6b0e0_Local28 l0;
                *reinterpret_cast<u64*>(&l0) = Unk_59b090_call(
                    reinterpret_cast<const Unk_59b090*>(reinterpret_cast<u8*>(p2) - 0x50), a1);
                if (l0.field_0 != 0) {
                    u32 r1 = Unk_59b0d0_call(
                        reinterpret_cast<const Unk_59b0d0*>(reinterpret_cast<u8*>(p2) - 0x50),
                        reinterpret_cast<u64>(&l0));
                    return r1;
                }
                return a2;
            }
            return a2;
        }
        return a2;
    }
    return a2;
}

// 0x7100c6b350
bool Unk_c6b350(void* a0, u64 a1, bool a2) {
    Unk_c6b350_Self* self = static_cast<Unk_c6b350_Self*>(a0);
    Unk_c6b350_Self_408_0** p0 = self->field_408;
    u32 v0;
    if (p0 != self->field_410) {
        Unk_c6b350_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6b350_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                    v0 = a2;
                } else {
                    Unk_c6b350_Local28 l0;
                    *reinterpret_cast<u64*>(&l0) = Unk_59b170_call(
                        reinterpret_cast<const Unk_59b170*>(reinterpret_cast<u8*>(p2) - 0x50), a1);
                    if (l0.field_0 != 0) {
                        v0 = Unk_59b1c0_call(
                            reinterpret_cast<const Unk_59b1c0*>(reinterpret_cast<u8*>(p2) - 0x50),
                            reinterpret_cast<u64>(&l0));
                    } else {
                        v0 = a2;
                    }
                }
            } else {
                v0 = a2;
            }
        } else {
            v0 = a2;
        }
    } else {
        v0 = a2;
    }
    return (v0 & 1) != 0;
}

// 0x7100c6b460
bool Unk_c6b460(void* a0, u64 a1) {
    Unk_c6b460_Self* self = static_cast<Unk_c6b460_Self*>(a0);
    Unk_c6b460_Self_408_0** p0 = self->field_408;
    bool v0;
    if (p0 != self->field_410) {
        Unk_c6b460_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6b460_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                    v0 = false;
                } else {
                    Unk_c6b460_Local28 l0;
                    *reinterpret_cast<u64*>(&l0) = Unk_59b1f0_call(
                        reinterpret_cast<const Unk_59b1f0*>(reinterpret_cast<u8*>(p2) - 0x50), a1);
                    if (l0.field_0 != 0) {
                        v0 = Unk_59b220_call(
                            reinterpret_cast<const Unk_59b220*>(reinterpret_cast<u8*>(p2) - 0x50),
                            reinterpret_cast<u64>(&l0));
                    } else {
                        v0 = false;
                    }
                }
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100c6c4d0
bool Unk_c6c4d0(void* a0) {
    Unk_c6c4d0_Self* self = static_cast<Unk_c6c4d0_Self*>(a0);
    Unk_c6c4d0_Self_408_0** p0 = self->field_408;
    bool v0;
    if (p0 != self->field_410) {
        Unk_c6c4d0_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6c4d0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                    v0 = false;
                } else {
                    u64 l0;
                    l0 = Unk_59b250(
                        reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u8*>(p2) - 0x50));
                    v0 = Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                }
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100c6c5c0
bool Unk_c6c5c0(void* a0, void* a1) {
    Unk_c6c5c0_Self* self = static_cast<Unk_c6c5c0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c6c5c0_Self_408_0** p0 = self->field_408;
    if (p0 == self->field_410) {
        return false;
    }
    Unk_c6c5c0_Self_408_0* p1 = *p0;
    if (p1 == nullptr) {
        return false;
    }
    Unk_c6c5c0_Self_408_0_60* p2 = p1->field_60;
    if (p2 == nullptr) {
        return false;
    }
    void* r0 = p2->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
        return false;
    }
    u64 l0;
    l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u8*>(p2) - 0x50));
    u32 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) == *p1_;
    return v0 != 0;
}

// 0x7100c6cf50
void Unk_c6cf50(Unk_23dcdd0* a0, const u64& a1, s32 a2) {
    Unk_c6cf50_Local30 l0;
    l0.field_0 = 0xcbf29ce484222645;
    l0.field_8 = "";
    l0.field_18 = 0;
    l0.field_10 = 0;
    Unk_c6cfa0(a0, const_cast<u64*>(&a1), &l0, a2);
}

// 0x7100c6d440
void Unk_c6d440(void* a0, void* a1, f32 a2) {
    Unk_c6d440_Self* self = static_cast<Unk_c6d440_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c6d440_Self_448* p0 = self->field_448;
    Unk_c6d440_Self_448* p1 = self->field_450;
    if (p0 == p1) {
        return;
    }
    Unk_c6d440_Self_448* p2 = p0;
    do {
        if (p2->field_0 == *p1_) {
            void* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p2->field_120));
            if (r0 != nullptr) {
                Unk_17c19f0(static_cast<Unk_17c19f0_T*>(r0), a2);
            }
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x7100c6d4b0
void Unk_c6d4b0(void* a0, void* a1, f32 a2) {
    Unk_c6d4b0_Self* self = static_cast<Unk_c6d4b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c6d4b0_Self_448* p0 = self->field_448;
    Unk_c6d4b0_Self_448* p1 = self->field_450;
    if (p0 == p1) {
        return;
    }
    Unk_c6d4b0_Self_448* p2 = p0;
    do {
        if (p2->field_0 == *p1_) {
            void* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p2->field_120));
            if (r0 != nullptr) {
                Unk_17c1a00(static_cast<Unk_17c19f0_T*>(r0), a2);
            }
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x7100c6eb70
void Unk_c6eb70(void* a0, void* a1) {
    Unk_c6eb70_Self* self = static_cast<Unk_c6eb70_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_c6eb70_Local28 l0;
    *reinterpret_cast<u64*>(&l0) =
        Unk_59b100_call(static_cast<const Unk_59b100*>(p0), self->field_0);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59b130_call(static_cast<const Unk_59b130*>(p0), reinterpret_cast<u64>(&l0), *self->field_8);
}

// 0x7100c6ec00
void Unk_c6ec00(void* a0, void* a1) {
    Unk_c6ec00_Self* self = static_cast<Unk_c6ec00_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_c6ec00_Local28 l0;
    *reinterpret_cast<u64*>(&l0) =
        Unk_59b090_call(static_cast<const Unk_59b090*>(p0), self->field_0);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59b0c0_call(static_cast<const Unk_59b0c0*>(p0), reinterpret_cast<u64>(&l0),
                    static_cast<u64>(*self->field_8));
}

// 0x7100c6ec90
void Unk_c6ec90(void* a0, void* a1) {
    Unk_c6ec90_Self* self = static_cast<Unk_c6ec90_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_c6ec90_Local28 l0;
    *reinterpret_cast<u64*>(&l0) =
        Unk_59b170_call(static_cast<const Unk_59b170*>(p0), self->field_0);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(p0), reinterpret_cast<u64>(&l0), *self->field_8);
}

// 0x7100c6ed20
void Unk_c6ed20(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_c6ed20_Local18 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(p0), *self);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59b200_call(static_cast<const Unk_59b200*>(p0), reinterpret_cast<u64>(&l0));
}

// 0x7100c70730
bool Unk_c70730(void* a0) {
    Unk_c70730_Self* self = static_cast<Unk_c70730_Self*>(a0);
    Unk_c70730_Self_410_80* p0 = self->field_410->field_80;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c70730_Self_410_80_48*>(&p0->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c70730_Self_410_80_60* p1 = p0->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* p2 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        v0 = p1->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c70730_Self_410_80_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100c70a70
bool Unk_c70a70(void* a0) {
    Unk_c70a70_Self* self = static_cast<Unk_c70a70_Self*>(a0);
    Unk_c70a70_Self_350* p0 = self->field_350;
    if (p0 == nullptr) {
        return false;
    }
    Unk_c70a70_Self_350_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c70a70_Self_350_80_48*>(&p1->field_48)->vf2();
    bool v0;
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_c70a70_Self_350_80_60* p2 = p1->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23991b0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        v0 = p2->field_110 != 0;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_c70a70_Self_350_80_48*>(&p1->field_48)->vf3();
    return v0;
}

// 0x7100c70b90
void Unk_c70b90(void* a0) {
    Unk_c70b90_Self* self = static_cast<Unk_c70b90_Self*>(a0);
    Unk_c63170(self);
    Unk_c70b90_Self_410_80* p0 = self->field_410->field_80;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c70b90_Self_410_80_48*>(&p0->field_48)->vf2();
    Unk_c70b90_Self_410_80_60* p1 = p0->field_60;
    Unk_5cbe20* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23991b0::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_c70b90_Self_410_80_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        return;
    }
    p2->Unk_5cbe50_Shift();
    reinterpret_cast<Unk_Vector&>(p2->field_70) = reinterpret_cast<Unk_Vector&>(self->field_b0);
    reinterpret_cast<Unk_Vector&>(p2->field_80) = reinterpret_cast<Unk_Vector&>(self->field_a0);
}
