// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15ea3c0;
struct Unk_1630a10;
struct Unk_163f4c0_arg1;
struct Unk_1647560_t;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InstanceControl; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_2455498 {
    ~Unk_2455498();
};
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x16];
    u8 field_b0[0x18];
    u8 field_c8[0xc0];
    u8 field_188[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_188, 0x188);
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
struct Unk_163dda0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x8];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20[0x90];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_163dda0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163dda0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163dda0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_163dda0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_163dda0_Self, field_b0, 0xb0);
struct Unk_163fb70_Self_c8 {
    u64 _0[0x18];
    u64 field_c0;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c8, field_c8, 0xc8);
struct Unk_163fb70_Self_c0_78_28 {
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
    virtual void vf10(u32, u64);
};
struct Unk_163fb70_Self_c0;
struct Unk_163fb70_Self {
    u64 _0[0x18];
    Unk_163fb70_Self_c0* field_c0;
    Unk_163fb70_Self_c8* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_163fb70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_163fb70_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_163fb70_Self, field_d0, 0xd0);
struct Unk_163fb70_Self_c0_78;
struct Unk_163fb70_Self_c0 {
    u64 _0[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x5c];
    Unk_163fb70_Self_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c0, field_78, 0x78);
struct Unk_27f3770_Data_70_0_10 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x20];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0_10, field_38, 0x38);
struct Unk_163fb70_Self_c0_78 {
    u64 _0[0x5];
    Unk_163fb70_Self_c0_78_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_163fb70_Self_c0_78, field_28, 0x28);
struct Unk_27f3770_Data_70_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_70_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0xe];
    u8 field_70[0x30];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_163fb70_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_163fb70_S0, field_68, 0x68);
struct Unk_163fc50_Self_c0_78_28 {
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
    virtual void vf11(u32);
};
struct Unk_163fc50_Self_c0;
struct Unk_163fc50_Self {
    u64 _0[0x18];
    Unk_163fc50_Self_c0* field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_163fc50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_163fc50_Self, field_c8, 0xc8);
struct Unk_163fc50_Self_c0_78 {
    u64 _0[0x5];
    Unk_163fc50_Self_c0_78_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_163fc50_Self_c0_78, field_28, 0x28);
struct Unk_163fc50_Self_c0 {
    u64 _0[0xf];
    Unk_163fc50_Self_c0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_163fc50_Self_c0, field_78, 0x78);
