// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_244fd40 {
    Unk_244fd40(void*);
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
PKMN_OFFSET_ASSERT(Unk_244fd40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_88, 0x88);
struct Unk_2454328 {
    virtual ~Unk_2454328();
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
    Unk_2454328() {}
};
struct Unk_2454788 {
    virtual ~Unk_2454788();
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
    Unk_2454788();
    u8 field_8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2454788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2454788, field_50, 0x50);
struct Unk_244ede8 {
    Unk_244ede8(void*);
};
struct Unk_244fb88 {
    Unk_244fb88();
};
void Unk_15d2890();
void Unk_15d2780();
extern u8 Unk_27f98d0;
extern u64 Unk_27f2ae0;
extern u64 Unk_27f2ae8;

// 0x710162eed0
void Unk_162eed0(nn::nex::ClientProtocol* a0, u32 a1) {
    new (a0) Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>")));
    reinterpret_cast<Unk_244fd40*>(a0)->field_48 = 0;
    reinterpret_cast<Unk_244fd40*>(a0)->field_60 = a1;
    reinterpret_cast<Unk_244fd40*>(a0)->field_50 = 0;
    reinterpret_cast<Unk_244fd40*>(a0)->field_58 = 0;
    reinterpret_cast<Unk_244fd40*>(a0)->field_68 = 0;
    reinterpret_cast<Unk_244fd40*>(a0)->field_70 = false;
    reinterpret_cast<Unk_244fd40*>(a0)->field_78 = 0;
    reinterpret_cast<Unk_244fd40*>(a0)->field_80 = 0;
    new (a0) Unk_2454328;
    reinterpret_cast<Unk_244fd40*>(a0)->field_88 = 0;
}

// 0x7101634140
Unk_2454788::Unk_2454788() {
    new (reinterpret_cast<Unk_244ede8*>(field_8)) Unk_244ede8(Unk_Temporary(nn::nex::String("Protocol")));
    new (reinterpret_cast<Unk_244fb88*>(field_50)) Unk_244fb88();
    if (Unk_27f98d0 != 0) {
        return;
    }
    Unk_27f2ae0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15d2890));
    Unk_27f2ae8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15d2780));
    Unk_27f98d0 = 1;
}
