// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct StepSequenceJob; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
struct nn::nex::StepSequenceJob {
    struct Step;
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    void Unk_15cc060(const nn::nex::StepSequenceJob::Step&);
    u8 _8[0x90];
};
struct Unk_1645570_Arg3;
struct Unk_24557b8_Inner : nn::nex::StepSequenceJob {
    Unk_24557b8_Inner() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {}
};
struct Unk_24557b8 : Unk_24557b8_Inner {
    void vf0();
    Unk_24557b8(u32, u64, void*);
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    Unk_1645570_Arg3* field_b0;
    u64 field_b8;
    u64 field_c0;
    u8 _c8[0x8];
    u32 field_d0;
    bool field_d4;
    u8 _d5[0x3];
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    void* field_e8;
    void* field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u32 field_140;
    u8 _144[0x4];
    u64 field_148;
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_24557b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_24557b8, field_150, 0x150);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_18, 0x18);
struct Unk_1645570_Arg3 {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1645570_Arg3, field_88, 0x88);
struct Unk_1645570_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1645570_S0, field_18, 0x18);
struct Unk_1645570_S1 {
    u64 _0[0x2];
    Unk_1645570_S0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1645570_S1, field_10, 0x10);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_15cbc00_Connection;
struct Unk_15bbc10;
struct Unk_15c90e0_Registry {
    void Unk_15cbc00(Unk_15cbc00_Connection* connection, u32 callId, const Unk_15bbc10& result);
};
void Unk_1645730(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}

// 0x7101645570
Unk_24557b8::Unk_24557b8(u32 a0, u64 a1, void* a2) {
    Unk_1645570_Arg3* p3_ = static_cast<Unk_1645570_Arg3*>(a2);
    new (reinterpret_cast<u8*>(this) + 0xc8) Unk_244dc08;
    __atomic_store_n(&field_d0, 1, __ATOMIC_RELEASE);
    new (reinterpret_cast<u8*>(this) + 0xc8) Unk_244f928;
    field_d4 = false;
    field_d8 = 0;
    field_e0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0;
    field_e8 = &field_e8;
    field_f0 = &field_e8;
    Unk_15bbc10 l0;
    l0.field_0 = 0x80010001;
    new (reinterpret_cast<Unk_15bbc10*>(field_120)) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    field_138 = 0;
    field_140 = 0;
    field_148 = 0;
    field_150 = 0;
    field_a0 = a0;
    field_98 = 0x1000;
    field_a8 = a1;
    field_b0 = p3_;
    field_b8 = 0;
    field_c0 = 0;
    if (p3_ != nullptr) {
        void* p0 = p3_->field_88;
        if (p0 != nullptr) {
            void* p1 = Unk_GetInstance<Unk_1645570_S1, 0x28>()->field_10->field_18;
            new (&l0) Unk_15bbc10(0x80010004);
            static_cast<Unk_15c90e0_Registry*>(p1)->Unk_15cbc00(static_cast<Unk_15cbc00_Connection*>(p0), 0, l0);
        }
    }
    new (&l0) Unk_244dbc8;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1645730));
    l0.field_10 = 0;
    l0.field_18 = "";
    reinterpret_cast<nn::nex::StepSequenceJob*>(this)->Unk_15cc060(*reinterpret_cast<nn::nex::StepSequenceJob::Step*>(&l0));
}
