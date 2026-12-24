// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/String.h>
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_15b6dc0_Result {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x6];
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_88, 0x88);
struct Unk_244fd40 {
    virtual ~Unk_244fd40();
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
    Unk_244fd40(void*);
    u8 _8[0x40];
};
struct Unk_2454818_Parent : Unk_244fd40 {
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    ~Unk_2454818_Parent();
    Unk_2454818_Parent();
    u16 field_48;
    u8 _4a[0x6];
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2454818_Parent, field_88, 0x88);
struct Unk_2454818 : Unk_2454818_Parent {
    ~Unk_2454818();
    Unk_2454818();
};
inline Unk_2454818_Parent::Unk_2454818_Parent() : Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>"))) {
    field_48 = 0;
    field_68 = 0;
    field_60 = 1;
    field_70 = false;
    field_78 = 0;
    field_80 = 0;
    field_50 = 0;
    field_58 = 0;
    field_88 = 0;
}

inline Unk_2454818::Unk_2454818() : Unk_2454818_Parent() {

}


// 0x7101638410
Unk_15b6dc0_Result* Unk_1638410() {
    Unk_15b6dc0_Result* r0 = static_cast<Unk_15b6dc0_Result*>(Unk_15b6dc0(0x90));
    if (r0 != nullptr) {
        new (r0) Unk_2454818();
        return r0;
    }
    return r0;
}
