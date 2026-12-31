// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_13aaf30_Local40_18;
struct Unk_13aaf30_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13aaf30_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13aaf30_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13aaf30_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13aaf30_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13aaf30_Local40, field_18, 0x18);
struct Unk_13aaf30_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13aaf30_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13aaf30_Local40_18, field_48, 0x48);
struct Unk_13aaf30_Self_0_90;
struct Unk_13aaf30_Self_0 {
    u64 _0[0x12];
    Unk_13aaf30_Self_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13aaf30_Self_0, field_90, 0x90);
struct Unk_13aaf30_Self_0_90 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13aaf30_Self_0_90, field_60, 0x60);
struct Unk_13b13b0_Return_0;
struct Unk_13b13b0_Return {
    Unk_13b13b0_Return() {}
    Unk_13b13b0_Return(const Unk_13b13b0_Return&);
    Unk_13b13b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13b13b0_Return, field_0, 0x0);
struct Unk_13b13b0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13b13b0_Local38 {
    Unk_13b13b0_Local38() {}
    Unk_13b13b0_Local38(const Unk_13b13b0_Local38&);
    Unk_13b13b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13b13b0_Local38, field_0, 0x0);
struct Unk_13b13b0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b13b0_Return_0, field_48, 0x48);
struct Unk_13b13b0_Arg1_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_13b13b0_Arg1_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13b13b0_Arg1_0, field_68, 0x68);
struct Unk_13b13b0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_13b13b0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13b13b0_Self_0, field_68, 0x68);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
extern "C" void amx_Push(void*, u64);
extern "C" char* strcat(char*, const char*);
Unk_13b13b0_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_13b13b0_Return_0* Unk_5e6770();
extern void* Unk_236d888;
extern void* Unk_24ba100;

// 0x71013aaf30
void Unk_13aaf30(void* a0, void* a1) {
    Unk_13aaf30_Self_0** self = static_cast<Unk_13aaf30_Self_0**>(a0);
    Unk_13aaf30_Self_0* p0 = *self;
    Unk_13aaf30_Local40 l0;
    l0.field_0 = 0x640fec576b679066;
    l0.field_8 = "Frame";
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13aaf30_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13aaf30_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    s64 v0 = static_cast<s64>(r0);
    amx_Push(p0->field_90->field_60, v0);
}

// 0x71013b13b0
Unk_13b13b0_Return Unk_13b13b0(void* a0, void* a1) {
    Unk_13b13b0_Self_0** self = static_cast<Unk_13b13b0_Self_0**>(a0);
    Unk_13b13b0_Arg1_0** p1_ = static_cast<Unk_13b13b0_Arg1_0**>(a1);
    Unk_13b13b0_Return result;
    Unk_13b13b0_Self_0* p0 = *self;
    u64 v0;
    if (p0 != nullptr) {
        v0 = p0->field_68 + 1;
    } else {
        v0 = 1;
    }
    Unk_13b13b0_Arg1_0* p1 = *p1_;
    u64 v1;
    if (p1 == nullptr) {
        v1 = 0;
    } else {
        u64 v2 = p1->field_68;
        v1 = v2;
    }
    u8* p2 = static_cast<u8*>(__builtin_alloca(
        reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v0)) + v1)));
    *p2 = 0;
    strcat(reinterpret_cast<char*>(p2),
           static_cast<const char*>(
               *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60))));
    Unk_13b13b0_Arg1_0* p3 = *p1_;
    strcat(reinterpret_cast<char*>(p2),
           static_cast<const char*>(
               *(p3 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p3->field_60))));
    u8 v3 = *p2;
    result.field_0 = nullptr;
    if (v3 != 0) {
        Unk_13b13b0_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p2));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_13b13b0_Return_0* r0 = Unk_5e6770();
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13b13b0_Return_0_48*>(&r0->field_48)->vf2();
        result.field_0 = r0;
        return result;
    }
    result.field_0 = r0;
    return result;
}
