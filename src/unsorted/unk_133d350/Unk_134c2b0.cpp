// Scope: common
// The functions of the object Unk_24ba4e0 holds at +0x290
// (src/unsorted/unk_133d350/Unk_134c2b0.h). Placeholder names: rename once
// the classes are known.
#include "unsorted/unk_133d350/Unk_134c2b0.h"

#include "unsorted/families/Unk_13471e0.h"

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

// Goes to the next of the groups 1-10 at a group's last step.
static inline void Unk_134c7a0_NextGroup(u8& group, u8 step) {
    if (step == 33) {
        u8 next = group + 1;
        group = next > 10 ? 1 : next;
    }
}

// 0x710134c7a0: counts one (up to 9,999,999) in field_64, and in field_6c
// (back to 200 past 300); field_70 goes round 1-10 when field_72 is at its
// last step.
void Unk_134c7a0(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    if (index == 0) {
        if (object->field_64 < 9999999) {
            object->field_64++;
            object->field_6c++;
            if (object->field_6c <= 300) {
                Unk_134c7a0_NextGroup(object->field_70, object->field_72);
            } else {
                object->field_6c = 201;
                Unk_134c7a0_NextGroup(object->field_70, object->field_72);
            }
        }
    } else {
        if (object->field_68 < 9999999) {
            object->field_68++;
            object->field_6e++;
            if (object->field_6e <= 300) {
                Unk_134c7a0_NextGroup(object->field_71, object->field_73);
            } else {
                object->field_6e = 200;
                Unk_134c7a0_NextGroup(object->field_71, object->field_73);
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
