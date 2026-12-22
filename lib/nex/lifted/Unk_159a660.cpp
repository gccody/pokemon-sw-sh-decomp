// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15a5ca0;
struct Unk_15a7420;
struct Unk_15b2f20;
struct Unk_15b38b0;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_15caa30;
struct Unk_16345b0;
struct Unk_240ea28_Value;
namespace nn { namespace account { struct AsyncContext; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct _DDL_MatchmakeSession; } }
namespace nn { namespace nex { struct qBuffer; } }
namespace nn { namespace os { struct SystemEventType; } }
struct Unk_244d108 {
    ~Unk_244d108();
};
struct Unk_159b3e0_Result;
struct Unk_159b3e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_159b3e0_Result* vf2();
};
struct Unk_159b3e0_Result {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_159b3e0_Result, field_10, 0x10);
struct Unk_159b420_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_159b420_Self, field_8, 0x8);
struct Unk_159b580_Self_190;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x14];
    u8 field_a0[0x10];
    u8 field_b0[0xe0];
    Unk_159b580_Self_190* field_190;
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
    u64 _0[0x1];
    Unk_27f9af8_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f9af8_Data, field_8, 0x8);
struct nn::nex::String {
    void Unk_15bc310();
    void operator=(const nn::nex::String&);
};
struct Unk_159b580_Self_190 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
    ProtocolCallContext(nn::nex::RefCountedObject*);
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
struct Unk_159c8a0_Self {
    u64 _0[0x1];
    u8 field_8[0x20];
    u8 field_28[0x28];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_159c8a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_159c8a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_159c8a0_Self, field_50, 0x50);
struct nn::account::AsyncContext {
    ~AsyncContext();
};
struct Unk_244d3a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244d3a0() {}
};
struct Unk_162fa40 {
    ~Unk_162fa40();
    u64 _0[0x2];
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
struct Unk_159c9a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_159c9a0_Self {
    u64 _0[0x1];
    Unk_159c9a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_159c9a0_Self, field_8, 0x8);
struct Unk_159d160_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d160_Self, field_140, 0x140);
struct Unk_159d2f0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d2f0_Self, field_140, 0x140);
struct Unk_244d698 {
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
    Unk_244d698() {}
};
struct Unk_159d370_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d370_Self, field_140, 0x140);
struct Unk_159d9a0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d9a0_Self, field_140, 0x140);
struct Unk_159dbb0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159dbb0_Self, field_140, 0x140);
struct Unk_159ea40_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159ea40_Self, field_140, 0x140);
struct Unk_159f0d0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159f0d0_Self, field_140, 0x140);
struct Unk_159f2f0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159f2f0_Self, field_140, 0x140);
struct Unk_159fb90_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159fb90_Self, field_140, 0x140);
struct Unk_15a1280_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a1280_Self, field_140, 0x140);
struct Unk_15a3b80_Local48 {
    Unk_15a3b80_Local48* field_0;
    Unk_15a3b80_Local48* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a3b80_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15a3b80_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a3b80_Local48, field_10, 0x10);
struct Unk_15a3b80_Local48_10 {
    virtual void vf0();
};
struct Unk_15a4330_Local48 {
    Unk_15a4330_Local48* field_0;
    Unk_15a4330_Local48* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a4330_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15a4330_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a4330_Local48, field_10, 0x10);
struct Unk_15a4330_Local48_10 {
    virtual void vf0();
};
struct Unk_15a4f30_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a4f30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a4f30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a4f30_Self, field_18, 0x18);
struct Unk_15a5850_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_15a5850_Self, field_68, 0x68);
struct Unk_15a58a0_Self {
    u32 _0[0x29];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_15a58a0_Self, field_a4, 0xa4);
struct Unk_15a58c0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a58c0_Arg1, field_18, 0x18);
struct Unk_15a58c0_Self {
    u64 _0[0x25];
    u8 field_128[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a58c0_Self, field_128, 0x128);
struct Unk_15a65e0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a65e0_Arg1, field_18, 0x18);
struct Unk_15a6af0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a6af0_Arg1, field_18, 0x18);
struct Unk_15a6af0_Self {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a6af0_Self, field_108, 0x108);
struct Unk_15a7310_Self {
    u32 _0[0xb];
    u32 field_2c;
    u8 _30[0x34];
    u32 field_64;
    u8 field_68[0x28];
    u8 field_90[0x18];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x8];
    u8 field_c8[0x8];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15a7310_Self, field_d0, 0xd0);
