// Scope: common
// The messages a protocol's reader has, each read and given to the protocol.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_173ab60;
struct Unk_173ab60_arg1;
// A message that a packet's reader gives, with what lib/pia/common/Unk_173e1e0.cpp has inline.
struct Unk_173e5e0_Message {
    u32 Size() const {
        u32 size = 1;
        if (field_38 & 1) {
            size += 1;
        }
        if (field_38 & 2) {
            size += 2;
        }
        if (field_38 & 4) {
            size += 4;
        }
        if (field_38 & 8) {
            size += 8;
        }
        if (field_38 & 0x10) {
            size += 8;
        }
        return size;
    }
    const u8* Data() const { return field_8 + Size(); }

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 _39[0x1f];
    u8 field_58[8];
};
struct Unk_1671770_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    u8 _8[0x8];
    void* field_10;
    u8 _18[0xb8];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1671770_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1671770_Self, field_d0, 0xd0);
struct Unk_24584e8 {
    Unk_24584e8();
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0xc];
};
PKMN_OFFSET_ASSERT(Unk_24584e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24584e8, field_8, 0x8);
struct Unk_173ab60_Result_0 {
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
    virtual bool vf20();
    virtual void vf21();
};
struct Unk_1671770_Local78 {
    void* field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1671770_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1671770_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1671770_Local78, field_c, 0xc);
Unk_173ab60_Result_0** Unk_173ab60_call(Unk_173ab60*, const Unk_173ab60_arg1*);
const Unk_173e5e0_Message* Unk_173ab40(void*);
nn::pia::Unk_165e060 Unk_1674f90(void*, void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1674160(u64, void*, u64);

// 0x7101671770
void Unk_1671770(void* a0) {
    Unk_1671770_Self* self = static_cast<Unk_1671770_Self*>(a0);
    void* readers = self->field_10;
    u32 type = self->vf3();
    Unk_173ab60_Result_0** reader;
    {
        u32 key = type;
        reader = Unk_173ab60_call(static_cast<Unk_173ab60*>(readers), reinterpret_cast<const Unk_173ab60_arg1*>(&key));
    }
    (*reader)->vf19();
    while (!(*reader)->vf20()) {
        const Unk_173e5e0_Message* message = Unk_173ab40(reader);
        Unk_24584e8 header;
        nn::pia::Unk_165e060 result = Unk_1674f90(&header, const_cast<u8*>(message->Data()), message->field_0);
        memcpy(self->field_d0, message->Data(), message->field_0);
        u32 size = message->field_0;
        u32 kind = header.field_8;
        Unk_1671770_Local78 data;
        data.field_0 = self->field_d0;
        data.field_8 = size;
        data.field_c = kind;
        Unk_1674160(reinterpret_cast<u64>(self), &data, reinterpret_cast<u64>(message->field_58));
        (*reader)->vf21();
    }
}
