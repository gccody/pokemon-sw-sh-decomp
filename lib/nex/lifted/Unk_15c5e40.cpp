// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct WorkerThreads; } }
struct Unk_15c5e40_Self_50 {
    u8 _0[0x20];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c5e40_Self_50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c5e40_Self_50, field_28, 0x28);
struct Unk_15c5e40_Self {
    u8 _0[0x50];
    Unk_15c5e40_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_15c5e40_Self, field_50, 0x50);
struct Unk_15cac40_Self {
    u8 _0[0x10];
    u8 field_10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15cac40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cac40_Self, field_40, 0x40);
struct nn::nex::String {
    void Unk_15bc310();
};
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
    Unk_244fd40() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_15cdb70_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15cdb70_Self {
    u8 _0[0x60];
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15cdb70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15cdb70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15cdb70_Self, field_78, 0x78);
struct Unk_15d2d70_Self {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2d70_Self, field_10, 0x10);
struct nn::nex::WorkerThreads {
    ~WorkerThreads();
    u8 _0[0xc0];
    u8 field_c0[0x10];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::WorkerThreads, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::WorkerThreads, field_d0, 0xd0);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_15bbdb0 {
    ~Unk_15bbdb0();
};
struct Unk_2450618 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2450618() {}
};
struct Unk_244fba8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_244fba8() {}
};
struct Unk_244f9f0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f9f0() {}
};
u64 Unk_15ba080();

// 0x71015c5e40
u64 Unk_15c5e40(void* a0, u32 a1) {
    Unk_15c5e40_Self* self = static_cast<Unk_15c5e40_Self*>(a0);
    Unk_15c5e40_Self_50* p0 = self->field_50;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_15c5e40_Self_50* p1 = p0;
    Unk_15c5e40_Self_50* p2 = reinterpret_cast<Unk_15c5e40_Self_50*>(&self->field_50);
    do {
        u32 v0 = p1->field_20;
        Unk_15c5e40_Self_50* p3 = v0 < a1 ? p2 : p1;
        Unk_15c5e40_Self_50* p4 = reinterpret_cast<Unk_15c5e40_Self_50*>(reinterpret_cast<u64*>(p1)[v0 < a1]);
        p1 = p4;
        p2 = p3;
    } while (p1 != nullptr);
    if (p2 == reinterpret_cast<Unk_15c5e40_Self_50*>(&self->field_50)) {
        return 0;
    }
    if (p2->field_20 > a1) {
        return 0;
    }
    return p2->field_28;
}

// 0x71015cac40
void Unk_15cac40(void* a0) {
    Unk_15cac40_Self* self = static_cast<Unk_15cac40_Self*>(a0);
    new (self) Unk_244fd40;
    if (self->field_40 != 0) {
        self->field_40 = 0;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
    new (self) Unk_244dc08;
}

// 0x71015cdb70
void Unk_15cdb70(void* a0, u64 a1, u64 a2) {
    Unk_15cdb70_Self* self = static_cast<Unk_15cdb70_Self*>(a0);
    reinterpret_cast<Unk_15cdb70_Self_78*>(&self->field_78)->vf2();
    self->field_60 = a1;
    self->field_68 = a2;
    reinterpret_cast<Unk_15cdb70_Self_78*>(&self->field_78)->vf4();
}

// 0x71015d2d70
bool Unk_15d2d70(void* a0) {
    Unk_15d2d70_Self* self = static_cast<Unk_15d2d70_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 != static_cast<u64>(-1)) {
        return v0 != Unk_15ba080();
    }
    return false;
}

// 0x71015d4bd0
void Unk_15d4bd0(void* a0) {
    new (a0) Unk_2450618;
    new (static_cast<u8*>(a0) + 0x78) Unk_244fba8;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::WorkerThreads*>(a0)->field_d0)->~CriticalSection();
    reinterpret_cast<Unk_15bbdb0*>(static_cast<nn::nex::WorkerThreads*>(a0)->field_c0)->~Unk_15bbdb0();
    new (static_cast<u8*>(a0) + 0x88) Unk_244f9f0;
    static_cast<nn::nex::WorkerThreads*>(a0)->~WorkerThreads();
}
