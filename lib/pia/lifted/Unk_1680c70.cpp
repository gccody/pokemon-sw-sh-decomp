// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace local { struct LocalProtocol; } } }
struct Unk_1680c70_Result;
struct Unk_1680c70_Self_308;
struct nn::pia::local::LocalProtocol {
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
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual Unk_1680c70_Result* vf51(u64);
    bool Unk_1692ea0();
    u8 _8[0x300];
    Unk_1680c70_Self_308* field_308;
    u8 _310[0x108];
    u32 field_418;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_308, 0x308);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalProtocol, field_418, 0x418);
struct Unk_1680c70_Self_308 {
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
    virtual u16 vf10();
    virtual u64 vf11();
};
struct Unk_1680c70_Result {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_1680c70_Result, field_9, 0x9);

// 0x7101680c70
nn::pia::Unk_165e060 Unk_1680c70(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    if (!static_cast<nn::pia::local::LocalProtocol*>(a0)->Unk_1692ea0() || static_cast<nn::pia::local::LocalProtocol*>(a0)->field_418 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308->vf10();
    if (static_cast<nn::pia::local::LocalProtocol*>(a0)->vf23() >= v0) {
        u8 v1 = static_cast<nn::pia::local::LocalProtocol*>(a0)->vf51(static_cast<nn::pia::local::LocalProtocol*>(a0)->field_308->vf11())->field_9;
        u32 v2 = v0 - v1;
        if (v0 > v1) {
            *p1_ = static_cast<u16>(v2);
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    *p1_ = 0;
    return nn::pia::Unk_165e060Value<0>();
}
