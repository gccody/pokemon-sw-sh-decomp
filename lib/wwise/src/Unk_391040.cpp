// Scope: common
// Wwise: reads a container that plays its children at random or in sequence from a bank. Placeholder names.
#include <types.h>
#include "wwise/src/Unk_BankRead.h"

struct Unk_347550_Obj;

// What the container plays.
struct Unk_391040_List {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3();
    virtual u32 vf4();
    virtual u32 vf5(u16 index);
    virtual u32 vf6(u32 id, s32 weight);  // adds one: 1, or 0xf
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(u32 id);  // whether it has one
};

void Unk_3931b0(void* self);
struct Unk_391040_Self {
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
    virtual u32 vf11(u32 id);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();

    u8 _8[8];
    u32 field_10;
    u8 _14[0xa4];
    void* field_b8;  // the children
    u32 field_c0;
    u32 field_c4;
    Unk_391040_List* field_c8;
    u8 _d0[0x18];
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
    s16 field_f4;
    s16 field_f6;
    s16 field_f8;
    u16 field_fa;
    u8 field_fc_0 : 4;
    u8 field_fc_4 : 2;
    u8 field_fc_6 : 2;
    u8 : 0;
    u8 field_fd_0 : 3;  // 1: in sequence
    u8 field_fd_3 : 1;
    u8 field_fd_4 : 1;
    u8 field_fd_5 : 1;  // back and forth
    u8 field_fd_6 : 1;
    u8 field_fd_7 : 1;
    u8 field_fe_0 : 1;
    u8 field_fe_1 : 7;

    void Set_fd_5(bool value) { field_fd_5 = value; }
    void Set_fd_4(bool value) {
        if (field_fd_4 != value) {
            field_fd_4 = value;
            Unk_3931b0(this);
        }
    }
    void Set_fd_6(bool value) {
        if (field_fd_6 != value) {
            field_fd_6 = value;
            Unk_3931b0(this);
        }
    }
    void Set_fd_7(bool value) {
        if (field_fd_7 != value) {
            field_fd_7 = value;
            Unk_3931b0(this);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_391040_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_391040_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_391040_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_391040_Self, field_fa, 0xfa);

extern u32 Unk_237e820;
extern u64 Unk_24bbbe0;
void* Unk_3045e0(s32 pool, u64 size);
void Unk_349be0_update(u64, u32, u32, u32);
u32 Unk_385430(void*, u8**, u32*, bool);
u32 Unk_391410(void* self, u32 mode);

// 0x7100391040
u32 Unk_391040(Unk_347550_Obj* a0, u32* a1, u32 a2) {
    Unk_391040_Self* self = reinterpret_cast<Unk_391040_Self*>(a0);
    u8* data = reinterpret_cast<u8*>(a1);
    u32 size = a2;
    if (self->vf17() != 2) {
        Unk_349be0_update(Unk_24bbbe0, self->field_10, 2, self->vf17());
        return 0x5a;
    }
    data += sizeof(u32);
    u32 result = Unk_385430(self, &data, &size, false);
    if (result != 1)
        return result;
    s16 loop = Unk_ReadBank<s16>(data);
    s16 low = Unk_ReadBank<s16>(data);
    s16 high = Unk_ReadBank<s16>(data);
    if (loop == 0) {
        low = 0;
        high = 0;
    }
    self->field_f4 = loop;
    self->field_f6 = low;
    self->field_f8 = high;
    f32 time = Unk_ReadBank<f32>(data);
    f32 timeLow = Unk_ReadBank<f32>(data);
    f32 timeHigh = Unk_ReadBank<f32>(data);
    u16 avoid = Unk_ReadBank<u16>(data);
    u8 transition = Unk_ReadBank<u8>(data);
    u8 random = Unk_ReadBank<u8>(data);
    u8 mode = Unk_ReadBank<u8>(data);
    u8 flags = Unk_ReadBank<u8>(data);
    result = Unk_391410(self, mode);
    if (result != 1)
        return result;
    self->field_e8 = time;
    self->field_ec = timeLow;
    self->field_f0 = timeHigh;
    if (self->field_fa != avoid) {
        self->field_fa = avoid;
        Unk_3931b0(self);
    }
    if (self->field_fc_0 != transition) {
        self->field_fc_0 = transition;
        Unk_3931b0(self);
    }
    bool flag1 = (flags & 2) != 0;
    bool flag2 = (flags & 4) != 0;
    bool flag3 = (flags & 8) != 0;
    bool flag4 = (flags & 16) != 0;
    if (self->field_fc_4 != random) {
        self->field_fc_4 = random;
        Unk_3931b0(self);
    }
    self->Set_fd_4(flag1);
    self->Set_fd_5(flag2);
    self->Set_fd_6(flag3);
    self->Set_fd_7(flag4);
    u32 count = Unk_ReadBank<u32>(data);
    if (count != 0) {
        self->field_b8 = Unk_3045e0(Unk_237e820, sizeof(void*) * count);
        if (self->field_b8 == nullptr)
            return 0x34;
        self->field_c4 = count;
        for (u32 i = 0; i < count; ++i) {
            u32 child = Unk_ReadBank<u32>(data);
            result = self->vf11(child);
            if (result != 0xf && result != 1)
                break;
        }
        if (result != 1)
            return result;
    }
    u16 items = Unk_ReadBank<u16>(data);
    for (u32 i = 0; i < items; ++i) {
        u32 id = Unk_ReadBank<u32>(data);
        s32 weight = Unk_ReadBank<s32>(data);
        if (weight != 50000)
            self->field_fd_3 = 1;
        if (self->field_fd_0 != 1 && self->field_c8->vf9(id))
            return 0x23;
        u32 added = self->field_c8->vf6(id, weight);
        if (added != 0xf) {
            if (added != 1)
                return added;
            Unk_3931b0(self);
        }
    }
    return 1;
}
