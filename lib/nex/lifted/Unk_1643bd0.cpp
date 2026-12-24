// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15bbc10;
namespace nn { namespace nex { struct StepSequenceJob; } }
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_15cc0b0_Context {
    u64 _0[0x11];
    u64 field_88;
    u8 _90[0x30];
};
PKMN_OFFSET_ASSERT(Unk_15cc0b0_Context, field_88, 0x88);
struct Unk_1643bd0_Self_2f0;
struct Unk_1643bd0_Self_4c0;
struct Unk_1643bd0_Self {
    u64 _0[0x15];
    u8 field_a8[0x28];
    void* field_d0;
    u8 _d8[0xf0];
    Unk_15cc0b0_Context field_1c8;
    u8 field_288[0x68];
    Unk_1643bd0_Self_2f0* field_2f0;
    u8 _2f8[0x70];
    u8 field_368[0x118];
    u64 field_480;
    u64 field_488;
    u8 _490[0x18];
    u64 field_4a8;
    u8 _4b0[0x10];
    Unk_1643bd0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self, field_4c0, 0x4c0);
struct Unk_1643bd0_Self_4c0_10 {
    u64 _0[0x6];
    u64 field_30;
    u8 field_38[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_4c0_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_4c0_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_4c0_10, field_40, 0x40);
struct Unk_1643bd0_Self_2f0 {
    u64 _0[0x3c];
    u32 field_1e0;
    u32 field_1e4;
    bool field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_2f0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_2f0, field_1e4, 0x1e4);
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_2f0, field_1e8, 0x1e8);
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_1643bd0_Self_4c0 {
    u64 _0[0x2];
    Unk_1643bd0_Self_4c0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1643bd0_Self_4c0, field_10, 0x10);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8();
};
struct Unk_1649ae0_Self_2a8;
struct Unk_1649ae0_Self_2a0 {
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x38];
    Unk_1649ae0_Self_2a8* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self_2a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self_2a0, field_c0, 0xc0);
struct Unk_1649ae0_Local48_;
struct Unk_1649ae0_Self_2a8 {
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
    virtual Unk_1649ae0_Local48_ vf23(u64);
    u8 _8[0x80];
    Unk_1649ae0_Self_2a0* field_88;
    u32 field_90;
    u8 _94[0x24];
    Unk_1649ae0_Self_2a0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self_2a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self_2a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self_2a8, field_b8, 0xb8);
struct Unk_1649ae0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1649ae0_Arg1, field_14, 0x14);
struct Unk_1649ae0_Self {
    u64 _0[0x54];
    Unk_1649ae0_Self_2a0* field_2a0;
    Unk_1649ae0_Self_2a8* field_2a8;
    u8 _2b0[0x88];
    u8 field_338[0xa8];
    u64 field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1649ae0_Self, field_3e0, 0x3e0);
struct Unk_1649ae0_Local48_ {
    u64 _0[0x3];
};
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
};
bool Unk_163a760(u64, void*, u64, u64, void*, u64, u64, u64, u64, u32, u32, bool);
void Unk_15ce0f0(u64, u32);
void Unk_1643ce0(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_1642bc0(void*, void*);
void Unk_15d9040(void*, u64);
void Unk_15d8fe0(void*, u32);
inline Unk_244dbc8::Unk_244dbc8() {

}

// 0x7101643bd0
void Unk_1643bd0(void* a0) {
    Unk_1643bd0_Self* self = static_cast<Unk_1643bd0_Self*>(a0);
    u64 v0 = self->field_4a8;
    self->field_1c8.field_88 = v0;
    Unk_1643bd0_Self_4c0* p0 = self->field_4c0;
    void* p1 = self->field_288;
    void* p2 = self->field_a8;
    void* p3 = self->field_d0;
    void* p4 = self->field_368;
    u64 v1 = self->field_480;
    u64 v2 = self->field_488;
    Unk_1643bd0_Self_4c0_10* p5 = Unk_Get(p0->field_10);
    void* p6 = p5->field_38;
    u32 v3 = self->field_2f0->field_1e0;
    u32 v4 = self->field_2f0->field_1e4;
    bool v5 = self->field_2f0->field_1e8;
    p5->field_40 = v0;
    if (!(Unk_163a760(p5->field_30, &self->field_1c8, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p2), p3, reinterpret_cast<u64>(p6), reinterpret_cast<u64>(p4), v1, v2, v3, v4, v5))) {
        Unk_1642bc0(self, Unk_ByValue(Unk_15bbc10(0x8001000d)));
        return;
    }
    Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
    Unk_15cc0b0(self, &self->field_1c8, reinterpret_cast<u64>(new nn::nex::StepSequenceJob::Step(&Unk_1643ce0, "")));
}

// 0x7101649ae0
void Unk_1649ae0(u64 a0, void* a1) {
    Unk_1649ae0_Arg1* p1_ = static_cast<Unk_1649ae0_Arg1*>(a1);
    Unk_ScopedCoreLock lock;
    if (p1_->field_14 == 2) {
        Unk_1649ae0_Self_2a0* p0 = reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a0;
        Unk_1649ae0_Self_2a8* p1 = reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a8;
        p0->field_c0 = p1;
        p1->field_88 = p0;
        p1->field_b8 = p0;
        {
            Unk_1649ae0_Local48_ l0 = Unk_Get(p0->field_c0)->vf23(p0->field_80);
        }
        Unk_15d9040(reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a8, reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_3e0);
        Unk_15d9040(reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a0, reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_3e0);
        Unk_15d8fe0(reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a0, reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_2a8->field_90);
    } else {
        *reinterpret_cast<Unk_15bbc10*>(reinterpret_cast<Unk_1649ae0_Self*>(a0)->field_338) = Unk_15bbc10(0x80050001);
    }
    Unk_15ce0f0(a0, 3);
}
