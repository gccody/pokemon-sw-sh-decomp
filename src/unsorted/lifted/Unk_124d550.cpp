// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1251aa0;
struct Unk_1251aa0_arg1;
struct Unk_1251ab0;
struct Unk_1251ab0_arg1;
struct Unk_12526f0;
struct Unk_12526f0_arg1;
struct Unk_1252700;
struct Unk_1252700_arg1;
struct Unk_1252e00;
struct Unk_1252e00_arg1;
struct Unk_1252e10;
struct Unk_1252e10_arg1;
struct Unk_1252e20;
struct Unk_1252e20_arg1;
struct Unk_1252e30;
struct Unk_1252e30_arg1;
struct Unk_1252f50;
struct Unk_1252f50_arg1;
struct Unk_1252f60;
struct Unk_1252f60_arg1;
struct Unk_1252fe0;
struct Unk_1252fe0_arg1;
struct Unk_1252ff0;
struct Unk_1252ff0_arg1;
struct Unk_12530c0;
struct Unk_12530c0_arg1;
struct Unk_12530d0;
struct Unk_12530d0_arg1;
struct Unk_1253230;
struct Unk_1253250;
struct Unk_1253250_arg1;
struct Unk_1253260;
struct Unk_1253260_arg1;
struct Unk_239a418;
struct Unk_7a3810;
struct Unk_e807f0;
struct Unk_ea3d10;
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
struct Unk_124d550_Self {
    u64 _0[0x12];
    u64 field_90;
    u8 _98[0xb8];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x3f8];
    s32 field_568;
};
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124d550_Self, field_568, 0x568);
struct Unk_124e7f0_Self_80 {
    u64 _0[0xc8];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self_80, field_640, 0x640);
struct Unk_124e7f0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124e7f0_Self_68;
struct Unk_124e7f0_Self_78;
struct Unk_124e7f0_Self_90;
struct Unk_124e7f0_Self {
    u64 _0[0xd];
    Unk_124e7f0_Self_68* field_68;
    u8 _70[0x8];
    Unk_124e7f0_Self_78* field_78;
    Unk_124e7f0_Self_80* field_80;
    u8 _88[0x8];
    Unk_124e7f0_Self_90* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x160];
    struct {
        u64 field_250;
        u64 field_258;
        u64 field_260;
        u64 field_268;
    };
    u8 field_270[0x60];
    struct {
        u64 field_2d0;
        u64 field_2d8;
        u64 field_2e0;
        u64 field_2e8;
    };
    u8 field_2f0[0x280];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self, field_570, 0x570);
struct Unk_124e7f0_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self_78, field_690, 0x690);
struct Unk_124e7f0_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self_90, field_5d8, 0x5d8);
struct Unk_124e7f0_Self_68 {
    u64 _0[0xc];
    Unk_124e7f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124e7f0_Self_68, field_60, 0x60);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_124f370_Self_80;
struct Unk_124f370_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_124f370_Self_80* field_80;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x28];
    u32 field_c0;
    u32 field_c4;
    u8 _c8[0x8];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x460];
    u32 field_550;
    u32 field_554;
    u8 _558[0x18];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_124f370_Self, field_570, 0x570);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124f370_Self_80 {
    u64 _0[0xc8];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_124f370_Self_80, field_640, 0x640);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_124f890_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124f890_Self_68;
struct Unk_124f890_Self_78;
struct Unk_124f890_Self {
    u64 _0[0xd];
    Unk_124f890_Self_68* field_68;
    u8 _70[0x8];
    Unk_124f890_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124f890_Self, field_570, 0x570);
struct Unk_124f890_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124f890_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124f890_Self_78, field_690, 0x690);
struct Unk_124f890_Self_68 {
    u64 _0[0xc];
    Unk_124f890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124f890_Self_68, field_60, 0x60);
struct Unk_1250ba0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1250ba0_Self_68;
struct Unk_1250ba0_Self_78;
struct Unk_1250ba0_Self {
    u64 _0[0xd];
    Unk_1250ba0_Self_68* field_68;
    u8 _70[0x8];
    Unk_1250ba0_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self, field_570, 0x570);
