// Scope: common
// The block store's writes of a u32 and a u8 by key (src/unsorted/families/
// Unk_13471e0.h: as its Unk_13456e0, with the value's own functions), and the
// functions of the object Unk_24ba4e0 holds at +0x290
// (src/unsorted/unk_133d350/Unk_134c2b0.h). Placeholder names: rename once
// the classes are known.
#include "unsorted/unk_133d350/Unk_134c2b0.h"

#include "unsorted/families/Unk_13471e0.h"

// 0x710134ddb0, 0x710134e4a0: whether an entry holds a u32 (a u8).
bool Unk_134ddb0(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry);
bool Unk_134e4a0(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry);
// 0x710134df00, 0x710134e5f0: write over an entry (as Unk_1347350).
bool Unk_134df00(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u32& value);
bool Unk_134e5f0(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u8& value);
// 0x710134e130, 0x710134e820: add an entry (as Unk_13475a0).
bool Unk_134e130(Unk_13471e0_Store* self, const u32& key, const u32& value);
bool Unk_134e820(Unk_13471e0_Store* self, const u32& key, const u8& value);

// 0x710134c2b0: writes a u32.
bool Unk_134c2b0(Unk_13471e0_Store* self, const u32& key, const u32& value) {
    nn::os::LockMutex(&self->field_78);
    bool ok;
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        ok = false;
    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        if (!Unk_134ddb0(self, entry) && self->field_58 != nullptr)
            self->field_58->vf11(&key);
        ok = Unk_134df00(self, entry, value);
    } else {
        ok = Unk_134e130(self, key, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x710134c3e0: writes a u8.
bool Unk_134c3e0(Unk_13471e0_Store* self, const u32& key, const u8& value) {
    nn::os::LockMutex(&self->field_78);
    bool ok;
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        ok = false;
    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        if (!Unk_134e4a0(self, entry) && self->field_58 != nullptr)
            self->field_58->vf11(&key);
        ok = Unk_134e5f0(self, entry, value);
    } else {
        ok = Unk_134e820(self, key, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x710134c510
s32 Unk_134c510(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return index == 0 ? object->field_60 : object->field_62;
}

// 0x710134c530
void Unk_134c530(Unk_13b09f0_Object* self, s32 index, s16 value) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    if (index == 0)
        object->field_60 = value;
    else
        object->field_62 = value;
}

// 0x710134c610
u8 Unk_134c610(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return index == 0 ? object->field_72 : object->field_73;
}

// 0x710134c630: the step of a value.
s32 Unk_134c630(Unk_13b09f0_Object* self, s32 value) {
    return Unk_134c2b0_Step(value);
}

// 0x710134c550: the step of field_72.
s32 Unk_134c550(Unk_13b09f0_Object* self, s32 index) {
    return Unk_134c630(self, Unk_134c610(self, index));
}

// 0x710134c6e0: the step of field_74.
s32 Unk_134c6e0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return Unk_134c630(self, index == 0 ? object->field_74 : object->field_75);
}

// 0x710134c7a0: counts one (up to 9,999,999) in field_64, and in field_6c
// (back to 200 past 300); field_70 goes round 1-10 when field_72 is at its
// last step.
// NON_MATCHING: the original stores the incremented count and then 200 on a
// branch (`b.ls` over it); here the two stores become one of a csinc.
void Unk_134c7a0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    if (index == 0) {
        if (object->field_64 < 9999999) {
            object->field_64++;
            if (++object->field_6c > 300)
                object->field_6c = 201;
            if (object->field_72 == 33) {
                u8 next = object->field_70 + 1;
                object->field_70 = next > 10 ? 1 : next;
            }
        }
    } else {
        if (object->field_68 < 9999999) {
            object->field_68++;
            if (++object->field_6e > 300)
                object->field_6e = 200;
            if (object->field_73 == 33) {
                u8 next = object->field_71 + 1;
                object->field_71 = next > 10 ? 1 : next;
            }
        }
    }
}

// 0x710134c880
s32 Unk_134c880(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return index == 0 ? object->field_64 : object->field_68;
}

// 0x710134c8a0
s32 Unk_134c8a0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return index == 0 ? object->field_6c : object->field_6e;
}

// 0x710134c8c0
void Unk_134c8c0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    if (index == 0)
        object->field_70 = 0;
    else
        object->field_71 = 0;
}

// 0x710134c8e0: one up for field_72 (up to 33), and for field_74 when it
// passes it.
void Unk_134c8e0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    if (index == 0) {
        u8 next = object->field_72 + 1;
        object->field_72 = next < 33 ? next : 33;
        if (object->field_72 > object->field_74) {
            u8 most = object->field_74 + 1;
            object->field_74 = most < 33 ? most : 33;
        }
    } else {
        u8 next = object->field_73 + 1;
        object->field_73 = next < 33 ? next : 33;
        if (object->field_73 > object->field_75) {
            u8 most = object->field_75 + 1;
            object->field_75 = most < 33 ? most : 33;
        }
    }
}

// 0x710134cad0: the group of a step.
u32 Unk_134cad0(Unk_13b09f0_Object* self, s32 step) {
    switch (step) {
        case 3:
        case 4:
        case 5:
            return 1;
        case 6:
        case 7:
        case 8:
            return 2;
        case 9:
            return 3;
        case 10:
            return 4;
        default:
            return 0;
    }
}

// 0x710134c970: one down for field_72, when that keeps it in its group.
// NON_MATCHING: here clang folds the group of the step below into the range
// tests of the value; the original computes that step by the ranges and looks
// its group up in a switch table (0x7101f33cb0), then compares.
void Unk_134c970(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    u8 value = Unk_134c610(self, index);
    u32 group = Unk_134cad0(self, Unk_134c630(self, value));
    if (group == 0 || group != Unk_134cad0(self, Unk_134c630(self, value - 1)))
        return;
    if (index == 0) {
        if (object->field_72 != 0)
            object->field_72--;
    } else {
        if (object->field_73 != 0)
            object->field_73--;
    }
}

// 0x710134cb00
u8 Unk_134cb00(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    return index == 0 ? object->field_70 : object->field_71;
}
