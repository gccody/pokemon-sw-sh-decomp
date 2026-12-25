#pragma once
// What the functions on the audio manager's lists of actions share
// (Unk_338e50.cpp, Unk_33ba10.cpp). field_28 holds the actions that wait for
// their time, field_50 the paused ones. Placeholder names.
#include "Unk_3358b0.h"

struct Unk_35f4e0_Item;

// The node an action plays on. It has a parent (field_78) and an output
// (field_80).
struct Unk_33e810_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // release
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
    virtual void vf19(void* message);

    u8 _8[0x8];
    u32 field_10;  // ID
    u8 _14[0x64];
    Unk_33e810_Node* field_78;
    Unk_33e810_Node* field_80;
    u8 _88[0x14];
    u32 field_9c_0 : 17;
    u32 field_9c_17 : 1;
    u32 field_9c_18 : 14;
};
PKMN_OFFSET_ASSERT(Unk_33e810_Node, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_33e810_Node, 0xa0);

extern Unk_3358b0_T* Unk_24bbbc0;
extern void* Unk_24bbc08;

Unk_33e810_Node* Unk_33e810(Unk_35f4e0_Item*);  // with a reference
void Unk_341d10(void*);

inline Unk_33e810_Node* Unk_33a710_Target(Unk_3358b0_Obj* obj) {
    return Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(obj));
}

// Whether `node` is `target` or below it, through its parents or through the
// first output on the way up.
inline bool Unk_33a710_IsIn(Unk_33e810_Node* node, Unk_33e810_Node* target) {
    if (node == target)
        return true;
    Unk_33e810_Node* output = node->field_80;
    node = node->field_78;
    while (node != nullptr) {
        if (node == target)
            return true;
        if (output == nullptr)
            output = node->field_80;
        node = node->field_78;
    }
    while (output != nullptr) {
        if (output == target)
            return true;
        output = output->field_80;
    }
    return false;
}