struct Unk_1250ba0_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self_78, field_690, 0x690);
struct Unk_1250ba0_Self_68 {
    u64 _0[0xc];
    Unk_1250ba0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1250ba0_Self_68, field_60, 0x60);
struct Unk_1252ba0_Self_0 {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0xe0];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x380];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1252ba0_Self_0, field_570, 0x570);
bool Unk_eb8c60(u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
extern void* Unk_24ba608;
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7a0940(void*, bool);
void Unk_7aa720(void*);
void Unk_1315270(void*, u32, u32, u32);
u32 Unk_7a21c0(void*);
void Unk_1248380(void*, u64, bool, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7aaa60(void*);
void Unk_12519b0_get() __attribute__((visibility("hidden")));
void Unk_12519c0_update() __attribute__((visibility("hidden")));
void Unk_12519d0_update() __attribute__((visibility("hidden")));
void Unk_12519e0_update() __attribute__((visibility("hidden")));
void Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_1253040(void*) __attribute__((visibility("hidden")));
void Unk_12530b0_update() __attribute__((visibility("hidden")));
void Unk_12530c0_set(const Unk_12530c0*, Unk_12530c0_arg1*) __attribute__((visibility("hidden")));
void Unk_12530d0_set(const Unk_12530d0*, Unk_12530d0_arg1*) __attribute__((visibility("hidden")));
void Unk_12519f0(void*) __attribute__((visibility("hidden")));
void Unk_1251a90_update() __attribute__((visibility("hidden")));
void Unk_1251aa0_set(const Unk_1251aa0*, Unk_1251aa0_arg1*) __attribute__((visibility("hidden")));
void Unk_1251ab0_set(const Unk_1251ab0*, Unk_1251ab0_arg1*) __attribute__((visibility("hidden")));
void Unk_7a9f80(void*, u32);
void Unk_eb8a30(void*, u32);
class Unk_2432458;
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_1253230_call(const Unk_1253230*) __attribute__((visibility("hidden")));
void Unk_1253240_update() __attribute__((visibility("hidden")));
void Unk_1253250_set(const Unk_1253250*, Unk_1253250_arg1*) __attribute__((visibility("hidden")));
void Unk_1253260_set(const Unk_1253260*, Unk_1253260_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_1252ee0(void*) __attribute__((visibility("hidden")));
void Unk_1252f40_update() __attribute__((visibility("hidden")));
void Unk_1252f50_set(const Unk_1252f50*, Unk_1252f50_arg1*) __attribute__((visibility("hidden")));
void Unk_1252f60_set(const Unk_1252f60*, Unk_1252f60_arg1*) __attribute__((visibility("hidden")));
void Unk_1252320(void*) __attribute__((visibility("hidden")));
void Unk_12524e0_update() __attribute__((visibility("hidden")));
void Unk_12526f0_set(const Unk_12526f0*, Unk_12526f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1252700_set(const Unk_1252700*, Unk_1252700_arg1*) __attribute__((visibility("hidden")));
void Unk_1252ba0(void*) __attribute__((visibility("hidden")));
void Unk_1252c80_update() __attribute__((visibility("hidden")));
void Unk_1252e20_set(const Unk_1252e20*, Unk_1252e20_arg1*) __attribute__((visibility("hidden")));
void Unk_1252e30_set(const Unk_1252e30*, Unk_1252e30_arg1*) __attribute__((visibility("hidden")));
void Unk_1252f70(void*) __attribute__((visibility("hidden")));
void Unk_1252fd0_update() __attribute__((visibility("hidden")));
void Unk_1252fe0_set(const Unk_1252fe0*, Unk_1252fe0_arg1*) __attribute__((visibility("hidden")));
void Unk_1252ff0_set(const Unk_1252ff0*, Unk_1252ff0_arg1*) __attribute__((visibility("hidden")));
void Unk_1252c90(void*) __attribute__((visibility("hidden")));
void Unk_1252df0_update() __attribute__((visibility("hidden")));
void Unk_1252e00_set(const Unk_1252e00*, Unk_1252e00_arg1*) __attribute__((visibility("hidden")));
void Unk_1252e10_set(const Unk_1252e10*, Unk_1252e10_arg1*) __attribute__((visibility("hidden")));

// 0x710124d550
void Unk_124d550(void* a0) {
    Unk_124d550_Self* self = static_cast<Unk_124d550_Self*>(a0);
    if (!Unk_eb8c60(self->field_90)) {
        return;
    }
    s32 v0 = self->field_568;
    s32 v1;
    if (v0 < 1) {
        v1 = v0;
    } else {
        self->field_568 = v0 - 1;
        v1 = v0 - 1;
    }
    if (v1 != 0) {
        void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
        bool r1 = Unk_ea4760(static_cast<const void*>(r0), 0x10000000);
        if (!r1 && !Unk_ea4760(static_cast<const void*>(r0), 0x20000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x40000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x80000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x1000000000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x200000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x400000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x800000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x1000000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x2000000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x4000000000) &&
            !Unk_ea4760(static_cast<const void*>(r0), 0x8000000000)) {
            return;
        }
    }
    u64 v2 = self->field_150;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v2)(self->field_170);
    u64 v3 = self->field_158;
    if (v3 == 0) {
        return;
    }
    self->field_160 = 0;
    self->field_168 = 0;
    self->field_150 = 0;
    self->field_158 = 0;
    reinterpret_cast<void (*)(void*)>(v3)(self->field_170);
}

// 0x710124e7f0
void Unk_124e7f0(void* a0) {
    Unk_124e7f0_Self* self = static_cast<Unk_124e7f0_Self*>(a0);
    Unk_124e7f0_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, 0);
    Unk_14e1a00(p0->field_690, 0);
    Unk_7a2140(self->field_78, true);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    self->field_80->field_640 = 1;
    Unk_7aa720(self->field_80);
    Unk_124e7f0_Self_90* p1 = self->field_90;
    Unk_124e7f0_Self_78* p2 = self->field_78;
    void* p3 = p1->field_5d8;
    Unk_1315270(p3, 0, Unk_7a21c0(p2), 1);
    Unk_124e7f0_Self_68* p4 = self->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_124e7f0_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r0 = p5->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<u8*>(p5) - 0x50;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_1248380(p6, 0xa76b75bbb3de03ed, 1, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    Unk_7aaa60(self->field_80);
    u64 v0 = self->field_258;
    if (v0 != 0) {
        void* p7 = self->field_270;
        self->field_260 = 0;
        self->field_268 = 0;
        self->field_250 = 0;
        self->field_258 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p7);
    }
    self->field_250 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12519b0_get));
    self->field_258 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12519c0_update));
    self->field_260 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12519d0_update));
    self->field_268 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12519e0_update));
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v1 = self->field_d8;
    Unk_124e7f0_Self** p8;
    if (v1 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_124e7f0_Self**>(self->field_f0));
        p8 = reinterpret_cast<Unk_124e7f0_Self**>(self->field_f0);
    } else {
        p8 = reinterpret_cast<Unk_124e7f0_Self**>(self->field_f0);
    }
    *p8 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253040));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12530b0_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12530c0_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12530d0_set));
    self->field_570 = 5;
    u64 v2 = self->field_2d8;
    Unk_124e7f0_Self** p9;
    if (v2 != 0) {
        self->field_2e0 = 0;
        self->field_2e8 = 0;
        self->field_2d0 = 0;
        self->field_2d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(
            reinterpret_cast<Unk_124e7f0_Self**>(self->field_2f0));
        p9 = reinterpret_cast<Unk_124e7f0_Self**>(self->field_2f0);
    } else {
        p9 = reinterpret_cast<Unk_124e7f0_Self**>(self->field_2f0);
    }
    *p9 = self;
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12519f0));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251a90_update));
    self->field_2e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251aa0_set));
    self->field_2e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251ab0_set));
}

