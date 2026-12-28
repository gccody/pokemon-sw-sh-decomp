// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Job; } }
struct Unk_15dcdc0_Self_c0_8 {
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30(u32, void*);
    virtual void vf31(u32, void*);
};
struct Unk_15dcdc0_Self_c0 {
    u64 _0[0x1];
    Unk_15dcdc0_Self_c0_8* field_8;
    u8 _10[0x80];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15dcdc0_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dcdc0_Self_c0, field_90, 0x90);
struct Unk_15dcdc0_Self_318;
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x18];
    Unk_15dcdc0_Self_c0* field_c0;
    u8 _c8[0x188];
    Unk_15dcdc0_Self_c0** field_250;
    u8 _258[0xc0];
    Unk_15dcdc0_Self_318* field_318;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_250, 0x250);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_318, 0x318);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u64 _0[0x3];
};
struct Unk_15dcdc0_Self_318 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dcdc0_Self_318, field_10, 0x10);
class Unk_2450be8 {
public:
    void Unk_15daa60(bool ok);
};
u64 Unk_15ea560(void*, u64, u64);
void Unk_15dd760(void*, u32, Unk_15bbc10);
extern u8 Unk_1f3c0ff __attribute__((visibility("hidden")));

// 0x71015dcdc0
void Unk_15dcdc0(void* a0) {
    static_cast<Unk_2450be8*>(a0)->Unk_15daa60(true);
    u32 v0 = Unk_15ea560(static_cast<nn::nex::Job*>(a0)->field_318->field_10, reinterpret_cast<u64>(&Unk_1f3c0ff), 0);
    if (v0 != 0) {
        Unk_15dcdc0_Self_c0* p0 = static_cast<nn::nex::Job*>(a0)->field_c0;
        u64 r0 = Unk_15ea560(static_cast<nn::nex::Job*>(a0)->field_318->field_10, reinterpret_cast<u64>(&Unk_1f3c0ff), 0);
        Unk_15dcdc0_Self_c0_8* p1 = p0->field_8;
        if (p1 != nullptr) {
            u32 v1 = p0->field_90;
            if (v1 != 0) {
                p1->vf31(v1, p0);
            }
            if (static_cast<u32>(r0) != 0) {
                p0->field_8->vf30(static_cast<u32>(r0), p0);
            }
            p0->field_90 = static_cast<u32>(r0);
        } else {
            p0->field_90 = static_cast<u32>(r0);
        }
    }
    *static_cast<nn::nex::Job*>(a0)->field_250 = static_cast<nn::nex::Job*>(a0)->field_c0;
    static_cast<nn::nex::Job*>(a0)->field_c0 = nullptr;
    Unk_15dd760(a0, 2, Unk_15bbc10(0x10001));
    static_cast<nn::nex::Job*>(a0)->Unk_15c5ee0();
}