struct Unk_15a7a10_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a7a10_Arg1, field_18, 0x18);
struct Unk_15a7d00_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    void* field_10;
    u64 field_18;
    u8 _20[0x8];
    void* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15a7d00_Self, field_30, 0x30);
struct nn::nex::_DDL_MatchmakeSession {
    ~_DDL_MatchmakeSession();
};
struct Unk_244e308 {
    ~Unk_244e308();
    u64 _0[0xd];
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
struct Unk_244dc48 {
    ~Unk_244dc48();
};
struct Unk_15a9f10_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a9f10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a9f10_Self, field_18, 0x18);
struct Unk_244dcc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dcc8() {}
};
struct Unk_15a9f50_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a9f50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a9f50_Self, field_18, 0x18);
struct Unk_15ab470_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ab470_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ab470_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15ab470_Self, field_38, 0x38);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_244ddc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244ddc8() {}
};
struct Unk_15ab4b0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ab4b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ab4b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15ab4b0_Self, field_38, 0x38);
struct Unk_244df48 {
    ~Unk_244df48();
};
void Unk_15b6e10(void*);
void* Unk_163e430(void*);
void Unk_16482f0(void*, void*, void*, void*);
extern Unk_27f9af8_Data Unk_27f9af8;
namespace nn { namespace os { void DestroySystemEvent(nn::os::SystemEventType*); }}
bool Unk_159ecb0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, void*);
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_15b1790(void*);
void Unk_15b1990(void*, u64);
void Unk_162f760(nn::nex::ClientProtocol*, void*);
bool Unk_159d9d0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&);
bool Unk_159dbe0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&);
nn::nex::ProtocolCallContext* Unk_15b6dc0(u64);
void Unk_15caa30_set(Unk_15caa30*, u32);
void Unk_159e4c0(void*, void*, u32, u8);
bool Unk_159ea70(void*, void*, u64, void*);
bool Unk_159f100(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, void*);
bool Unk_159f320(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u64&, const Unk_16345b0&, void*);
bool Unk_159fbc0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, const nn::nex::String&, const nn::nex::String&);
bool Unk_15a12c0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const u32&, const u32&, void*);
void* Unk_16340b0(nn::nex::ProtocolCallContext*, u32);
void Unk_15aa5a0(void*, void*);
void Unk_15b9390(u64);
void Unk_15aaa50(void*, void*);
void Unk_15ac520(void*, void*, u64);
u64 Unk_15bca70(const nn::nex::String*);
u64 Unk_15bc520(void*);
void Unk_15bb6c0(nn::nex::String*, const char*);
bool Unk_15bc5d0(const char*, const char*);
bool Unk_15b3460(const Unk_15b2f20*, const nn::nex::String&);
void Unk_15a5ca0_read(nn::nex::ByteStream*, Unk_15a5ca0&);
void Unk_15a5580(void*, u64, void*);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
void Unk_15b3830(Unk_15b2f20*);
void Unk_15b38b0_set(Unk_15b38b0*, u32, u32);
extern void* Unk_27f2a18;
void Unk_15a7420_write(nn::nex::ByteStream*, const Unk_15a7420&);
void Unk_15a75f0(void*, void*);
void Unk_15acad0(void*, void*, u64);
extern "C" int strcmp(const char*, const char*);
void Unk_10ff360(u64, void*);
void Unk_6a8ff0(void*, void*);

// 0x710159a660
void Unk_159a660(void* a0) {
    static_cast<Unk_244d108*>(a0)->~Unk_244d108();
    Unk_15b6e10(a0);
}

// 0x710159b3e0
u64 Unk_159b3e0(void* a0) {
    Unk_159b3e0_Self* self = static_cast<Unk_159b3e0_Self*>(a0);
    return self->vf2()->field_10;
}

