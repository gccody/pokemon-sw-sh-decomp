// Scope: common
// Members of the kinds of actions: reads of their flags from a bank, and what
// the kinds that stop, pause and resume do. Placeholder names.
#include "Unk_33d920.h"
#include "Unk_BankRead.h"

struct Unk_35f4e0_Item;
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();  // releases
};
struct Unk_23837d0_Child;

// What an action is done on.
struct Unk_33ce70_Arg {
    u8 field_0[0x38];
    u32 field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_33ce70_Arg, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33ce70_Arg, field_40, 0x40);

extern void* Unk_24bbbc0;

Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item* self);
u32 Unk_33d080(void* self, u32 kind, unsigned long object, u32 id);
void Unk_33d150(void* self, u32 kind, unsigned long object, u32 id);
void Unk_339930(void* self, Unk_23837d0_Child* target, void* object, u32 id);
void Unk_339cd0(void* self, void* target, unsigned long object, bool flag, u32 id);
void Unk_33a0e0(void* self, void* target, unsigned long object, bool flag, u32 id);
void Unk_33b010(void* self, unsigned long object, void* exceptions, bool flag, u32 id);
void Unk_33b510(void* self, unsigned long object, void* exceptions, u32 id);
void Unk_33bd80(void* self, unsigned long object, void* exceptions, bool flag, u32 id);

static inline Unk_33e810_Result* Unk_33ce00_Target(Unk_33ce00_T* self) {
    return Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
}

// 0x710033ce70
u32 Unk_33ce70(Unk_33ce00_T* self, Unk_33ce70_Arg* arg) {
    unsigned long object = reinterpret_cast<unsigned long>(arg->field_40);
    switch (self->field_34) {
    case 0x102:
    case 0x103: {
        Unk_33e810_Result* target = Unk_33ce00_Target(self);
        if (target == nullptr)
            return 1;
        u32 result =
            Unk_33d080(self, 0, object, arg->field_38);
        Unk_339930(Unk_24bbbc0, reinterpret_cast<Unk_23837d0_Child*>(target), reinterpret_cast<void*>(object),
                   arg->field_38);
        target->vf3();
        return result;
    }
    case 0x104:
    case 0x105:
        Unk_33d150(self, 0, object, arg->field_38);
        Unk_33b510(Unk_24bbbc0, object, &self->field_38, arg->field_38);
        return 1;
    default:
        return 1;
    }
}

// 0x710033cf60
u32 Unk_33cf60(Unk_33ce00_T* self, u8*& data) {
    u8 bits = Unk_ReadBank<u8>(data);
    self->field_48_0 = (bits & 2) != 0;
    self->field_48_1 = (bits & 4) != 0;
    return 1;
}

// 0x710033faa0
u32 Unk_33faa0(Unk_33ce00_T* self, Unk_33ce70_Arg* arg) {
    unsigned long object = reinterpret_cast<unsigned long>(arg->field_40);
    switch (self->field_34) {
    case 0x202:
    case 0x203: {
        Unk_33e810_Result* target = Unk_33ce00_Target(self);
        if (target == nullptr)
            return 1;
        u32 result =
            Unk_33d080(self, 1, object, arg->field_38);
        Unk_339cd0(Unk_24bbbc0, target, object, self->field_48_0, arg->field_38);
        target->vf3();
        return result;
    }
    case 0x204:
    case 0x205:
        Unk_33d150(self, 1, object, arg->field_38);
        Unk_33b010(Unk_24bbbc0, object, &self->field_38, self->field_48_0, arg->field_38);
        return 1;
    default:
        return 1;
    }
}

// 0x710033fb90
u32 Unk_33fb90(Unk_33ce00_T* self, u8*& data) {
    u8 bits = Unk_ReadBank<u8>(data);
    self->field_48_0 = (bits & 1) != 0;
    self->field_48_1 = (bits & 2) != 0;
    self->field_48_2 = (bits & 4) != 0;
    return 1;
}

// 0x710033fca0
u32 Unk_33fca0(Unk_33ce00_T* self, Unk_33ce70_Arg* arg) {
    unsigned long object = reinterpret_cast<unsigned long>(arg->field_40);
    switch (self->field_34) {
    case 0x302:
    case 0x303: {
        Unk_33e810_Result* target = Unk_33ce00_Target(self);
        if (target == nullptr)
            return 1;
        u32 result =
            Unk_33d080(self, 2, object, arg->field_38);
        Unk_33a0e0(Unk_24bbbc0, target, object, self->field_48_0, arg->field_38);
        target->vf3();
        return result;
    }
    case 0x304:
    case 0x305:
        Unk_33d150(self, 2, object, arg->field_38);
        Unk_33bd80(Unk_24bbbc0, object, &self->field_38, self->field_48_0, arg->field_38);
        return 1;
    default:
        return 1;
    }
}

// 0x710033fd90
u32 Unk_33fd90(Unk_33ce00_T* self, u8*& data) {
    u8 bits = Unk_ReadBank<u8>(data);
    self->field_48_0 = (bits & 1) != 0;
    self->field_48_1 = (bits & 2) != 0;
    self->field_48_2 = (bits & 4) != 0;
    return 1;
}

// 0x710033dd00
void Unk_33dd00(Unk_33d850_T* self, u64 target) {
    self->field_30 = static_cast<u32>(target);
    self->field_36_6 = target >> 32 & 1;
}
