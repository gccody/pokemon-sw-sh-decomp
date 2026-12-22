// Scope: common
// The exceptions of an action, and the kinds of actions that set a property of
// every node but the exceptions. Placeholder names.
#include "Unk_33d920.h"
#include "containers.h"

// A node the action leaves alone.
struct Unk_340ab0_Exception {
    bool operator==(const Unk_340ab0_Exception& other) const {
        return field_0 == other.field_0 && field_4 == other.field_4;
    }

    bool IsBus(u8 bus) const { return field_4 == bus; }

    u32 field_0;
    bool field_4;  // a bus
};
PKMN_SIZE_ASSERT(Unk_340ab0_Exception, 0x8);

struct Unk_340ab0_Node {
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
    virtual void vf46(void* object, u32 curve, s32 time);
    virtual void vf47(u32 curve, s32 time);
};

struct Unk_340ab0_T {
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
    virtual void vf16(Unk_2382098* node);
    virtual void vf17(Unk_2382098* node, void* object);

    bool Excepts(Unk_2382098* node) const {
        for (auto it = field_38.Begin(); it != field_38.End(); ++it) {
            if (node->field_10 == (*it).field_0 && (*it).IsBus(node->field_9c_17))
                return true;
        }
        return false;
    }

    u8 _8[0x2e];
    u8 field_36_0 : 5;  // the curve of its fade
    u8 field_36_5 : 3;
    Unk_Array<Unk_340ab0_Exception, Unk_PoolDefault, 4> field_38;
};
PKMN_OFFSET_ASSERT(Unk_340ab0_T, field_38, 0x38);

// 0x710033d3a0
u32 Unk_33d3a0(Unk_340ab0_T* self, Unk_340ab0_Exception item) {
    if (self->field_38.Exists(item) != nullptr)
        return 1;
    return self->field_38.AddLastGrow(item) != nullptr ? 1 : 2;
}

// 0x710033d530
void Unk_33d530(Unk_340ab0_T* self, Unk_340ab0_Exception item) {
    self->field_38.Remove(item);
}

// 0x710033e9f0
void Unk_33e9f0(Unk_340ab0_T* self, Unk_340ab0_Node* node) {
    if (!self->Excepts(reinterpret_cast<Unk_2382098*>(node)))
        node->vf47(self->field_36_0, Unk_33e2d0(self));
}

// 0x710033ea90
void Unk_33ea90(Unk_340ab0_T* self, Unk_340ab0_Node* node, void* object) {
    if (!self->Excepts(reinterpret_cast<Unk_2382098*>(node)))
        node->vf46(object, self->field_36_0, Unk_33e2d0(self));
}

// 0x7100340ab0
void Unk_340ab0(Unk_340ab0_T* self, Unk_2382098* node) {
    if (!self->Excepts(node))
        self->vf16(node);
}

// 0x7100340b10
void Unk_340b10(Unk_340ab0_T* self, Unk_2382098* node, void* object) {
    if (!self->Excepts(node))
        self->vf17(node, object);
}
