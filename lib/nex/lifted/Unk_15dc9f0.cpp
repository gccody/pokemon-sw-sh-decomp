// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>

struct Unk_15bbc10;
struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
struct Unk_1618410;
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15dc9f0_Self_e0_118_Links {
    Unk_15dc9f0_Self_e0_118_Links* field_0;
    Unk_15dc9f0_Self_e0_118_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15dc9f0_Self_e0_118_Links, 0x10);
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_15dc9f0_Self_c0;
struct Unk_15dc9f0_Self_e0_118_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*);
    virtual void vf8();
    virtual Unk_15dc9f0_Self_c0* vf9(void*);
};
struct Unk_15dc9f0_Local60_;
struct Unk_15dc9f0_Local60__;
struct Unk_15dc9f0_Self_c0_8;
struct Unk_15dc9f0_Self_c0 {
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
    virtual Unk_15dc9f0_Local60_ vf23(u64);
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual Unk_15dc9f0_Local60__ vf28(u64, u64, void*, void*, u32);
    Unk_15dc9f0_Self_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_c0, field_8, 0x8);
struct Unk_15dc9f0_Self_e0;
struct Unk_15dc9f0_Self_318;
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
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0xb4];
    Unk_15dc9f0_Self_c0* field_c0;
    u8 field_c8[0x18];
    Unk_15dc9f0_Self_e0* field_e0;
    u8 _e8[0x8];
    u32 field_f0;
    u8 _f4[0x14c];
    u64 field_240;
    u64 field_248;
    u8 _250[0x28];
    u8 field_278;
    u8 _279[0x7];
    u8 field_280[0x90];
    u16 field_310;
    u8 _312[0x6];
    Unk_15dc9f0_Self_318* field_318;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_248, 0x248);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_278, 0x278);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_280, 0x280);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_310, 0x310);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_318, 0x318);
struct Unk_15dc9f0_Local60__ {
    bool field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Local60__, field_0, 0x0);
struct Unk_15dc9f0_Self_c0_8 {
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
    virtual void vf16(void*);
};
struct Unk_15dc9f0_Self_318 {
    u64 _0[0x1];
    Unk_15dc9f0_Self_318* field_8;
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_318, field_79, 0x79);
struct nn::nex::InetAddress {
    void Unk_1618170();
};
struct Unk_15dc9f0_Local60 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Local60, field_18, 0x18);
struct Unk_15dc9f0_Self_e0_118 {
    Unk_15dc9f0_Self_e0_118_Links field_0;
    Unk_15dc9f0_Self_e0_118_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_e0_118, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_e0_118, field_10, 0x10);
struct Unk_15dc9f0_Self_e0 {
    u64 _0[0x20];
    u64 field_100;
    u8 _108[0x8];
    Unk_15dc9f0_Self_e0_118_Links field_110;
};
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15dc9f0_Self_e0, field_110, 0x110);
struct Unk_15dc9f0_Local60_ {
    u64 _0[0x4];
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_15d7110(void*, void*);
void Unk_15dadb0(void*, void*, void*);
bool Unk_15bbc90_check(const Unk_15bbc90*, const Unk_15bbc90_arg1*);
void Unk_15ce0f0(u64, u32);
void Unk_15dcc60(void*);
void Unk_15e9b40(void*);
void Unk_1618200(void*, void*);
void Unk_1618410_call(Unk_1618410*, u16);
void Unk_15db1b0(void*);

// 0x71015dc9f0
void Unk_15dc9f0(void* a0) {
    Unk_15dc9f0_Self_e0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0;
    Unk_15dc9f0_Self_e0_118* p1 = reinterpret_cast<Unk_15dc9f0_Self_e0_118*>(p0->field_110.field_8);
    Unk_15dc9f0_Self_318* p2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
    Unk_15dc9f0_Self_e0_118* p3 = p1;
    nn::nex::StepSequenceJob* l1;
    u64 v2;
    while (&p0->field_110 != &p3->field_0) {
        if (p3->field_10->vf7(p2->field_10)) {
            Unk_15dc9f0_Self_e0_118_10* p4 = p3->field_10;
            if (p4 != nullptr) {
                Unk_15dc9f0_Self_c0* r0 = p4->vf9(p2->field_10);
                if (r0 != nullptr) {
                    {
                        Unk_15dc9f0_Local60_ l0 = r0->vf23(p0->field_100);
                    }
                    static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0 = r0;
                    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_278 != 0) {
                        Unk_15d7110(static_cast<nn::nex::StepSequenceJob*>(a0)->field_e0, r0);
                    }
                    Unk_15dc9f0_Self_c0* p5 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
                    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_240;
                    u64 v1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_248;
                    l1 = static_cast<nn::nex::StepSequenceJob*>(a0);
                    *reinterpret_cast<Unk_15bbc10*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8) = *reinterpret_cast<Unk_15bbc10*>(Unk_Temporary(p5->vf28(v0, v1, reinterpret_cast<void*>(&Unk_15dadb0), &l1, static_cast<nn::nex::StepSequenceJob*>(a0)->field_f0)));
                    if (Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(reinterpret_cast<Unk_15bbc10*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)), reinterpret_cast<const Unk_15bbc90_arg1*>(Unk_Temporary(false)))) {
                        Unk_15dc9f0_Self_c0* p6 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0;
                        p6->field_8->vf16(p6);
                        static_cast<nn::nex::StepSequenceJob*>(a0)->field_c0 = nullptr;
                        break;
                    }
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_8), 1);
                    Unk_15ce0f0(reinterpret_cast<u64>(a0), 2);
                    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15dcc60, ""));
                    return;
                }
                break;
            }
            break;
        }
        Unk_15dc9f0_Self_e0_118* p7 = reinterpret_cast<Unk_15dc9f0_Self_e0_118*>(p3->field_0.field_8);
        p3 = p7;
    }
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 != 0) {
        Unk_15dc9f0_Self_318* p8 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
        nn::nex::InetAddress* p9 = reinterpret_cast<nn::nex::InetAddress*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_280);
        if (p8->field_78 == 0) {
            Unk_15e9b40(p8->field_10);
        }
        Unk_1618200(p8->field_18, p9);
        p8->field_79 = false;
        Unk_15dc9f0_Self_318* p10 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318;
        u16 v3 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_310;
        if (p10->field_78 == 0) {
            Unk_15e9b40(p10->field_10);
        }
        Unk_1618410_call(static_cast<Unk_1618410*>(p10->field_18), v3);
        p10->field_79 = false;
        p9->Unk_1618170();
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_310 = 0;
    }
    static_cast<nn::nex::StepSequenceJob*>(a0)->field_318 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_318->field_8;
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_15db1b0, ""));
}
