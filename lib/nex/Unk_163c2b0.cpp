// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>
struct Unk_15bbc10;
namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15cc0b0_Context {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x70];
    u64 field_88;
    u8 _90[0x30];
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_88, 0x88);
struct Unk_163c2b0_Self_a8;
struct nn::nex::StepSequenceJob {
    struct Step : nn::nex::RootObject {
        Step(void (*function)(void*), const char* name) : m_function(reinterpret_cast<u64>(function)), field_10(0), m_name(name) {}
        template <class T>
        Step(void (T::*function)(), const char* name) : m_name(name) {
            *reinterpret_cast<void (T::**)()>(&m_function) = function;
        }
        ~Step() override {}
        u64 m_function;
        u64 field_10;
        const char* m_name;
    };
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u64 _0[0x15];
    Unk_163c2b0_Self_a8* field_a8;
    u8 _b0[0xd8];
    Unk_15cc0b0_Context field_188;
    u8 _248[0x48];
    u8 field_290[0x58];
    u8 field_2e8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_290, 0x290);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2e8, 0x2e8);
struct Unk_163c2b0_Local58 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_163c2b0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_163c2b0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163c2b0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_163c2b0_Local58, field_18, 0x18);
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_163c2b0_Self_a8_20 {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x18];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163c2b0_Self_a8_20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_163c2b0_Self_a8_20, field_40, 0x40);
struct Unk_163c2b0_Self_a8 {
    u64 _0[0x4];
    Unk_163c2b0_Self_a8_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163c2b0_Self_a8, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
bool Unk_1637a20(void*, void*, void*, u64);
void Unk_15ce0f0(u64, u32);
void Unk_163c620(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_163c4e0(void*, u32, Unk_15bbc10);
inline Unk_244dbc8::Unk_244dbc8() {

}


// 0x710163c2b0
void Unk_163c2b0(void* a0) {
    Unk_163c2b0_Self_a8_20* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_20;
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_188.field_88 = p0->field_40;
    if (!(Unk_1637a20(p0->field_20, &static_cast<nn::nex::StepSequenceJob*>(a0)->field_188, static_cast<nn::nex::StepSequenceJob*>(a0)->field_290, reinterpret_cast<u64>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2e8)))) {
        Unk_163c4e0(a0, 3, Unk_15bbc10(0x8001000d));
        return;
    }
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_188.field_14 == 1) {
        Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
        Unk_15cc0b0(a0, &static_cast<nn::nex::StepSequenceJob*>(a0)->field_188, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_163c620, "")));
        return;
    }
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_163c620, ""));
}
