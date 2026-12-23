// Scope: common
// The client protocols' slot 21, one per protocol: a message's method number picks the
// function to hand it to in the protocol's table. Six functions of one helper;
// placeholder names.
#include <types.h>

#include "Unk_164e150.h"

namespace nn {
namespace nex {
class ByteStream;
}
}  // namespace nn

// 0x7101630ba0: the message's method number (its top bit is another flag).
u32 Unk_1630ba0(nn::nex::ByteStream* message);
// 0x710162efb0
void Unk_162efb0(const Unk_15bbc10& result);

typedef void (*Unk_158ebd0_Handler)(nn::nex::ByteStream* message, void* arg);

template <u32 Count>
static inline void Unk_158ebd0_Dispatch(Unk_158ebd0_Handler const (&handlers)[Count],
                                        nn::nex::ByteStream* message, void* arg) {
    s32 index = static_cast<s32>(Unk_1630ba0(message) & 0x7fff) - 1;
    if (static_cast<u32>(index) >= Count) {
        Unk_162efb0(Unk_15bbc10(0x80010002));
        return;
    }
    if (handlers[index] != nullptr)
        handlers[index](message, arg);
}

extern Unk_158ebd0_Handler Unk_27f20d8[52];

// 0x710158ebd0
void Unk_158ebd0(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f20d8, message, arg);
}

extern Unk_158ebd0_Handler Unk_27f2340[69];

// 0x71015a4da0
void Unk_15a4da0(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f2340, message, arg);
}

extern Unk_158ebd0_Handler Unk_27f25d0[15];

// 0x71015af940
void Unk_15af940(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f25d0, message, arg);
}

extern Unk_158ebd0_Handler Unk_27f2948[7];

// 0x71015b6480
void Unk_15b6480(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f2948, message, arg);
}

extern Unk_158ebd0_Handler Unk_27f2988[3];

// 0x71015b6580
void Unk_15b6580(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f2988, message, arg);
}

extern Unk_158ebd0_Handler Unk_27f9c50[10];

// 0x7101650d30
void Unk_1650d30(void* /*self*/, nn::nex::ByteStream* message, void* arg) {
    Unk_158ebd0_Dispatch(Unk_27f9c50, message, arg);
}
