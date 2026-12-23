// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_1645730_Local40 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645730_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645730_Local40, field_18, 0x18);
struct Unk_1645730_Self_a8;
struct nn::nex::StepSequenceJob {
    struct Step;
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x15];
    Unk_1645730_Self_a8* field_a8;
    u8 _b0[0x18];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
struct Unk_1645730_Local40_ {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Local40_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1645730_Local40_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1645730_Local40_, field_18, 0x18);
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1645730_Self_a8_c0_78;
struct Unk_1645730_Self_a8_c0 {
    u64 _0[0xf];
    Unk_1645730_Self_a8_c0_78* field_78;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Self_a8_c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1645730_Self_a8_c0, field_88, 0x88);
struct Unk_1645730_Self_a8_c0_78 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Self_a8_c0_78, field_30, 0x30);
struct Unk_1645730_Self_a8 {
    u64 _0[0x18];
    Unk_1645730_Self_a8_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1645730_Self_a8, field_c0, 0xc0);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
bool Unk_15d7550(u64, void*, void*);
void Unk_15ce0f0(u64, u32);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_1645be0(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_16458a0(void*);
inline Unk_244dbc8::Unk_244dbc8() {

}

// 0x7101645730
void Unk_1645730(void* a0) {
    Unk_1645730_Self_a8_c0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_c0;
    void* p1 = p0->field_88;
    if (p1 != nullptr) {
        if (Unk_15d7550(p0->field_78->field_30, static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8, p1)) {
            Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8();
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645be0));
                r0->field_10 = 0;
                r0->field_18 = "";
            }
            Unk_15cc0b0(a0, static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8, reinterpret_cast<u64>(r0));
            return;
        }
        Unk_1645730_Local40_ l0;
        {
            new (&l0) Unk_244dbc8;
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645be0));
            l0.field_10 = 0;
            l0.field_18 = "";
            static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
        }
        return;
    }
    Unk_1645730_Local40 l1;
    new (&l1) Unk_244dbc8;
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16458a0));
    l1.field_10 = 0;
    l1.field_18 = "";
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l1));
}
