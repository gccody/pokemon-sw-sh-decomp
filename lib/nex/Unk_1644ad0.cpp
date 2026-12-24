// Scope: common
#include <types.h>
#include <atomic>
#include <new>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <types.h>
struct Unk_15d78a0;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1644ad0_Self_490 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_490, field_c, 0xc);
struct Unk_1644ad0_Self_2f0;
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
    u32 _0[0x53];
    u32 field_14c;
    u8 _150[0x40];
    struct {
        u8 field_190[0x18];
    };
    u8 _1a8[0x148];
    Unk_1644ad0_Self_2f0* field_2f0;
    u8 _2f8[0x198];
    Unk_1644ad0_Self_490* field_490;
    u8 _498[0x8];
    void* field_4a0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_490, 0x490);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_4a0, 0x4a0);
struct Unk_1644ad0_Local48 {
    u64 _0[0x3];
};
struct Unk_1644ad0_Self_2f0_c0_78;
struct Unk_1644ad0_Self_2f0_c0 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x6b];
    Unk_1644ad0_Self_2f0_c0_78* field_78;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0, field_88, 0x88);
struct Unk_1644ad0_Self_2f0_c0_78_20_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x8];
    Unk_1644ad0_Self_2f0_c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0_78_20_50, field_10, 0x10);
struct Unk_1644ad0_Local68 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1644ad0_Local68, field_18, 0x18);
struct Unk_1644ad0_Self_2f0 {
    u64 _0[0x18];
    Unk_1644ad0_Self_2f0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0, field_c0, 0xc0);
struct Unk_1644ad0_Self_2f0_c0_78_20;
struct Unk_1644ad0_Self_2f0_c0_78 {
    u64 _0[0x4];
    Unk_1644ad0_Self_2f0_c0_78_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0_78, field_20, 0x20);
struct Unk_1644ad0_Self_2f0_c0_78_20 {
    u64 _0[0xa];
    Unk_1644ad0_Self_2f0_c0_78_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_1644ad0_Self_2f0_c0_78_20, field_50, 0x50);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
void Unk_1644db0(void*);
void Unk_15d78a0_call(Unk_15d78a0*);
void Unk_1642bc0(void*, void*);

// 0x7101644ad0
void Unk_1644ad0(void* a0) {
    Unk_1644ad0_Self_490* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_490;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_490 = nullptr;
    }
    if (static_cast<nn::nex::StepSequenceJob*>(a0)->field_14c != 2) {
        void* p7 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_4a0;
        if (p7 != nullptr) {
            Unk_15d78a0_call(static_cast<Unk_15d78a0*>(p7));
            static_cast<nn::nex::StepSequenceJob*>(a0)->field_4a0 = nullptr;
        }
        Unk_1642bc0(a0, Unk_ByValue(*reinterpret_cast<const Unk_15bbc10*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_190)));
        return;
    }
    Unk_1644ad0_Self_2f0_c0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0->field_c0;
    p1->field_88 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_4a0;
    Unk_1644ad0_Self_2f0_c0_78_20_50* p6;
    if (p1 != nullptr) {
        Unk_1644ad0_Self_2f0_c0_78* p2 = p1->field_78;
        if (p2 != nullptr) {
            Unk_1644ad0_Self_2f0_c0_78_20* p3 = p2->field_20;
            if (p3 != nullptr) {
                Unk_1644ad0_Self_2f0_c0_78_20_50* p4 = p3->field_50;
                if (p4 != nullptr) {
                    p4->vf8(p1);
                    Unk_1644ad0_Self_2f0_c0* p5 = p4->field_10;
                    if (p5 != nullptr) {
                        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), -1);
                        if (v1 == 0 && p5->field_c == 0) {
                            p5->field_c = 1;
                            p5->vf1();
                        }
                        p4->field_10 = nullptr;
                    }
                    p4->field_10 = p1;
                    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), 1);
                    p6 = p4;
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    p6->vf3(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0->field_c0);
    static_cast<nn::nex::StepSequenceJob*>(a0)->Unk_15cc060(nn::nex::StepSequenceJob::Step(&Unk_1644db0, ""));
}