// 0x710124f370
void Unk_124f370(void* a0) {
    Unk_124f370_Self* self = static_cast<Unk_124f370_Self*>(a0);
    Unk_7a9f80(self->field_80, 0);
    Unk_eb8a30(self->field_90, 1);
    self->field_c4 = self->field_80->field_640;
    u32 r0 = Unk_7a21c0(self->field_78);
    self->field_c0 = r0;
    self->field_554 = self->field_c4;
    u32 v0 = self->field_c4;
    self->field_550 = 0;
    Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
        Unk_1367510(reinterpret_cast<Unk_2432458*>(p0), static_cast<u16>(self->field_c0),
                    static_cast<u16>(self->field_c4));
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
    } else {
        Unk_1367510(nullptr, static_cast<u16>(r0), static_cast<u16>(v0));
    }
    if (self->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v1 = self->field_d8;
    Unk_124f370_Self** p1;
    if (v1 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_124f370_Self**>(self->field_f0));
        p1 = reinterpret_cast<Unk_124f370_Self**>(self->field_f0);
    } else {
        p1 = reinterpret_cast<Unk_124f370_Self**>(self->field_f0);
    }
    *p1 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253230_call));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253240_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253250_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253260_set));
    self->field_570 = 8;
}

// 0x710124f890
void Unk_124f890(void* a0) {
    Unk_124f890_Self* self = static_cast<Unk_124f890_Self*>(a0);
    Unk_124f890_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, 0);
    Unk_14e1a00(p0->field_690, 0);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124f890_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_124f890_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0xa767ebbbb3dae398, 1, 0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v0 = self->field_d8;
    Unk_124f890_Self** p4;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124f890_Self**>(self->field_f0));
        p4 = reinterpret_cast<Unk_124f890_Self**>(self->field_f0);
    } else {
        p4 = reinterpret_cast<Unk_124f890_Self**>(self->field_f0);
    }
    *p4 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    self->field_570 = 2;
    u64 v1 = self->field_158;
    Unk_124f890_Self** p5;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124f890_Self**>(self->field_170));
        p5 = reinterpret_cast<Unk_124f890_Self**>(self->field_170);
    } else {
        p5 = reinterpret_cast<Unk_124f890_Self**>(self->field_170);
    }
    *p5 = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252320));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12524e0_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12526f0_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252700_set));
}

