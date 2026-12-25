// Scope: common
#include <types.h>

struct Unk_3872c0_Count {
    u8 _0[8];
    u32 field_8;
    void* field_10;
    u8 _18[0x70];
    u16 field_88;
    u16 field_8a;
    u8 _8c[4];
    s16 field_90;
    u8 _92[2];
    s16 field_94;
    u16 field_96;
};
PKMN_OFFSET_ASSERT(Unk_3872c0_Count, field_90, 0x90);
struct Unk_3872c0_Node {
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
    virtual bool vf37(u16 a1);
    virtual void vf38(u16 a1);
};
struct Unk_3872c0_Self {
    u8 _0[0x70];
    Unk_3872c0_Count* field_70;
    Unk_3872c0_Node* field_78;
    Unk_3872c0_Node* field_80;
};
bool Unk_382f60(void* a0);
// 0x71003872c0
bool Unk_3872c0(Unk_3872c0_Self* self, u16 a1) {
    u32 flags = a1;
    bool result = Unk_382f60(self);
    Unk_3872c0_Count* count = self->field_70;
    if (count != nullptr) {
        ++count->field_94;
        if ((flags & 1) != 0) {
            ++count->field_96;
        }
    }
    if ((flags & 1) != 0 && self->field_80 != nullptr) {
        a1 = flags & ~1;
        result &= self->field_80->vf37(1);
    }
    if (self->field_78 != nullptr) {
        result &= self->field_78->vf37(a1);
    }
    return result;
}

void Unk_381f40(void* self);
// 0x71003873c0: the reverse
void Unk_3873c0(Unk_3872c0_Self* self, u16 a1) {
    u32 flags = a1;
    bool flag = (flags & 1) != 0;
    Unk_3872c0_Count* count = self->field_70;
    if (count != nullptr) {
        --count->field_94;
        if (flag)
            --count->field_96;
        count = self->field_70;
        if (count->field_90 <= 0 && count->field_94 <= 0 && count->field_88 == 0 && count->field_8a == 0 &&
            count->field_10 == nullptr && count->field_8 == 0)
            Unk_381f40(self);
    }
    if (flag && self->field_80 != nullptr) {
        a1 = flags & ~1;
        self->field_80->vf38(1);
    }
    if (self->field_78 != nullptr)
        self->field_78->vf38(a1);
}
