// Scope: common
//
// The inner message of tag 1 (Unk_104b850.h): a header, then up to 300 bytes of a block of
// data. Writing one into another message, and making one of a chunk of the block. Part of
// the segment 0x710104a100-0x710104b2f0. Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "unsorted/net_request/Unk_104b850.h"

struct Unk_104a170;
struct Unk_104a180;
struct Unk_104a300;
struct Unk_104a290_Result {
    u8 field_0;
    u64 field_8;
};
u32 Unk_104a170_getField0(const Unk_104a170* self);
u64 Unk_104a180_get(const Unk_104a180* self);
u16 Unk_104a300_call(const Unk_104a300* self);
void* Unk_104a1e0(void* self, u64 index);
Unk_104a290_Result Unk_104a290(void* self, u64 index);
void Unk_104abb0(void* header, void* context);
class Unk_104a100 {
public:
    u64 Unk_104a1a0() const;
};

// The header (Unk_104ab60, src/contents/comp_organize/source/state/Unk_f47da0.h), with a
// constructor.
struct Unk_104adb0_Values {
    Unk_104adb0_Values(u32 id, u16 size, u8 count, u8 index, u16 sum)
        : field_0(id), field_4(size), field_6(count), field_7(index), field_8(sum) {}

    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 field_7;
    u16 field_8;
};

// The header at the start of a message's bytes: all 0 without bytes.
inline Unk_104adb0_Values Unk_104adb0_Header(const u8* data) {
    const Unk_104adb0_Values* header = reinterpret_cast<const Unk_104adb0_Values*>(data);
    if (header == nullptr)
        return Unk_104adb0_Values(0, 0, 0, 0, 0);
    return Unk_104adb0_Values(header->field_0, header->field_4, header->field_6, header->field_7,
                              header->field_8);
}

// The chunk: what follows the header.
inline const u8* Unk_104adb0_Chunk(const u8* data) {
    return data != nullptr ? data + 0xa : nullptr;
}

// 0x710104adb0
// NON_MATCHING: the header's five values are put together in another order (the same
// instructions with four registers permuted).
void Unk_104adb0(const Unk_240b078& message, Unk_104b850_Context<1>* context) {
    if (context == nullptr)
        return;
    Unk_104adb0_Values header = Unk_104adb0_Header(message.vf2());
    Unk_6c2200_Optional<Unk_104b850_Context<1>> part = context->Part(0, 0xa);
    Unk_104abb0(&header, part ? &part.m_value : nullptr);
    u8* to = context->Bytes(0xa, 0x12c, 5);
    memcpy(to, Unk_104adb0_Chunk(message.vf2()), 0x12c);
}

// 0x710104af20
// NON_MATCHING: two registers are swapped, the flag is tested as 64 bits wide, and the empty
// return and the chunk's null case are laid out earlier than the original's.
Unk_6c2200_Optional<Unk_240b078> Unk_104af20(const Unk_104a100& buffer, u64 index) {
    void* self = const_cast<Unk_104a100*>(&buffer);
    const Unk_104a290_Result size = Unk_104a290(self, index);
    if (size.field_0 == 0)
        return {};
    Unk_240b078 message;
    Unk_104b850_Context<1> context(message.field_8, sizeof(message.field_8));
    Unk_104adb0_Values header(Unk_104a170_getField0(static_cast<const Unk_104a170*>(self)),
                              Unk_104a180_get(static_cast<const Unk_104a180*>(self)),
                              buffer.Unk_104a1a0(), index,
                              Unk_104a300_call(static_cast<const Unk_104a300*>(self)));
    {
        Unk_6c2200_Optional<Unk_104b850_Context<1>> part = context.Part(0, 0xa);
        Unk_104abb0(&header, part ? &part.m_value : nullptr);
    }
    u8* to = context.Bytes(0xa, 0x12c, 5);
    memcpy(to, Unk_104a1e0(self, index), size.field_8);
    return message;
}