struct Unk_163fc50_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_163fc50_S0, field_68, 0x68);
struct Unk_2454788 {
    ~Unk_2454788();
    u64 _0[0x11];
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
struct Unk_163fd90_Self {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_163fd90_Self, field_a0, 0xa0);
struct Unk_16404d0_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16404d0_S0, field_68, 0x68);
struct Unk_15bbc10 {
    Unk_15bbc10() {}
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
};
struct Unk_16415b0_Self {
    u64 _0[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x28];
    u8 field_48[0x30];
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16415b0_Self, field_88, 0x88);
struct nn::nex::String {
    void Unk_15bc310();
};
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
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_2455740 {
    ~Unk_2455740();
};
struct Unk_1645410_Self {
    u64 _0[0x54];
    struct {
        u8 field_2a0[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_1645410_Self, field_2a0, 0x2a0);
struct Unk_1645410_S0 {
    u64 _0[0x3];
};
struct Unk_244f928 {
    ~Unk_244f928();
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
struct Unk_1647bb0_Self_10;
struct Unk_1647bb0_Self_38;
struct Unk_1647bb0_Self {
    u64 _0[0x2];
    Unk_1647bb0_Self_10* field_10;
    u8 field_18[0x20];
    Unk_1647bb0_Self_38* field_38;
    u8 field_40[0x8];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1647bb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1647bb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1647bb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1647bb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1647bb0_Self, field_48, 0x48);
struct Unk_1647bb0_Self_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1647bb0_Self_38 {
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
struct Unk_24555e8 {
    virtual ~Unk_24555e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24555e8();
};
struct Unk_24559c8 : Unk_24555e8 {
    ~Unk_24559c8();
    Unk_24559c8();
};
struct Unk_1647fe0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1647fe0_Self, field_20, 0x20);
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
struct Unk_2455ae0 {
    ~Unk_2455ae0();
};
struct Unk_1648c00_Self {
    u64 _0[0x8];
    u32 field_40;
    u8 _44[0x25c];
    u64 field_2a0;
    u8 _2a8[0x90];
    struct {
        u8 field_338[0x18];
    };
    u8 _350[0x78];
    u64 field_3c8;
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1648c00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1648c00_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1648c00_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1648c00_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1648c00_Self, field_3d0, 0x3d0);
struct Unk_1648c00_S0 {
    u64 _0[0x3];
};
struct Unk_1649c70_Self;
struct Unk_2455b50 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_2455b50() {}
};
struct Unk_164a460_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Unk_164a460_Self {
    u64 _0[0x18];
    Unk_164a460_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_164a460_Self, field_c0, 0xc0);
struct Unk_164a520_Self_c0 {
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
    virtual bool vf13();
};
struct Unk_164a520_Self {
    u64 _0[0x18];
    Unk_164a520_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_164a520_Self, field_c0, 0xc0);
struct Unk_164adf0_Self_60;
struct Unk_164adf0_Self {
    u64 _0[0xc];
    Unk_164adf0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_164adf0_Self, field_60, 0x60);
struct Unk_164adf0_Self_60 {
    u64 _0[0x2];
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_164adf0_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_164adf0_Self_60, field_18, 0x18);
struct Unk_164bc50_Self {
    u64 _0[0x2];
    u8 field_10[0x20];
    u8 field_30[0x58];
    u8 field_88[0x30];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164bc50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_164bc50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_164bc50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_164bc50_Self, field_b8, 0xb8);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_24562a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24562a8() {}
};
void Unk_15b6e10(void*);
void Unk_163c3d0(void*);
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15c9c60(void*);
void Unk_15ca030(void*, u64, void*, u32);
void Unk_163f4c0_call(void*, const Unk_163f4c0_arg1*);
bool Unk_163f4d0(u64);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
void Unk_1641b20(void*, u64);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_1641d10(void*, u64);
void Unk_164bcd0(u64, void*);
void Unk_163fdc0(void*, void*, void*, void*);
void* Unk_16405b0(void*, u16, u32);
void Unk_162f420(void*, void*, void*);
void Unk_15bb6c0(nn::nex::String*, const char*);
void Unk_1642bc0(void*, void*);
void Unk_1630a10_set(Unk_1630a10*, u16);
void Unk_1647590(void*, void*);
void Unk_15cd920();
void Unk_162e8c0();
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_163a360(void*);
void Unk_1648c70(void*);
void Unk_15d8ed0(void*);
u32 Unk_15ea3c0_call(Unk_15ea3c0*);

// 0x710163a720
void Unk_163a720(void* a0) {
    static_cast<Unk_2455498*>(a0)->~Unk_2455498();
    Unk_15b6e10(a0);
}

// 0x710163af40
void Unk_163af40(void* a0) {
    new (a0) Unk_24554f8;
    reinterpret_cast<nn::nex::Buffer*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_188)->~Buffer();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x710163c4b0
void Unk_163c4b0(void* a0) {
    Unk_163c3d0(a0);
    Unk_15b6e10(a0);
}

// 0x710163dda0
bool Unk_163dda0(void* a0, void* a1) {
    Unk_163dda0_Self* self = static_cast<Unk_163dda0_Self*>(a0);
    if (!Unk_15c5370(static_cast<nn::nex::ProtocolCallContext*>(a1))) {
        return false;
    }
    self->field_b0 = a1;
    if (self->field_18 != 0) {
        Unk_15c9c60(self->field_20);
        Unk_163dda0_Self* l0;
        l0 = self;
        Unk_15ca030(self->field_20, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_163f4c0_call)), &l0, 1);
        reinterpret_cast<void (*)(void*, void*)>(self->field_8)(self->field_20, self->field_10);
        return true;
    }
    return Unk_163f4d0(reinterpret_cast<u64>(self));
}

