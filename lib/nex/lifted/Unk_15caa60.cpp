// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244dc08, field_c, 0xc);
struct Unk_244fd40 : Unk_244dc08 {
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
    void vf0();
    Unk_244fd40(void*);
    u8 _d[0x3];
    u8 field_10[0x8];
    bool field_18;
    u8 _19[0xf];
    void* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_244fd40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_40, 0x40);
struct Unk_15caa60_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15caa60_Arg1, field_18, 0x18);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
    field_c = false;
}

// 0x71015caa60
Unk_244fd40::Unk_244fd40(void* a0) : Unk_244dc08() {
    Unk_15caa60_Arg1* p1_ = static_cast<Unk_15caa60_Arg1*>(a0);
    void* p0 = field_10;
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_23a2630;
    field_18 = false;
    field_28 = &field_18;
    field_30 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(p1_->field_18), static_cast<u64>(-1));
    field_38 = 1;
    field_40 = 0;
}