// 0x710159b420
void Unk_159b420(void* a0, void* a1, void* a2, void* a3) {
    Unk_159b420_Self* self = static_cast<Unk_159b420_Self*>(a0);
    if (Unk_163e430(self->field_8) == nullptr) {
        return;
    }
    Unk_16482f0(Unk_163e430(self->field_8), a1, a2, a3);
}

// 0x710159b580
void Unk_159b580(void* a0) {
    new (a0) Unk_244d198;
    Unk_27f9af8_Data_8* p0 = Unk_27f9af8.field_8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_27f9af8.field_8 = nullptr;
    new (static_cast<u8*>(a0) + 0x198) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_198)->Unk_15bc310();
    Unk_159b580_Self_190* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_190;
    if (p1 != nullptr) {
        p1->vf1();
    }
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x710159bca0
void Unk_159bca0(void* a0) {
    new (a0) Unk_244d288;
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->~Unk_244f928();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x710159c8a0
void Unk_159c8a0(void* a0) {
    Unk_159c8a0_Self* self = static_cast<Unk_159c8a0_Self*>(a0);
    new (self) Unk_244d3a0;
    if (self->field_50 != 0) {
        nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(self->field_28));
    }
    reinterpret_cast<nn::account::AsyncContext*>(self->field_8)->~AsyncContext();
    Unk_15b6e10(self);
}

// 0x710159c950
void Unk_159c950(void* a0) {
    new (a0) Unk_244acb0;
    new (static_cast<u8*>(a0) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<Unk_162fa40*>(a0)->field_10)->Unk_15bc310();
    static_cast<Unk_162fa40*>(a0)->~Unk_162fa40();
    Unk_15b6e10(a0);
}

// 0x710159c9a0
void Unk_159c9a0(void* a0) {
    Unk_159c9a0_Self* self = static_cast<Unk_159c9a0_Self*>(a0);
    Unk_159c9a0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_15b6e10(self);
}

// 0x710159d160
bool Unk_159d160(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_159d160_Self* self = static_cast<Unk_159d160_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159ecb0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, reinterpret_cast<void*>(a3));
}

// 0x710159d2f0
void Unk_159d2f0(void* a0) {
    Unk_159d2f0_Self* self = static_cast<Unk_159d2f0_Self*>(a0);
    new (self) Unk_244d698;
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140));
    Unk_15b1790(self);
}

// 0x710159d370
void Unk_159d370(void* a0, u64 a1) {
    Unk_159d370_Self* self = static_cast<Unk_159d370_Self*>(a0);
    Unk_15b1990(self, a1);
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), reinterpret_cast<void*>(a1));
}

// 0x710159d9a0
bool Unk_159d9a0(void* a0, void* a1, u32 a2) {
    Unk_159d9a0_Self* self = static_cast<Unk_159d9a0_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159d9d0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0);
}

// 0x710159dbb0
bool Unk_159dbb0(void* a0, void* a1, u32 a2) {
    Unk_159dbb0_Self* self = static_cast<Unk_159dbb0_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159dbe0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0);
}

// 0x710159e7e0
void Unk_159e7e0(void* a0, u32 a1, u32 a2) {
    nn::nex::ProtocolCallContext* r0 = Unk_15b6dc0(0xc0);
    if (r0 != nullptr) {
        new (r0) nn::nex::ProtocolCallContext(nullptr);
    }
    Unk_15caa30_set(reinterpret_cast<Unk_15caa30*>(r0), 2);
    Unk_159e4c0(a0, r0, a1, static_cast<u8>(a2));
}

// 0x710159ea40
bool Unk_159ea40(void* a0, void* a1, u32 a2, void* a3) {
    Unk_159ea40_Self* self = static_cast<Unk_159ea40_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159ea70(self->field_140, a1, reinterpret_cast<u64>(&l0), a3);
}

// 0x710159f0d0
bool Unk_159f0d0(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_159f0d0_Self* self = static_cast<Unk_159f0d0_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159f100(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, reinterpret_cast<void*>(a3));
}

// 0x710159f2f0
bool Unk_159f2f0(void* a0, void* a1, u64 a2, void* a3, u64 a4) {
    Unk_159f2f0_Self* self = static_cast<Unk_159f2f0_Self*>(a0);
    u64 l0;
    l0 = a2;
    return Unk_159f320(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, *static_cast<Unk_16345b0*>(a3), reinterpret_cast<void*>(a4));
}

