// Scope: common
#include <types.h>

void* Unk_3045e0(s32, u64);
extern s32 Unk_237e820;

struct Unk_385140_Self {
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
    virtual void vf48(u32);  // slot 48 (0x180)
    u8 _8[0x80];
    u32* field_88;
    u8 _90[0x8];
    u32 field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_385140_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_385140_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_385140_Self, field_9c, 0x9c);

// Reads the next word into the node's four words, which are allocated when the first one that isn't
// 0 comes.
static inline bool Unk_385140_Word(Unk_385140_Self* self, u8** cursor, u32 index) {
    u32 v = *reinterpret_cast<u32*>(*cursor);
    *cursor += 4;
    u32* buf = self->field_88;
    if (v != 0 && buf == nullptr) {
        buf = static_cast<u32*>(Unk_3045e0(Unk_237e820, 0x10));
        self->field_88 = buf;
        if (buf != nullptr) {
            u64* words = reinterpret_cast<u64*>(buf);
            words[0] = 0;
            words[1] = 0;
        }
        buf = self->field_88;
        if (buf == nullptr) {
            return false;
        }
    }
    if (buf != nullptr) {
        buf[index] = v;
        self->vf48(0);
    }
    return true;
}

// 0x7100385140: reads a node's settings.
u32 Unk_385140(void* a0, void* a1) {
    Unk_385140_Self* self = static_cast<Unk_385140_Self*>(a0);
    u8** cursor = static_cast<u8**>(a1);
    u8* p = *cursor;
    u8 b = *p;
    *cursor = p + 1;
    u32 bits = self->field_98;
    if (b & 1) {
        self->field_98 = bits | 0x200000;
    } else {
        self->field_98 = bits & ~0x200000u;
    }
    self->vf48(0);
    self->field_9c = (self->field_9c & ~(1u << 18)) | (((b >> 1) & 1u) << 18);
    bits = self->field_98;
    if (b & 4) {
        self->field_98 = bits | 0xc3c00000u;
    } else {
        self->field_98 = bits & 0x3c3fffffu;
    }
    self->vf48(0);
    if (b & 8) {
        if (!Unk_385140_Word(self, cursor, 0))
            return 0x34;
        if (!Unk_385140_Word(self, cursor, 1))
            return 0x34;
        if (!Unk_385140_Word(self, cursor, 2))
            return 0x34;
        if (!Unk_385140_Word(self, cursor, 3))
            return 0x34;
        return 1;
    }
    for (u32 i = 0; i < 4; ++i) {
        if (self->field_88 == nullptr) {
            return 1;
        }
        self->field_88[i] = 0;
        self->vf48(0);
    }
    return 1;
}