// 0x7101250ba0
void Unk_1250ba0(void* a0) {
    Unk_1250ba0_Self* self = static_cast<Unk_1250ba0_Self*>(a0);
    Unk_1250ba0_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, 0);
    Unk_14e1a00(p0->field_690, 0);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_1250ba0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_1250ba0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0xa767ecbbb3dae54b, 1, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    self->field_570 = 2;
    u64 v0 = self->field_d8;
    Unk_1250ba0_Self** p4;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1250ba0_Self**>(self->field_f0));
        p4 = reinterpret_cast<Unk_1250ba0_Self**>(self->field_f0);
    } else {
        p4 = reinterpret_cast<Unk_1250ba0_Self**>(self->field_f0);
    }
    *p4 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    self->field_570 = 2;
    u64 v1 = self->field_158;
    Unk_1250ba0_Self** p5;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_1250ba0_Self**>(self->field_170));
        p5 = reinterpret_cast<Unk_1250ba0_Self**>(self->field_170);
    } else {
        p5 = reinterpret_cast<Unk_1250ba0_Self**>(self->field_170);
    }
    *p5 = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ba0));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252c80_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252e20_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252e30_set));
}

// 0x7101252ba0
void Unk_1252ba0(void* a0) {
    Unk_1252ba0_Self_0** self = static_cast<Unk_1252ba0_Self_0**>(a0);
    Unk_1252ba0_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    p0->field_570 = 3;
    u64 v0 = p0->field_d8;
    Unk_1252ba0_Self_0** p1;
    if (v0 != 0) {
        p0->field_e0 = 0;
        p0->field_e8 = 0;
        p0->field_d0 = 0;
        p0->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_f0));
        p1 = reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_f0);
    } else {
        p1 = reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_f0);
    }
    *p1 = p0;
    p0->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f70));
    p0->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fd0_update));
    p0->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fe0_set));
    p0->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ff0_set));
    p0->field_570 = 3;
    u64 v1 = p0->field_1d8;
    Unk_1252ba0_Self_0** p2;
    if (v1 != 0) {
        p0->field_1e0 = 0;
        p0->field_1e8 = 0;
        p0->field_1d0 = 0;
        p0->field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_1f0));
        p2 = reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_1f0);
    } else {
        p2 = reinterpret_cast<Unk_1252ba0_Self_0**>(p0->field_1f0);
    }
    *p2 = p0;
    p0->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252c90));
    p0->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252df0_update));
    p0->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252e00_set));
    p0->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252e10_set));
}
