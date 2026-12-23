// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

struct Unk_15b7a70;
struct Unk_15b7d40;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct Message; } }
struct Unk_15b6230_Arg2 {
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
    virtual void vf29(void*, void*, void*, void*, void*, void*);
};
struct nn::nex::Message {
    void Unk_1630a90(u32);
};
struct Unk_15b6230_S0 {
    u32 _0[0x3];
};
struct Unk_15b6230_S1 {
    u32 _0[0x1];
};
void Unk_15b7a70_set(Unk_15b7a70*);
void Unk_15c8ad0(void*, u64, u64);
u64 Unk_15b7d40_get(const Unk_15b7d40*);
void Unk_162cec0_write(nn::nex::ByteStream*, const nn::nex::String&);

// 0x71015b6230
void Unk_15b6230(void*, void* a1, void* a2) {
    Unk_15b6230_Arg2* p2_ = static_cast<Unk_15b6230_Arg2*>(a2);
    u64 l6;
    u32 l2;
    Unk_15b6230_S0 l0;
    Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
    nn::nex::String l1;
    u32 l3;
    Unk_15b6230_S1 l4;
    u32 l5;
    p2_->vf29(&l2, &l0, &l1, &l3, &l4, &l5);
    static_cast<nn::nex::Message*>(a1)->Unk_1630a90(0x8006);
    Unk_15c8ad0(a1, reinterpret_cast<u64>(&l2), 4);
    l6 = Unk_15b7d40_get(reinterpret_cast<const Unk_15b7d40*>(&l0));
    Unk_15c8ad0(a1, reinterpret_cast<u64>(&l6), 8);
    Unk_162cec0_write(static_cast<nn::nex::ByteStream*>(a1), l1);
    Unk_15c8ad0(a1, reinterpret_cast<u64>(&l3), 2);
    Unk_15c8ad0(a1, reinterpret_cast<u64>(&l4), 4);
    Unk_15c8ad0(a1, reinterpret_cast<u64>(&l5), 4);
}
