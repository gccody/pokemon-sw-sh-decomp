// Scope: common
//
// The outer message of Unk_104b850.h: reading the inner message from a
// received one, making one of each tag, and its two implementations. Part of
// the segment 0x710104b850-0x710104bf60. Placeholder names: rename once the
// classes are known.
#include "unsorted/net_request/Unk_104b850.h"

#include <cstring>

// The tag: the first byte, 0 without bytes.
static u8 Unk_104b850_Tag(const u8* data) {
    return data != nullptr ? data[0] : 0;
}

// The inner message: what follows the tag.
static const u8* Unk_104b850_Inner(const u8* data) {
    return data != nullptr ? data + 1 : nullptr;
}

// 0x710104b850
Unk_6c2200_Optional<Unk_240caa8> Unk_104b850(const Unk_240b178_Base& message) {
    if (Unk_104b850_Tag(message.vf2()) != 0)
        return {};
    return Unk_240caa8(Unk_104b850_Inner(message.vf2()), message.vf3());
}

// 0x710104b950
Unk_6c2200_Optional<Unk_240b0a8> Unk_104b950(const Unk_240b178_Base& message) {
    if (Unk_104b850_Tag(message.vf2()) != 1)
        return {};
    return Unk_240b0a8(Unk_104b850_Inner(message.vf2()), message.vf3());
}

// NON_MATCHING: the same instructions, laid out differently: the original
// marks the inner message's bytes written in line after the size check (here
// it's moved after the empty return), and loads the message's value flag
// again after storing the result (here it's kept in a register), as in
// src/gflnet3/src/p2p/sync/ping/Unk_6c2200.cpp's Unk_6c2450.
// 0x710104ba50
Unk_6c2200_Optional<Unk_240b178> Unk_104ba50(const Unk_106c9a0_Source& source, u8 arg) {
    Unk_240b178 message;
    Unk_104b850_Context<1> context(message.field_8, sizeof(message.field_8));
    context.Write(0, 0, 0);
    Unk_6c2200_Optional<Unk_240ca78> inner = Unk_106c9a0(source, arg);
    if (inner) {
        Unk_104b850_Context<11> innerContext(context.Bytes(1, sizeof(message.field_8) - 1, 1),
                                             sizeof(Unk_240ca78::field_8));
        Unk_106c6c0(*inner, &innerContext);
        return message;
    }
    return {};
}

// NON_MATCHING: the same instructions, laid out differently: the original
// marks the inner message's bytes written in line after the size check (here
// it's moved after the empty return), and loads the message's value flag
// again after storing the result (here it's kept in a register), as in
// src/gflnet3/src/p2p/sync/ping/Unk_6c2200.cpp's Unk_6c2450.
// 0x710104bc30
Unk_6c2200_Optional<Unk_240b178> Unk_104bc30(const Unk_104a100& buffer, u64 index) {
    Unk_240b178 message;
    Unk_104b850_Context<1> context(message.field_8, sizeof(message.field_8));
    context.Write(0, 1, 0);
    Unk_6c2200_Optional<Unk_240b078> inner = Unk_104af20(buffer, index);
    if (inner) {
        Unk_104b850_Context<1> innerContext(context.Bytes(1, sizeof(message.field_8) - 1, 1),
                                            sizeof(Unk_240b078::field_8));
        Unk_104adb0(*inner, &innerContext);
        return message;
    }
    return {};
}

// Its destructor, 0x710104bc10 (and the deleting one, 0x710104be80), and
// vf2, 0x710104bdf0, are inline: emitted here with the vtable, after vf3.

// 0x710104be00
Unk_240b178_OptionalValue Unk_240b178::vf3() const {
    return field_16c;
}

// 0x710104be20
Unk_240b1a8::Unk_240b1a8(const u8* data, const Unk_240b178_OptionalValue& value)
    : field_8(data), field_10(value) {}

// claims Unk_240b1a8
// 0x710104be50
const u8* Unk_240b1a8::vf2() const {
    return field_8;
}

// 0x710104be60
Unk_240b178_OptionalValue Unk_240b1a8::vf3() const {
    return field_10;
}

// Its destructor, 0x710104bea0 (and the deleting one, 0x710104bec0), is inline too.
