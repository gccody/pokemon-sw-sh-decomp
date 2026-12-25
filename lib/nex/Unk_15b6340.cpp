// Scope: common
// A server protocol's call 7: its four arguments read from the request, then the
// reply's method.
#include <types.h>
#include <nn/nex/ByteStream.h>
namespace nn { namespace nex { struct Message; } }

struct Unk_15b6340_Arg2 {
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
    virtual void vf30(void*, void*, void*, void*);
};
struct nn::nex::Message {
    void Unk_1630a90(u32);
};
void Unk_15c8ce0_read(nn::nex::ByteStream*, bool&);

// 0x71015b6340
void Unk_15b6340(void* a0, void* a1, void* a2) {
    nn::nex::ByteStream* s = static_cast<nn::nex::ByteStream*>(a0);
    Unk_15b6340_Arg2* p2_ = static_cast<Unk_15b6340_Arg2*>(a2);
    u32 l0;
    nn::nex::ReadField(s, l0);
    if (s->m_error) return;
    bool l1;
    Unk_15c8ce0_read(s, l1);
    if (s->m_error) return;
    u32 l2;
    if (!nn::nex::ReadField(s, l2)) return;
    u32 l3;
    if (!nn::nex::ReadField(s, l3)) return;
    p2_->vf30(&l0, &l1, &l2, &l3);
    static_cast<nn::nex::Message*>(a1)->Unk_1630a90(0x8007);
}