// 0x710159fb90
bool Unk_159fb90(void* a0, void* a1, u32 a2, void* a3, void* a4) {
    Unk_159fb90_Self* self = static_cast<Unk_159fb90_Self*>(a0);
    u32 l0;
    l0 = a2;
    return Unk_159fbc0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, *static_cast<nn::nex::String*>(a3), *static_cast<nn::nex::String*>(a4));
}

// 0x71015a1280
bool Unk_15a1280(void* a0, void* a1, u32 a2, u32 a3, u64 a4) {
    Unk_15a1280_Self* self = static_cast<Unk_15a1280_Self*>(a0);
    u32 l0;
    l0 = a2;
    u32 l1;
    l1 = a3;
    return Unk_15a12c0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *&l0, *&l1, reinterpret_cast<void*>(a4));
}

// 0x71015a3b80
void Unk_15a3b80(void* a0, void* a1) {
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_15aa5a0(a0, r0);
        return;
    }
    Unk_15a3b80_Local48 l0;
    l0.field_0 = &l0;
    l0.field_8 = &l0;
    l0.field_10 = 0;
    Unk_15aa5a0(a0, &l0);
    if (l0.field_10 == 0) {
        return;
    }
    Unk_15a3b80_Local48* p0 = l0.field_0;
    Unk_15a3b80_Local48* p1 = l0.field_8;
    Unk_15a3b80_Local48* p2 = p0->field_8;
    Unk_15a3b80_Local48* p3 = p1->field_0;
    p3->field_8 = p2;
    p0->field_8->field_0 = p3;
    l0.field_10 = 0;
    if (p1 == &l0) {
        return;
    }
    Unk_15a3b80_Local48* p4 = p1;
    do {
        Unk_15a3b80_Local48* p5 = p4->field_8;
        reinterpret_cast<Unk_15a3b80_Local48_10*>(&p4->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p4));
        p4 = p5;
    } while (p4 != &l0);
}

// 0x71015a4330
void Unk_15a4330(void* a0, void* a1) {
    void* r0 = Unk_16340b0(static_cast<nn::nex::ProtocolCallContext*>(a1), 0);
    if (r0 != nullptr) {
        Unk_15aaa50(a0, r0);
        return;
    }
    Unk_15a4330_Local48 l0;
    l0.field_0 = &l0;
    l0.field_8 = &l0;
    l0.field_10 = 0;
    Unk_15aaa50(a0, &l0);
    if (l0.field_10 == 0) {
        return;
    }
    Unk_15a4330_Local48* p0 = l0.field_0;
    Unk_15a4330_Local48* p1 = l0.field_8;
    Unk_15a4330_Local48* p2 = p0->field_8;
    Unk_15a4330_Local48* p3 = p1->field_0;
    p3->field_8 = p2;
    p0->field_8->field_0 = p3;
    l0.field_10 = 0;
    if (p1 == &l0) {
        return;
    }
    Unk_15a4330_Local48* p4 = p1;
    do {
        Unk_15a4330_Local48* p5 = p4->field_8;
        reinterpret_cast<Unk_15a4330_Local48_10*>(&p4->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p4));
        p4 = p5;
    } while (p4 != &l0);
}

// 0x71015a4f30
Unk_15a4f30_Self* Unk_15a4f30(void* a0, void* a1) {
    Unk_15a4f30_Self* self = static_cast<Unk_15a4f30_Self*>(a0);
    Unk_15a4f30_Self* p1_ = static_cast<Unk_15a4f30_Self*>(a1);
    self->field_8 = p1_->field_8;
    if (self != p1_) {
        Unk_15ac520(&self->field_10, p1_->field_10, reinterpret_cast<u64>(p1_->field_18));
        return self;
    }
    return self;
}

// 0x71015a5850
void Unk_15a5850(void* a0, u32 a1, u32 a2) {
    Unk_15a5850_Self* self = static_cast<Unk_15a5850_Self*>(a0);
    static_cast<u32*>(self->field_68)[a1] = a2;
}