// 0x710163fb70
void Unk_163fb70(void* a0) {
    Unk_163fb70_Self* self = static_cast<Unk_163fb70_Self*>(a0);
    Unk_163fb70_Self_c0* p0 = self->field_c0;
    Unk_163fb70_Self_c8* p1 = self->field_c8;
    u64 v0 = p0->field_10;
    p1->field_c0 = v0;
    u32 v1 = p0->field_18;
    p1->field_c8 = v1;
    u8 v2 = Unk_27f3838;
    Unk_27f3770_Data_70_0** p6;
    if (v2 != 0) {
        void* p2 = Unk_27f3830;
        u32 v3 = *Unk_6a5230(p2);
        if (v3 != 0) {
            Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
            void* p4 = p3->field_0;
            u64 v4 = p3->field_8;
            if (static_cast<u64>(static_cast<s64>(v4 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v3)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            Unk_163fb70_S0* p5 = reinterpret_cast<Unk_163fb70_S0*>(static_cast<u64*>(p4)[v3]);
            p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(p5->field_68);
        } else {
            p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p6 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    Unk_27f3770_Data_70_0* p7 = *p6;
    Unk_27f3770_Data_70_0_10* p8 = p7->field_10;
    Unk_163fb70_Self_c8* p9 = self->field_c8;
    void* p10 = p8->field_38;
    Unk_1641b20(p10, reinterpret_cast<u64>(p9));
    Unk_163fb70_Self_c0* p11 = self->field_c0;
    Unk_163fb70_Self_c0_78* p12 = p11->field_78;
    u64 v5 = self->field_d0;
    Unk_163fb70_Self_c0_78_28* p13 = p12->field_28;
    p13->vf10(0x64, v5);
}

// 0x710163fc50
void Unk_163fc50(void* a0) {
    Unk_163fc50_Self* self = static_cast<Unk_163fc50_Self*>(a0);
    u8 v0 = Unk_27f3838;
    Unk_27f3770_Data_70_0** p4;
    if (v0 != 0) {
        void* p0 = Unk_27f3830;
        u32 v1 = *Unk_6a5230(p0);
        if (v1 != 0) {
            Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
            void* p2 = p1->field_0;
            u64 v2 = p1->field_8;
            if (static_cast<u64>(static_cast<s64>(v2 - reinterpret_cast<u64>(p2)) >> 3) <= static_cast<u64>(v1)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            Unk_163fc50_S0* p3 = reinterpret_cast<Unk_163fc50_S0*>(static_cast<u64*>(p2)[v1]);
            p4 = reinterpret_cast<Unk_27f3770_Data_70_0**>(p3->field_68);
        } else {
            p4 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p4 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    Unk_27f3770_Data_70_0* p5 = *p4;
    Unk_27f3770_Data_70_0_10* p6 = p5->field_10;
    u64 v3 = self->field_c8;
    void* p7 = p6->field_38;
    Unk_1641d10(p7, v3);
    Unk_163fc50_Self_c0* p8 = self->field_c0;
    Unk_163fc50_Self_c0_78* p9 = p8->field_78;
    Unk_163fc50_Self_c0_78_28* p10 = p9->field_28;
    p10->vf11(0x64);
}

// 0x710163fd50
void Unk_163fd50(void* a0) {
    new (a0) Unk_2455620;
    Unk_164bcd0(reinterpret_cast<u64>(static_cast<Unk_2454788*>(a0)->field_88), static_cast<Unk_2454788*>(a0)->field_90);
    static_cast<Unk_2454788*>(a0)->~Unk_2454788();
    Unk_15b6e10(a0);
}

// 0x710163fd90
void Unk_163fd90(void* a0, void* a1, void* a2, void* a3) {
    Unk_163fd90_Self* self = static_cast<Unk_163fd90_Self*>(a0);
    self->field_a0 = a2;
    Unk_163fdc0(self, a1, a2, a3);
    self->field_a0 = nullptr;
}

// 0x71016404d0
void Unk_16404d0(void*, u32 a1, void* a2, void* a3) {
    Unk_27f3770_Data_70_0** p3;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            Unk_16404d0_S0* p2 = reinterpret_cast<Unk_16404d0_S0*>(static_cast<u64*>(p1)[v0]);
            p3 = reinterpret_cast<Unk_27f3770_Data_70_0**>(p2->field_68);
        } else {
            p3 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p3 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    void* r0 = Unk_16405b0((*p3)->field_10->field_10, static_cast<u16>(a1), 0);
    if (r0 == nullptr) {
        return;
    }
    Unk_162f420(r0, a2, a3);
}

// 0x7101640ee0
Unk_15bbc10 Unk_1640ee0() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x80010002;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x7101640f10
Unk_15bbc10 Unk_1640f10() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x80010002;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x7101640f40
Unk_15bbc10 Unk_1640f40() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x80010002;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x71016415b0
void Unk_16415b0(void* a0) {
    Unk_16415b0_Self* self = static_cast<Unk_16415b0_Self*>(a0);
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
    Unk_15b6e10(self);
}

// 0x7101642b90
void Unk_1642b90(void* a0) {
    static_cast<Unk_2455740*>(a0)->~Unk_2455740();
    Unk_15b6e10(a0);
}

// 0x7101645410
void Unk_1645410(void* a0) {
    Unk_1645410_Self* self = static_cast<Unk_1645410_Self*>(a0);
    Unk_1645410_S0 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_2a0);
    Unk_1642bc0(self, &l0);
}

// 0x7101645860
void Unk_1645860(void* a0) {
    new (a0) Unk_24557b8;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x7101646150
void Unk_1646150(void* a0) {
    new (a0) Unk_2455830;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x7101647560
void Unk_1647560(Unk_1647560_t* a0, u16 a1, nn::nex::ClientProtocol* a2) {
    Unk_1630a10_set(reinterpret_cast<Unk_1630a10*>(a2), a1);
    Unk_1647590(a0, a2);
}

// 0x7101647bb0
void Unk_1647bb0(void* a0) {
    Unk_1647bb0_Self* self = static_cast<Unk_1647bb0_Self*>(a0);
    new (self) Unk_24559a8;
    Unk_1647bb0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1647bb0_Self_38* p1 = self->field_38;
    if (p1 != nullptr) {
        p1->vf1();
    }
    Unk_15cd920();
    Unk_164bcd0(reinterpret_cast<u64>(self->field_40), self->field_48);
    reinterpret_cast<nn::nex::InstanceControl*>(self->field_18)->~InstanceControl();
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x7101647c30
Unk_24559c8::Unk_24559c8() : Unk_24555e8() {

}

// 0x7101647fe0
void Unk_1647fe0(void* a0) {
    Unk_1647fe0_Self* self = static_cast<Unk_1647fe0_Self*>(a0);
    new (self) Unk_2455a80;
    Unk_162e8c0();
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20));
    Unk_163a360(self);
    Unk_15b6e10(self);
}

// 0x7101648bb0
void Unk_1648bb0(void* a0) {
    static_cast<Unk_2455ae0*>(a0)->~Unk_2455ae0();
    Unk_15b6e10(a0);
}

// 0x7101648c00
void Unk_1648c00(void* a0) {
    Unk_1648c00_Self* self = static_cast<Unk_1648c00_Self*>(a0);
    u32 v0;
    do {
        Unk_1648c70(self);
        v0 = self->field_40;
    } while (v0 == 4);
    if (v0 != 5) {
        return;
    }
    u64 v1 = self->field_3c8;
    if (v1 == 0) {
        return;
    }
    void* p0 = self->field_3d0;
    u64 v2 = self->field_2a0;
    Unk_1648c00_S0 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_338);
    reinterpret_cast<void (*)(u64, void*, void*)>(v1)(v2, &l0, p0);
}

// 0x7101649c70
void Unk_1649c70(void* a0) {
    Unk_1649c70_Self* self = static_cast<Unk_1649c70_Self*>(a0);
    new (self) Unk_2455b50;
    Unk_15d8ed0(self);
    Unk_15b6e10(self);
}

// 0x710164a460
bool Unk_164a460(void* a0) {
    Unk_164a460_Self* self = static_cast<Unk_164a460_Self*>(a0);
    Unk_164a460_Self_c0* p0 = self->field_c0;
    if (p0 == nullptr) {
        return true;
    }
    return p0->vf7();
}

// 0x710164a520
bool Unk_164a520(void* a0) {
    Unk_164a520_Self* self = static_cast<Unk_164a520_Self*>(a0);
    Unk_164a520_Self_c0* p0 = self->field_c0;
    if (p0 == nullptr) {
        return true;
    }
    return p0->vf13();
}

// 0x710164ac40
bool Unk_164ac40(void*, void* a1) {
    return Unk_15ea3c0_call(static_cast<Unk_15ea3c0*>(a1)) == 2;
}

// 0x710164adf0
bool Unk_164adf0(void* a0) {
    Unk_164adf0_Self* self = static_cast<Unk_164adf0_Self*>(a0);
    Unk_164adf0_Self_60* p0 = self->field_60;
    if (p0 != nullptr && p0->field_18 != 0 && p0->field_10 != 0) {
        return true;
    }
    return false;
}

// 0x710164bc50
void Unk_164bc50(void* a0) {
    Unk_164bc50_Self* self = static_cast<Unk_164bc50_Self*>(a0);
    new (self) Unk_24562a8;
    new (reinterpret_cast<u8*>(self) + 0xb8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_b8)->Unk_15bc310();
    new (reinterpret_cast<u8*>(self) + 0x88) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_88)->Unk_15bc310();
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_30)->~CriticalSection();
    reinterpret_cast<nn::nex::InstanceControl*>(self->field_10)->~InstanceControl();
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}
