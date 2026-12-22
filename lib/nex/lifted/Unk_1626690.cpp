// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};
struct Unk_1626690_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1626690_Local48;
struct Unk_1626690_Self {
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
    virtual Unk_1626690_Local48 vf17();
    u8 _8[0x180];
    u32 field_188;
    u8 _18c[0x2c];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1626690_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1626690_Self, field_1b8, 0x1b8);
struct Unk_1626690_Local48 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1626690_Local48, field_0, 0x0);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x4];
};
struct Unk_1627400_Local48 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1627400_Local48, field_0, 0x0);
struct Unk_1627400_Local68_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1627400_Local68_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1627400_Local68_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1627400_Local68_, field_18, 0x18);
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_1627400_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1627400_S0, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
Unk_1627400_Local48 Unk_1627540(void*);
void Unk_1627b90(void*);
void Unk_1627a20(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x7101626690
bool Unk_1626690(void* a0, void* a1) {
    Unk_1626690_Self* self = static_cast<Unk_1626690_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    reinterpret_cast<Unk_1626690_Self_1b8*>(&self->field_1b8)->vf2();
    Unk_1626690_Local48 l0 = self->vf17();
    bool v0;
    if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
        *p1_ = self->field_188;
        v0 = true;
    } else {
        v0 = false;
    }
    reinterpret_cast<Unk_1626690_Self_1b8*>(&self->field_1b8)->vf4();
    return v0;
}

// 0x7101627400
void Unk_1627400(void* a0) {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1627400_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0) != 0) {
        Unk_1627400_Local48 l0 = Unk_1627540(a0);
        if (static_cast<bool>(Unk_ResultCode{l0.field_0})) {
            Unk_1627400_Local68_ l1;
            {
                new (&l1) Unk_244dbc8;
                l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1627b90));
                l1.field_10 = 0;
                l1.field_18 = "";
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
            }
            return;
        }
        Unk_1627a20(a0, &l0);
    } else {
        Unk_15bbc10 l2(0x80010004);
        Unk_1627a20(a0, &l2);
    }
}
