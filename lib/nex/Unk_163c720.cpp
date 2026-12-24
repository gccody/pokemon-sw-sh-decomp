// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>
struct Unk_15bbc10;
struct Unk_27f9810_t;
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15cc0b0_Context {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x70];
    u64 field_88;
    u8 field_90[0x28];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_b8, 0xb8);
struct Unk_163c720_Self_a8;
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
    Unk_163c720_Self_a8* field_a8;
    Unk_15cc0b0_Context field_b0;
    u8 _170[0x118];
    void* field_288;
    u8 _290[0x68];
    u64 field_2f8;
    u8 _300[0xd8];
    u8 field_3d8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_288, 0x288);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_3d8, 0x3d8);
struct nn::nex::Key {
    void operator=(const nn::nex::Key&);
    ~Key();
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    const char* field_18;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::Key, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_18, 0x18);
struct Unk_244fb08 : nn::nex::Key {
    Unk_244fb08(const nn::nex::String&);
};
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_163c720_Self_a8_20 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163c720_Self_a8_20, field_40, 0x40);
struct Unk_163c720_Self_a8 {
    u64 _0[0x4];
    Unk_163c720_Self_a8_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_163c720_Self_a8, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
bool Unk_15c5f00(Unk_27f9810_t*, u64, const char*, nn::nex::Key*);
u64 Unk_15bca70(const nn::nex::String*);
nn::nex::Key Unk_16313b0(u64, const char*);
bool Unk_1631380(void*, u64, void*, void*);
void Unk_163c4e0(void*, u32, Unk_15bbc10);
void Unk_15ce0f0(u64, u32);
void Unk_163c8e0(void*);
void Unk_15cc0b0(void*, void*, u64);
extern u8 Unk_244fa10;
inline Unk_244dbc8::Unk_244dbc8() {

}


// 0x710163c720
void Unk_163c720(void* a0) {
    void* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_288;
    if (p0 == nullptr || !Unk_15c5f00(static_cast<Unk_27f9810_t*>(p0), static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f8, static_cast<const char*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_b8), reinterpret_cast<nn::nex::Key*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_90))) {
        if (Unk_15bca70(reinterpret_cast<const nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_3d8)) != 0) {
            *reinterpret_cast<nn::nex::Key*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_90) = Unk_244fb08(*reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_3d8));
        } else {
            if (Unk_244fa10 != 0) {
                *reinterpret_cast<nn::nex::Key*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_90) = Unk_16313b0(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f8, static_cast<const char*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_b8));
            } else {
                void* p1 = &static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
                nn::nex::Key* p2 = reinterpret_cast<nn::nex::Key*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_90);
                static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_88 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_a8->field_20->field_40;
                if (!Unk_1631380(p1, static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f8, static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_b8, p2)) {
                    Unk_163c4e0(a0, 3, Unk_15bbc10(0x80010001));
                    return;
                }
            }
            void* p3 = &static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
            if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0.field_14 == 1) {
                Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
                Unk_15cc0b0(a0, p3, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_163c8e0, "")));
                return;
            }
        }
    }
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_163c8e0, ""));
}
