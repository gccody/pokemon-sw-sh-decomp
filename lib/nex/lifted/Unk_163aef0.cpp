// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InstanceControl; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StationURL; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_163c3d0_Self_2d0;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0xb0];
    u8 field_b0[0x18];
    u8 field_c8[0x78];
    u8 field_140[0x28];
    u64 field_168;
    u8 _170[0x18];
    u8 field_188[0xc0];
    u8 field_248[0x58];
    u8 field_2a0[0x30];
    Unk_163c3d0_Self_2d0* field_2d0;
    u8 _2d8[0x28];
    u8 field_300[0x38];
    u8 field_338[0x78];
    u8 field_3b0[0x28];
    u8 field_3d8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_140, 0x140);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_168, 0x168);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_248, 0x248);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_300, 0x300);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_338, 0x338);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_3d8, 0x3d8);
struct nn::nex::Buffer {
    ~Buffer();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_24554f8 {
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
    Unk_24554f8() {}
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::StationURL {
    ~StationURL();
};
struct Unk_163c3d0_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::Key {
    ~Key();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_2455570 {
    virtual ~Unk_2455570();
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
    Unk_2455570() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2455248 {
    virtual void vf0();
    virtual void vf1();
    Unk_2455248() {}
};
struct Unk_24551c8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24551c8() {}
};
struct Unk_2454788 {
    ~Unk_2454788();
    u8 _0[0x88];
    u8 field_88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_2454788, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454788, field_90, 0x90);
struct Unk_2455620 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    Unk_2455620() {}
};
struct Unk_1641500_Self {
    u8 _0[0x10];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x28];
    u8 field_48[0x30];
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1641500_Self, field_88, 0x88);
struct Unk_2455700 {
    virtual void vf0();
    virtual void vf1();
    Unk_2455700() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_24557b8 {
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
    Unk_24557b8() {}
};
struct Unk_2455830 {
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
    Unk_2455830() {}
};
struct Unk_1647b30_Self_10;
struct Unk_1647b30_Self_38;
struct Unk_1647b30_Self {
    u8 _0[0x10];
    Unk_1647b30_Self_10* field_10;
    u8 field_18[0x20];
    Unk_1647b30_Self_38* field_38;
    u8 field_40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1647b30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1647b30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1647b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1647b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1647b30_Self, field_48, 0x48);
struct Unk_1647b30_Self_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1647b30_Self_38 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::InstanceControl {
    ~InstanceControl();
};
struct Unk_24559a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24559a8() {}
};
struct Unk_1647fa0_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1647fa0_Self, field_20, 0x20);
struct Unk_2455a80 {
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
    Unk_2455a80() {}
};
struct Unk_164bbd0_Self {
    u8 _0[0x10];
    u8 field_10[0x20];
    u8 field_30[0x58];
    u8 field_88[0x30];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164bbd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_164bbd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_164bbd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_164bbd0_Self, field_b8, 0xb8);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_24562a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24562a8() {}
};
void Unk_15b9390(void*);
void Unk_164bcd0(u64, void*);
void Unk_15bb6c0(nn::nex::String*, const char*);
void Unk_15cd920();
void Unk_162e8c0();
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);

// 0x710163aef0
void Unk_163aef0(void* a0) {
    new (a0) Unk_24554f8;
    reinterpret_cast<nn::nex::Buffer*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_188)->~Buffer();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x710163c3d0
void Unk_163c3d0(void* a0) {
    new (a0) Unk_2455570;
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_168;
    if (v0 != 0) {
        Unk_15b9390(reinterpret_cast<void*>(v0 - 4));
    }
    new (static_cast<u8*>(a0) + 0x2e8) Unk_24551c8;
    new (static_cast<u8*>(a0) + 0x3d8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_3d8)->Unk_15bc310();
    new (static_cast<u8*>(a0) + 0x3b0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_3b0)->Unk_15bc310();
    reinterpret_cast<nn::nex::StationURL*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_338)->~StationURL();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_300)->~Buffer();
    Unk_163c3d0_Self_2d0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_2d0;
    new (static_cast<u8*>(a0) + 0x290) Unk_2455248;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (static_cast<u8*>(a0) + 0x2a0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2a0)->Unk_15bc310();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_248)->~Buffer();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_188)->~ProtocolCallContext();
    reinterpret_cast<nn::nex::Key*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_140)->~Key();
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x710163fd10
void Unk_163fd10(void* a0) {
    new (a0) Unk_2455620;
    Unk_164bcd0(reinterpret_cast<u64>(static_cast<Unk_2454788*>(a0)->field_88), static_cast<Unk_2454788*>(a0)->field_90);
    static_cast<Unk_2454788*>(a0)->~Unk_2454788();
}

// 0x7101641500
void Unk_1641500(void* a0) {
    Unk_1641500_Self* self = static_cast<Unk_1641500_Self*>(a0);
    new (self) Unk_2455700;
    if (self->field_78 != 0) {
        self->field_78 = 0;
    }
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_20), "");
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_48), "");
    new (reinterpret_cast<u8*>(self) + 0x48) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_48)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x20) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_20)->Unk_15bc310();
    new (self) Unk_244dc08;
}

// 0x7101645820
void Unk_1645820(void* a0) {
    new (a0) Unk_24557b8;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x7101646110
void Unk_1646110(void* a0) {
    new (a0) Unk_2455830;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x7101647b30
void Unk_1647b30(void* a0) {
    Unk_1647b30_Self* self = static_cast<Unk_1647b30_Self*>(a0);
    new (self) Unk_24559a8;
    Unk_1647b30_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1647b30_Self_38* p1 = self->field_38;
    if (p1 != nullptr) {
        p1->vf1();
    }
    Unk_15cd920();
    Unk_164bcd0(reinterpret_cast<u64>(self->field_40), self->field_48);
    reinterpret_cast<nn::nex::InstanceControl*>(self->field_18)->~InstanceControl();
    new (self) Unk_244dc08;
}

// 0x7101647fa0
void Unk_1647fa0(void* a0) {
    Unk_1647fa0_Self* self = static_cast<Unk_1647fa0_Self*>(a0);
    new (self) Unk_2455a80;
    Unk_162e8c0();
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
}

// 0x710164bbd0
void Unk_164bbd0(void* a0) {
    Unk_164bbd0_Self* self = static_cast<Unk_164bbd0_Self*>(a0);
    new (self) Unk_24562a8;
    new (reinterpret_cast<u8*>(self) + 0xb8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_b8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x88) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_88)->Unk_15bc310();
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_30)->~CriticalSection();
    reinterpret_cast<nn::nex::InstanceControl*>(self->field_10)->~InstanceControl();
    new (self) Unk_244dc08;
}
