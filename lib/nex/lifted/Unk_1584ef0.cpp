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
struct nn_nex_StepSequenceJob_0 {
    virtual ~nn_nex_StepSequenceJob_0() {}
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
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0 {
    ~StepSequenceJob();
    u8 _8[0xb8];
};
struct Unk_1584ef0_Self_1c0;
struct Unk_1584ef0_Self_4c8;
struct Unk_1584ef0_Self_4e8;
struct Unk_244bb68 : nn::nex::StepSequenceJob {
    ~Unk_244bb68();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_c0[0xc8];
    u8 field_188[0x38];
    Unk_1584ef0_Self_1c0* field_1c0;
    Unk_1584ef0_Self_1c0* field_1c8;
    u8 _1d0[0x2c8];
    u64 field_498;
    u64 field_4a0;
    u8 _4a8[0x20];
    Unk_1584ef0_Self_4c8* field_4c8;
    Unk_1584ef0_Self_4c8* field_4d0;
    u8 _4d8[0x10];
    Unk_1584ef0_Self_4e8* field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_244bb68, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_244bb68, field_4e8, 0x4e8);
struct Unk_1584ef0_Self_4e8 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_1584ef0_Self_4c8 {
};
struct Unk_1584ef0_Self_1c0 {
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_1586f00_Self_1c0;
struct Unk_1586f00_Self_4c8;
struct Unk_1586f00_Self_4e8;
struct Unk_244bbf0 : nn::nex::StepSequenceJob {
    ~Unk_244bbf0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_c0[0xc8];
    u8 field_188[0x38];
    Unk_1586f00_Self_1c0* field_1c0;
    Unk_1586f00_Self_1c0* field_1c8;
    u8 _1d0[0x2c8];
    u64 field_498;
    u64 field_4a0;
    u8 _4a8[0x20];
    Unk_1586f00_Self_4c8* field_4c8;
    Unk_1586f00_Self_4c8* field_4d0;
    u8 _4d8[0x10];
    Unk_1586f00_Self_4e8* field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_244bbf0, field_4e8, 0x4e8);
struct Unk_1586f00_Self_4e8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1586f00_Self_4c8 {
};
struct Unk_1586f00_Self_1c0 {
};
void Unk_15b9390(u64);

// 0x7101584ef0
Unk_244bb68::~Unk_244bb68() {
    Unk_1584ef0_Self_4e8* p0 = field_4e8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1584ef0_Self_4c8* p1 = field_4c8;
    if (p1 != nullptr) {
        Unk_1584ef0_Self_4c8* p2 = field_4d0;
        if (p2 != p1) {
            Unk_1584ef0_Self_4c8* p3 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p3) - 0x20))(reinterpret_cast<u8*>(p3) - 0x20);
                p3 = reinterpret_cast<Unk_1584ef0_Self_4c8*>(reinterpret_cast<u8*>(p3) - 0x20);
            } while (p1 != p3);
        }
        field_4d0 = p1;
        Unk_15b9390(reinterpret_cast<u64>(field_4c8));
    }
    u64 v0 = field_498;
    if (v0 != 0) {
        field_4a0 = v0;
        Unk_15b9390(v0);
    }
    Unk_1584ef0_Self_1c0* p4 = field_1c0;
    if (p4 != nullptr) {
        Unk_1584ef0_Self_1c0* p5 = field_1c8;
        if (p5 != p4) {
            Unk_1584ef0_Self_1c0* p6 = p5;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p6) - 0x20))(reinterpret_cast<u8*>(p6) - 0x20);
                p6 = reinterpret_cast<Unk_1584ef0_Self_1c0*>(reinterpret_cast<u8*>(p6) - 0x20);
            } while (p4 != p6);
        }
        field_1c8 = p4;
        Unk_15b9390(reinterpret_cast<u64>(field_1c0));
    }
    new (reinterpret_cast<u8*>(this) + 0x188) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_188)->Unk_15bc310();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_c0)->~ProtocolCallContext();
}

// 0x7101586f00
Unk_244bbf0::~Unk_244bbf0() {
    Unk_1586f00_Self_4e8* p0 = field_4e8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1586f00_Self_4c8* p1 = field_4c8;
    if (p1 != nullptr) {
        Unk_1586f00_Self_4c8* p2 = field_4d0;
        if (p2 != p1) {
            Unk_1586f00_Self_4c8* p3 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p3) - 0x30))(reinterpret_cast<u8*>(p3) - 0x30);
                p3 = reinterpret_cast<Unk_1586f00_Self_4c8*>(reinterpret_cast<u8*>(p3) - 0x30);
            } while (p1 != p3);
        }
        field_4d0 = p1;
        Unk_15b9390(reinterpret_cast<u64>(field_4c8));
    }
    u64 v0 = field_498;
    if (v0 != 0) {
        field_4a0 = v0;
        Unk_15b9390(v0);
    }
    Unk_1586f00_Self_1c0* p4 = field_1c0;
    if (p4 != nullptr) {
        Unk_1586f00_Self_1c0* p5 = field_1c8;
        if (p5 != p4) {
            Unk_1586f00_Self_1c0* p6 = p5;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p6) - 0x20))(reinterpret_cast<u8*>(p6) - 0x20);
                p6 = reinterpret_cast<Unk_1586f00_Self_1c0*>(reinterpret_cast<u8*>(p6) - 0x20);
            } while (p4 != p6);
        }
        field_1c8 = p4;
        Unk_15b9390(reinterpret_cast<u64>(field_1c0));
    }
    new (reinterpret_cast<u8*>(this) + 0x188) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_188)->Unk_15bc310();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_c0)->~ProtocolCallContext();
}
