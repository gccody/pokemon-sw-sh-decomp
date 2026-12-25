// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15f0830_Self;
namespace nn { namespace nex { struct InetAddress; } }
struct Unk_15d7110_Arg1 {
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
    virtual void vf16(s32);
    u8 _8[0x8];
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x58];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15d7110_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d7110_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d7110_Arg1, field_78, 0x78);
struct Unk_15d7110_Result;
struct Unk_15d7110_S0 {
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
    virtual Unk_15d7110_Result* vf15();
};
struct Unk_15d7110_S1 {
    u64 _0[0x1d];
    Unk_15d7110_S0* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_15d7110_S1, field_e8, 0xe8);
struct Unk_15d7110_S2 {
    u64 _0[0x2];
    Unk_15d7110_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d7110_S2, field_10, 0x10);
struct Unk_15d7110_Result_18;
struct Unk_15d7110_Result {
    u64 _0[0x3];
    Unk_15d7110_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15d7110_Result, field_18, 0x18);
struct Unk_15d7110_Self {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d7110_Self, field_58, 0x58);
struct Unk_15d7110_Result_18 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d7110_Result_18, field_90, 0x90);
u32 Unk_1618500(void*);
void Unk_15e9b40(void*);
void Unk_15ef520(Unk_15f0830_Self*, const nn::nex::InetAddress&, const nn::nex::InetAddress&, bool);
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

// 0x71015d7110
void Unk_15d7110(void* a0, void* a1) {
    Unk_15d7110_Self* self = static_cast<Unk_15d7110_Self*>(a0);
    Unk_15d7110_Arg1* p1_ = static_cast<Unk_15d7110_Arg1*>(a1);
    if (Unk_1618500(self->field_58) == 0) {
        return;
    }
    p1_->vf16(-1);
    p1_->vf14();
    Unk_15d7110_Result* r0 = Unk_GetInstance<Unk_15d7110_S2, 0x18>()->field_10->field_e8->vf15();
    if (p1_->field_78 == 0) {
        Unk_15e9b40(p1_->field_10);
    }
    void* p0 = p1_->field_18;
    Unk_15ef520(reinterpret_cast<Unk_15f0830_Self*>(r0->field_18->field_90), *static_cast<nn::nex::InetAddress*>(p0), *reinterpret_cast<nn::nex::InetAddress*>(self->field_58), true);
}
