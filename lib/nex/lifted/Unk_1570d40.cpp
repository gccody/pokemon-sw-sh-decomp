// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_1570d40_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1570d40_Arg1, field_18, 0x18);
struct Unk_162fa40 {
    ~Unk_162fa40();
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_162fa40, field_10, 0x10);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244acb0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_244acb0() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc5d0(const char*, const char*);
void Unk_1570910(void*, void*);
void Unk_1570a20(void*, void*);
void Unk_15b6e10(void*);

// 0x7101570d40
void Unk_1570d40(void*, void* a1) {
    Unk_1570d40_Arg1* p1_ = static_cast<Unk_1570d40_Arg1*>(a1);
    Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "AuthenticationInfo");
}

// 0x7101570d60
void Unk_1570d60(void* a0, void* a1) {
    Unk_1570910(a1, a0);
}

// 0x7101570d70
void Unk_1570d70(void* a0, void* a1) {
    Unk_1570a20(a1, a0);
}

// 0x7101570e50
void Unk_1570e50(void* a0) {
    new (a0) Unk_244acb0;
    new (static_cast<u8*>(a0) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<Unk_162fa40*>(a0)->field_10)->Unk_15bc310();
    static_cast<Unk_162fa40*>(a0)->~Unk_162fa40();
    Unk_15b6e10(a0);
}