// 0x71015a58a0
bool Unk_15a58a0(void* a0, u8 a1) {
    Unk_15a58a0_Self* self = static_cast<Unk_15a58a0_Self*>(a0);
    if (a1 > 0x64) {
        return false;
    }
    self->field_a4 = a1;
    return true;
}

// 0x71015a58c0
bool Unk_15a58c0(void* a0, void* a1) {
    Unk_15a58c0_Self* self = static_cast<Unk_15a58c0_Self*>(a0);
    Unk_15a58c0_Arg1* p1_ = static_cast<Unk_15a58c0_Arg1*>(a1);
    u64 r0 = Unk_15bca70(reinterpret_cast<const nn::nex::String*>(p1_));
    if (r0 != 0) {
        void* p0 = p1_->field_18;
        u64 r1 = Unk_15bc520(p0);
        if (r1 == 0) {
            return r1;
        }
        reinterpret_cast<nn::nex::String*>(self->field_128)->operator=(*reinterpret_cast<nn::nex::String*>(p1_));
    } else {
        Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_128), "");
    }
    return true;
}

// 0x71015a65e0
bool Unk_15a65e0(void* a0, void* a1) {
    Unk_15a65e0_Arg1* p1_ = static_cast<Unk_15a65e0_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "MatchmakeSession")) {
        return true;
    }
    return Unk_15b3460(static_cast<const Unk_15b2f20*>(a0), *reinterpret_cast<nn::nex::String*>(p1_));
}

// 0x71015a6640
void Unk_15a6640(void* a0, void* a1) {
    Unk_15a5ca0_read(static_cast<nn::nex::ByteStream*>(a1), *static_cast<Unk_15a5ca0*>(a0));
}

// 0x71015a6af0
bool Unk_15a6af0(void* a0, void* a1) {
    Unk_15a6af0_Self* self = static_cast<Unk_15a6af0_Self*>(a0);
    Unk_15a6af0_Arg1* p1_ = static_cast<Unk_15a6af0_Arg1*>(a1);
    u64 r0 = Unk_15bca70(reinterpret_cast<const nn::nex::String*>(p1_));
    if (r0 != 0) {
        void* p0 = p1_->field_18;
        u64 r1 = Unk_15bc520(p0);
        if (r1 == 0) {
            return r1;
        }
        reinterpret_cast<nn::nex::String*>(self->field_108)->operator=(*reinterpret_cast<nn::nex::String*>(p1_));
    } else {
        Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_108), "");
    }
    return true;
}

// 0x71015a7310
void Unk_15a7310(void* a0) {
    Unk_15a7310_Self* self = static_cast<Unk_15a7310_Self*>(a0);
    self->field_64 = 0;
    Unk_15bb6c0(reinterpret_cast<nn::nex::String*>(self->field_68), "");
    void* p0 = self->field_90;
    u32 l0;
    l0 = 0;
    Unk_15a5580(p0, 6, &l0);
    self->field_b0 = self->field_a8;
    self->field_d0 = 0;
    void* p1 = Unk_27f2a18;
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(self->field_c0), static_cast<const Unk_15b7b20_arg1*>(p1));
    Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(self->field_c8), static_cast<const Unk_15b7b20_arg1*>(p1));
    Unk_15b3830(reinterpret_cast<Unk_15b2f20*>(self));
    self->field_2c |= 1;
    Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x61, 0);
}

// 0x71015a7a10
bool Unk_15a7a10(void* a0, void* a1) {
    Unk_15a7a10_Arg1* p1_ = static_cast<Unk_15a7a10_Arg1*>(a1);
    if (Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "PersistentGathering")) {
        return true;
    }
    return Unk_15b3460(static_cast<const Unk_15b2f20*>(a0), *reinterpret_cast<nn::nex::String*>(p1_));
}

// 0x71015a7a60
void Unk_15a7a60(void* a0, void* a1) {
    Unk_15a7420_write(static_cast<nn::nex::ByteStream*>(a1), *static_cast<Unk_15a7420*>(a0));
}

// 0x71015a7a70
void Unk_15a7a70(void* a0, void* a1) {
    Unk_15a75f0(a1, a0);
}

