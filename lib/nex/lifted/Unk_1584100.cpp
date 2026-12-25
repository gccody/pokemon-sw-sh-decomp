// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct _DDL_DataStoreReqPostInfo; } }
struct Unk_1584100_Self_b0;
struct Unk_1584100_Self_3a0;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x16];
    Unk_1584100_Self_b0* field_b0;
    u8 _b8[0x40];
    u8 field_f8[0xc0];
    u8 field_1b8[0x138];
    u8 field_2f0[0x88];
    u64 field_378;
    u8 _380[0x20];
    Unk_1584100_Self_3a0* field_3a0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_378, 0x378);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_3a0, 0x3a0);
struct Unk_1584100_Self_3a0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1584100_Self_b0 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::_DDL_DataStoreReqPostInfo {
    ~_DDL_DataStoreReqPostInfo();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244bae8 {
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
    Unk_244bae8() {}
};
struct Unk_15994b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64);
};
struct Unk_15994b0_Self {
    u64 _0[0x1];
    Unk_15994b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15994b0_Self, field_8, 0x8);
struct Unk_15994c0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, u64);
};
struct Unk_15994c0_Self {
    u64 _0[0x1];
    Unk_15994c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15994c0_Self, field_8, 0x8);
struct Unk_15994f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64, u64, u16, u16, u32);
};
struct Unk_15994f0_Self {
    u64 _0[0x1];
    Unk_15994f0_Self_8* field_8;
    void* field_10;
    u8 _18[0x20];
    u32 field_38;
    u16 field_3c;
    u8 _3e[0x2];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15994f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15994f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15994f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15994f0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_15994f0_Self, field_40, 0x40);
struct Unk_1599530_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64);
};
struct Unk_1599530_Self {
    u64 _0[0x1];
    Unk_1599530_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1599530_Self, field_8, 0x8);
struct Unk_1599540_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, u64);
};
struct Unk_1599540_Self {
    u64 _0[0x1];
    Unk_1599540_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1599540_Self, field_8, 0x8);
void Unk_15b9390(void*);
class Unk_240d0f8 {
public:
    ~Unk_240d0f8();
};
void Unk_15b6e10(void*);
void Unk_15c90e0(void*);

// 0x7101584100
void Unk_1584100(void* a0) {
    new (a0) Unk_244bae8;
    Unk_1584100_Self_3a0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_3a0;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1584100_Self_b0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
    if (p1 != nullptr) {
        p1->vf1();
    }
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_378;
    if (v0 != 0) {
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    reinterpret_cast<nn::nex::_DDL_DataStoreReqPostInfo*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0)->~_DDL_DataStoreReqPostInfo();
    reinterpret_cast<Unk_240d0f8*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1b8)->~Unk_240d0f8();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

// 0x71015994b0
void Unk_15994b0(void* a0, u64 a1, u64 a2) {
    Unk_15994b0_Self* self = static_cast<Unk_15994b0_Self*>(a0);
    self->field_8->vf3(a1, a2);
}

// 0x71015994c0
void Unk_15994c0(void* a0, u64 a1, u64 a2) {
    Unk_15994c0_Self* self = static_cast<Unk_15994c0_Self*>(a0);
    self->field_8->vf4(a1, a2);
}

// 0x71015994f0
void Unk_15994f0(void* a0, u64 a1, u64 a2, u64 a3, u16 a4, u16 a5, u32 a6) {
    Unk_15994f0_Self* self = static_cast<Unk_15994f0_Self*>(a0);
    if (static_cast<u64>(self->field_38) == a2 && self->field_3c == a4 && self->field_40 == a5) {
        self->field_8->vf2(a1, a2, a3, a4, a5, a6 & 1);
        return;
    }
    Unk_15c90e0(self->field_10);
}

// 0x7101599530
void Unk_1599530(void* a0, u64 a1, u64 a2) {
    Unk_1599530_Self* self = static_cast<Unk_1599530_Self*>(a0);
    self->field_8->vf3(a1, a2);
}

// 0x7101599540
void Unk_1599540(void* a0, u64 a1, u64 a2) {
    Unk_1599540_Self* self = static_cast<Unk_1599540_Self*>(a0);
    self->field_8->vf4(a1, a2);
}
