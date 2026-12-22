// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    ~StepSequenceJob();
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x28];
    u32 field_d4;
    u8 _d8[0x28];
    u8 field_100[0x14];
    u32 field_114;
    struct {
        u8 field_118[0x18];
    };
    u8 _130[0x28];
    struct {
        u8 field_158[0x18];
    };
    u8 _170[0x90];
    void* field_200;
    u8 _208[0xa8];
    u8 field_2b0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_114, 0x114);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_118, 0x118);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_158, 0x158);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_200, 0x200);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2b0, 0x2b0);
struct Unk_157fcb0_Local50_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50_, field_18, 0x18);
struct Unk_157fcb0_Local50__ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_157fcb0_Local50__, field_18, 0x18);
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
struct Unk_157fcb0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157fcb0_S0, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_1581eb0_Self_c8;
struct Unk_244b9e0 {
    virtual ~Unk_244b9e0();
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
    Unk_244b9e0() {}
    u8 _8[0xa8];
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    Unk_1581eb0_Self_c8* field_c8;
    Unk_1581eb0_Self_c8* field_d0;
    u8 _d8[0x20];
    u64 field_f8;
    u64 field_100;
    u8 _108[0x10];
    u8 field_118[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b9e0, field_118, 0x118);
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_1581eb0_Self_c8_m10 {
    virtual void vf0();
};
struct Unk_1581eb0_Self_c8 {
    Unk_1581eb0_Self_c8_m10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1581eb0_Self_c8, field_0, 0x0);
struct Unk_1586b50_Local50_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1586b50_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1586b50_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1586b50_Local50_, field_18, 0x18);
struct Unk_1586b50_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1586b50_S0, field_20, 0x20);
struct Unk_1588bf0_Local50_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1588bf0_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1588bf0_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1588bf0_Local50_, field_18, 0x18);
struct Unk_1588bf0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1588bf0_S0, field_20, 0x20);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_15c9c60(void*);
bool Unk_15bc5d0(const char*, const char*);
void Unk_157fe30(void*);
void Unk_157f6a0(void*);
void Unk_157fb60(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_15b9390(u64);
void Unk_1586680(void*);
void Unk_15858e0(void*, void*);
void Unk_1588690(void*);
void Unk_15878f0(void*, void*);

// 0x710157fcb0
void Unk_157fcb0(void* a0) {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_157fcb0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l2;
    if (Unk_15c5e40((*p2)->field_10->field_18, static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8) != 0) {
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_114 == 2) {
            Unk_15c9c60(static_cast<nn::nex::StepSequenceJob*>(a0)->field_100);
            u8 v1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_2b0;
            if (v1 != 0 && Unk_15bc5d0(static_cast<const char*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_200), "")) {
                Unk_157fcb0_Local50__ l0;
                new (&l0) Unk_244dbc8;
                l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_157fe30));
                l0.field_10 = 0;
                l0.field_18 = "";
                static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
                return;
            }
            Unk_157fcb0_Local50_ l1;
            new (&l1) Unk_244dbc8;
            l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_157f6a0));
            l1.field_10 = 0;
            l1.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
            return;
        }
        *reinterpret_cast<Unk_Block<0x18>*>(&l2) = *reinterpret_cast<Unk_Block<0x18>*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_158);
    } else {
        new (&l2) Unk_15bbc10(0x80010004);
    }
    Unk_157fb60(a0, &l2);
}

// 0x7101581eb0
Unk_244b9e0::~Unk_244b9e0() {
    new (this) Unk_244b9e0;
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_118)->~ProtocolCallContext();
    u64 v0 = field_f8;
    if (v0 != 0) {
        field_100 = v0;
        Unk_15b9390(v0);
    }
    Unk_1581eb0_Self_c8* p0 = field_c8;
    if (p0 != nullptr) {
        Unk_1581eb0_Self_c8* p1 = field_d0;
        Unk_1581eb0_Self_c8* p2 = p1;
        Unk_1581eb0_Self_c8* p3 = p1;
        while (p2 != p0) {
            Unk_1581eb0_Self_c8_m10* p4 = reinterpret_cast<Unk_1581eb0_Self_c8*>(reinterpret_cast<u8*>(p3) - 0x18)->field_0;
            Unk_1581eb0_Self_c8* p5 = reinterpret_cast<Unk_1581eb0_Self_c8*>(reinterpret_cast<u8*>(p3) - 0x18);
            if (p4 != nullptr) {
                Unk_1581eb0_Self_c8_m10* p6 = *reinterpret_cast<Unk_1581eb0_Self_c8_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
                if (p6 != p4) {
                    Unk_1581eb0_Self_c8_m10* p7 = p6;
                    do {
                        Unk_1581eb0_Self_c8_m10* p8 = reinterpret_cast<Unk_1581eb0_Self_c8_m10*>(reinterpret_cast<u8*>(p7) - 0x38);
                        p8->vf0();
                        p7 = p8;
                    } while (p4 != p7);
                }
                Unk_1581eb0_Self_c8_m10* p9 = p5->field_0;
                *reinterpret_cast<Unk_1581eb0_Self_c8_m10**>(reinterpret_cast<u8*>(p2) - 0x10) = p4;
                Unk_15b9390(reinterpret_cast<u64>(p9));
            }
            p2 = p5;
            p3 = p5;
        }
        field_d0 = p0;
        Unk_15b9390(reinterpret_cast<u64>(field_c8));
    }
    u64 v1 = field_b0;
    if (v1 != 0) {
        field_b8 = v1;
        Unk_15b9390(v1);
    }
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->~StepSequenceJob();
}

// 0x7101586b50
void Unk_1586b50(void* a0) {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1586b50_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l1;
    if (Unk_15c5e40((*p2)->field_10->field_18, static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0) != 0) {
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_d4 == 2) {
            Unk_1586b50_Local50_ l0;
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1586680));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
            return;
        }
        *reinterpret_cast<Unk_Block<0x18>*>(&l1) = *reinterpret_cast<Unk_Block<0x18>*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_118);
    } else {
        new (&l1) Unk_15bbc10(0x80010004);
    }
    Unk_15858e0(a0, &l1);
}

// 0x7101588bf0
void Unk_1588bf0(void* a0) {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1588bf0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_15bbc10 l1;
    if (Unk_15c5e40((*p2)->field_10->field_18, static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0) != 0) {
        if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_d4 == 2) {
            Unk_1588bf0_Local50_ l0;
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1588690));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
            return;
        }
        *reinterpret_cast<Unk_Block<0x18>*>(&l1) = *reinterpret_cast<Unk_Block<0x18>*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_118);
    } else {
        new (&l1) Unk_15bbc10(0x80010004);
    }
    Unk_15878f0(a0, &l1);
}
