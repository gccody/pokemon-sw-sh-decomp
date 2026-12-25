// Scope: common
// A protocol's answer to a message with three numbers.
#include <nn/nex/ByteStream.h>
#include <nn/nex/Message.h>

struct Unk_15b60f0_Handler {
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
    virtual void vf28(const u32& a1, const u32& a2, const u32& a3);
};

// 0x71015b60f0
void Unk_15b60f0(nn::nex::ByteStream* stream,
                 nn::nex::Message* answer,
                 Unk_15b60f0_Handler* handler) {
    u32 first;
    u32 second;
    u32 third;
    ReadField(stream, first);
    if (stream->m_error)
        return;
    if (!ReadField(stream, second))
        return;
    if (!ReadField(stream, third))
        return;
    handler->vf28(first, second, third);
    answer->Unk_1630a90(0x8005);
}
