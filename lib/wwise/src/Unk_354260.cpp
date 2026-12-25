// Scope: common
// Tells the sound engine when what a node reports changes with a call.
#include <types.h>

struct Unk_354260_Counts {
    u32 _0;
    u32 field_4;
    u32 _8;
    u32 field_c;
    u32 _10;
    u32 field_14;
    u32 _18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_354260_Counts, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_354260_Counts, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_354260_Counts, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_354260_Counts, field_1c, 0x1c);

struct Unk_354260_T {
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
    virtual u32 vf17();  // the kind of node
    u8 _8[0x30];
    u64* field_38;
    u8 _40[0x20];
    Unk_354260_Counts* field_60;
    u8 _68[8];
    void* field_70;
    u8 _78[8];
    void* field_80;
    void* field_88;
    u8 _90[0xa];
    u8 field_9a_0 : 1;
    u8 field_9a_1 : 3;
    u8 _9b;
    union {
        u32 field_9c;
        struct {
            u32 : 18;
            bool field_9c_18 : 1;
        };
    };
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x14];
    bool field_cc;
    bool HasCounts() const {
        return field_60 != nullptr && (field_60->field_4 != 0 || field_60->field_c != 0 ||
                                       field_60->field_14 != 0 || field_60->field_1c != 0);
    }
    bool IsActive() {
        if (HasCounts() || vf17() == 0xa || field_cc || (field_9c & 0x1080000) != 0 ||
            field_80 == nullptr || field_9a_1 != 0 || field_b0 != nullptr || field_88 != nullptr ||
            field_9c_18)
            return true;
        if (field_38 == nullptr)
            return false;
        if ((*field_38 & 0x280000000020) != 0)
            return true;
        return *field_38 >> 0x2c & 1;
    }
};
PKMN_OFFSET_ASSERT(Unk_354260_T, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_354260_T, field_cc, 0xcc);

void Unk_386410(void*, u32, u32);
void Unk_3c5b10(bool);
// 0x7100354260
void Unk_354260(void* a0, u32 a1, u32 a2) {
    Unk_354260_T* self = static_cast<Unk_354260_T*>(a0);
    bool was = self->IsActive();
    Unk_386410(self, a1, a2);
    if (was != self->IsActive() && self->field_70 != nullptr)
        Unk_3c5b10(true);
}