// 0x71015a7d00
Unk_15a7d00_Self* Unk_15a7d00(Unk_240ea28_Value* a0, const Unk_240ea28_Value* a1) {
    Unk_15a7d00_Self* self = reinterpret_cast<Unk_15a7d00_Self*>(a0);
    Unk_15a7d00_Self* p1_ = reinterpret_cast<Unk_15a7d00_Self*>(const_cast<Unk_240ea28_Value*>(a1));
    self->field_8 = p1_->field_8;
    self->field_c = p1_->field_c;
    if (self != p1_) {
        Unk_15acad0(&self->field_10, p1_->field_10, p1_->field_18);
        Unk_15acad0(&self->field_28, p1_->field_28, p1_->field_30);
        return self;
    }
    return self;
}

// 0x71015a8fb0
void Unk_15a8fb0(void* a0) {
    static_cast<nn::nex::_DDL_MatchmakeSession*>(a0)->~_DDL_MatchmakeSession();
    Unk_15b6e10(a0);
}

// 0x71015a8fe0
void Unk_15a8fe0(void* a0) {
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
    Unk_15b6e10(a0);
}

// 0x71015a9060
bool Unk_15a9060(void*, void* a1) {
    if (strcmp("ServerProtocol", static_cast<const char*>(a1)) == 0) {
        return true;
    }
    if (strcmp("Protocol", static_cast<const char*>(a1)) != 0) {
        return strcmp("SystemComponent", static_cast<const char*>(a1)) == 0;
    }
    return true;
}

// 0x71015a9240
void Unk_15a9240(void* a0) {
    Unk_1638220(static_cast<nn::nex::ClientProtocol*>(a0));
    Unk_15b6e10(a0);
}

// 0x71015a9280
bool Unk_15a9280(void*, void* a1) {
    if (strcmp("ClientProtocol", static_cast<const char*>(a1)) == 0) {
        return true;
    }
    if (strcmp("Protocol", static_cast<const char*>(a1)) != 0) {
        return strcmp("SystemComponent", static_cast<const char*>(a1)) == 0;
    }
    return true;
}

// 0x71015a93a0
void Unk_15a93a0(void* a0) {
    static_cast<nn::nex::_DDL_MatchmakeSession*>(a0)->~_DDL_MatchmakeSession();
    Unk_15b6e10(a0);
}

// 0x71015a94c0
void Unk_15a94c0(void* a0) {
    static_cast<Unk_244dc48*>(a0)->~Unk_244dc48();
    Unk_15b6e10(a0);
}

// 0x71015a9560
void Unk_15a9560(void* a0) {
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
    Unk_15b6e10(a0);
}

// 0x71015a9f10
void Unk_15a9f10(void* a0) {
    Unk_15a9f10_Self* self = static_cast<Unk_15a9f10_Self*>(a0);
    new (self) Unk_244dcc8;
    Unk_10ff360(reinterpret_cast<u64>(self->field_10), self->field_18);
    Unk_15b6e10(self);
}

// 0x71015a9f50
void Unk_15a9f50(void* a0) {
    Unk_15a9f50_Self* self = static_cast<Unk_15a9f50_Self*>(a0);
    new (self) Unk_244dcc8;
    Unk_10ff360(reinterpret_cast<u64>(self->field_10), self->field_18);
    Unk_15b6e10(self);
}

// 0x71015ab470
void Unk_15ab470(void* a0) {
    Unk_15ab470_Self* self = static_cast<Unk_15ab470_Self*>(a0);
    new (self) Unk_244ddc8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    Unk_6a8ff0(self->field_20, self->field_28);
    Unk_15b6e10(self);
}

// 0x71015ab4b0
void Unk_15ab4b0(void* a0) {
    Unk_15ab4b0_Self* self = static_cast<Unk_15ab4b0_Self*>(a0);
    new (self) Unk_244ddc8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    Unk_6a8ff0(self->field_20, self->field_28);
    Unk_15b6e10(self);
}

// 0x71015abdb0
void Unk_15abdb0(void* a0) {
    static_cast<Unk_244df48*>(a0)->~Unk_244df48();
    Unk_15b6e10(a0);
}
