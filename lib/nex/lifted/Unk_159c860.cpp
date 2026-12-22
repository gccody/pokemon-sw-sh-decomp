// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15a5a50;
namespace nn { namespace account { struct AsyncContext; } }
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct qBuffer; } }
namespace nn { namespace os { struct SystemEventType; } }
struct Unk_159c860_Self {
    u8 _0[0x8];
    u8 field_8[0x20];
    u8 field_28[0x28];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_159c860_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_159c860_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_159c860_Self, field_50, 0x50);
struct nn::account::AsyncContext {
    ~AsyncContext();
};
struct Unk_244d3a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244d3a0() {}
};
struct Unk_159d330_Self {
    u8 _0[0x140];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d330_Self, field_140, 0x140);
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
struct Unk_15a5890_Self {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_15a5890_Self, field_68, 0x68);
struct Unk_15a65c0_Arg1 {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a65c0_Arg1, field_18, 0x18);
struct Unk_244d888 {
    Unk_244d888();
};
struct Unk_15ab430_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ab430_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15ab430_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15ab430_Self, field_38, 0x38);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_244ddc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244ddc8() {}
};
namespace nn { namespace os { void DestroySystemEvent(nn::os::SystemEventType*); }}
void Unk_1638220(nn::nex::ClientProtocol*);
void Unk_15b1790(void*);
void Unk_15b6e10(void*);
void Unk_15bc5d0(const char*, const char*);
void Unk_15a5a50_write(nn::nex::ByteStream*, const Unk_15a5a50&);
Unk_244d888* Unk_15b6dc0(u64);
void Unk_6a8ff0(void*, void*);

// 0x710159c860
void Unk_159c860(void* a0) {
    Unk_159c860_Self* self = static_cast<Unk_159c860_Self*>(a0);
    new (self) Unk_244d3a0;
    if (self->field_50 != 0) {
        nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(self->field_28));
    }
    reinterpret_cast<nn::account::AsyncContext*>(self->field_8)->~AsyncContext();
}

// 0x710159d330
void Unk_159d330(void* a0) {
    Unk_159d330_Self* self = static_cast<Unk_159d330_Self*>(a0);
    new (self) Unk_244d698;
    Unk_1638220(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140));
    Unk_15b1790(self);
    Unk_15b6e10(self);
}

// 0x71015a5890
u32 Unk_15a5890(void* a0, u32 a1) {
    Unk_15a5890_Self* self = static_cast<Unk_15a5890_Self*>(a0);
    return static_cast<u32*>(self->field_68)[a1];
}

// 0x71015a65c0
void Unk_15a65c0(void*, void* a1) {
    Unk_15a65c0_Arg1* p1_ = static_cast<Unk_15a65c0_Arg1*>(a1);
    Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "MatchmakeSession");
}

// 0x71015a6630
void Unk_15a6630(void* a0, void* a1) {
    Unk_15a5a50_write(static_cast<nn::nex::ByteStream*>(a1), *static_cast<Unk_15a5a50*>(a0));
}

// 0x71015a7970
Unk_244d888* Unk_15a7970() {
    Unk_244d888* r0 = Unk_15b6dc0(0xd8);
    if (r0 != nullptr) {
        new (r0) Unk_244d888();
        return r0;
    }
    return r0;
}

// 0x71015ab430
void Unk_15ab430(void* a0) {
    Unk_15ab430_Self* self = static_cast<Unk_15ab430_Self*>(a0);
    new (self) Unk_244ddc8;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_38)->~qBuffer();
    Unk_6a8ff0(self->field_20, self->field_28);
}
