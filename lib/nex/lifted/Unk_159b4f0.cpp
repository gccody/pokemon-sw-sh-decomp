// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
void Unk_15b6e10(void*);
struct Unk_159b4f0_Self_190;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0xa0];
    u8 field_a0[0x10];
    u8 field_b0[0xe0];
    Unk_159b4f0_Self_190* field_190;
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_198, 0x198);
struct Unk_27f9af8_Data_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_27f9af8_Data {
    u8 _0[0x8];
    Unk_27f9af8_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f9af8_Data, field_8, 0x8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_159b4f0_Self_190 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244d198 {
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
    Unk_244d198() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_244d288 {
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
    Unk_244d288() {}
};
struct Unk_162fa40 {
    ~Unk_162fa40();
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_162fa40, field_10, 0x10);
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
struct Unk_15a93d0_Self_10;
struct Unk_244dc48_0 {
    virtual ~Unk_244dc48_0() {}
};
struct Unk_244dc48 : Unk_244dc48_0 {
    ~Unk_244dc48();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_15a93d0_Self_10* field_10;
    Unk_15a93d0_Self_10* field_18;
    u8 _20[0x8];
    u8 field_28[0x28];
    u8 field_50[0x28];
    u8 field_78[0x28];
    u8 field_a0[0x48];
    u8 field_e8[0x8];
    void* field_f0;
    u8 _f8[0x10];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244dc48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_108, 0x108);
struct Unk_15a93d0_Self_10 {
};
struct Unk_244dcc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dcc8() {}
};
struct Unk_244e308 {
    ~Unk_244e308();
    u8 _0[0x68];
    u8 field_68[0x28];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_244e308, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244e308, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_244e308, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_244e308, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244e308, field_b0, 0xb0);
struct Unk_244d958 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244d958() {}
};
struct Unk_244df48_0 {
    virtual ~Unk_244df48_0() {}
};
struct Unk_244df48 : Unk_244df48_0 {
    ~Unk_244df48();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x10];
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u64 field_40;
    u8 _48[0x20];
    u8 field_68[0x8];
    void* field_70;
    u8 _78[0x10];
    u8 field_88[0x30];
    u8 field_b8[0x38];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244df48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244df48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244df48, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244df48, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244df48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244df48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244df48, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_244df48, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244df48, field_f0, 0xf0);
extern Unk_27f9af8_Data Unk_27f9af8;
void Unk_10ff360(u64, void*);
void Unk_15b9390(u64);

// 0x710159b4f0
void Unk_159b4f0(void* a0) {
    new (a0) Unk_244d198;
    Unk_27f9af8_Data_8* p0 = Unk_27f9af8.field_8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_27f9af8.field_8 = nullptr;
    new (static_cast<u8*>(a0) + 0x198) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_198)->Unk_15bc310();
    Unk_159b4f0_Self_190* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_190;
    if (p1 != nullptr) {
        p1->vf1();
    }
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x710159bc60
void Unk_159bc60(void* a0) {
    new (a0) Unk_244d288;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x710159c900
void Unk_159c900(void* a0) {
    new (a0) Unk_244acb0;
    new (static_cast<u8*>(a0) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<Unk_162fa40*>(a0)->field_10)->Unk_15bc310();
    static_cast<Unk_162fa40*>(a0)->~Unk_162fa40();
}

// 0x71015a93d0
Unk_244dc48::~Unk_244dc48() {
    new (reinterpret_cast<u8*>(this) + 0x108) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_108)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xd8) Unk_244dcc8;
    Unk_10ff360(reinterpret_cast<u64>(field_e8), field_f0);
    new (reinterpret_cast<u8*>(this) + 0xa0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_a0)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x78) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_78)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_50)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x28) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_28)->Unk_15bc310();
    Unk_15a93d0_Self_10* p0 = field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_15a93d0_Self_10* p1 = field_18;
    if (p1 != p0) {
        Unk_15a93d0_Self_10* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p2) - 0x28))(reinterpret_cast<u8*>(p2) - 0x28);
            p2 = reinterpret_cast<Unk_15a93d0_Self_10*>(reinterpret_cast<u8*>(p2) - 0x28);
        } while (p0 != p2);
    }
    field_18 = p0;
    Unk_15b9390(reinterpret_cast<u64>(field_10));
}

// 0x71015a94f0
void Unk_15a94f0(void* a0) {
    new (a0) Unk_244d958;
    u64 v0 = static_cast<Unk_244e308*>(a0)->field_a8;
    if (v0 != 0) {
        static_cast<Unk_244e308*>(a0)->field_b0 = v0;
        Unk_15b9390(v0);
    }
    u64 v1 = static_cast<Unk_244e308*>(a0)->field_90;
    if (v1 != 0) {
        static_cast<Unk_244e308*>(a0)->field_98 = v1;
        Unk_15b9390(v1);
    }
    new (static_cast<u8*>(a0) + 0x68) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<Unk_244e308*>(a0)->field_68)->Unk_15bc310();
    static_cast<Unk_244e308*>(a0)->~Unk_244e308();
}

// 0x71015abde0
Unk_244df48::~Unk_244df48() {
    new (reinterpret_cast<u8*>(this) + 0xf0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_f0)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0xb8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_b8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_88)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_244dcc8;
    Unk_10ff360(reinterpret_cast<u64>(field_68), field_70);
    u64 v0 = field_38;
    if (v0 != 0) {
        field_40 = v0;
        Unk_15b9390(v0);
    }
    u64 v1 = field_18;
    if (v1 != 0) {
        field_20 = v1;
        Unk_15b9390(v1);
        return;
    }
}
