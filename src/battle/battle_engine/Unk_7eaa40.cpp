// Scope: common
// The destructor of the event system's handler pool (vtable 0x71023ac7e8,
// constructed at 0x71007ea870; its other functions are in Unk_7eaac0.cpp).
// Placeholder names.
#include <types.h>

struct Unk_23ac7e8_Node {
    virtual ~Unk_23ac7e8_Node();
};

struct Unk_23ac7e8_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// A node and the heap it goes back to, with what the heap needs for it.
struct Unk_23ac7e8_Entry {
    Unk_23ac7e8_Node* field_0;
    Unk_23ac7e8_Heap* field_8;
    u64 field_10;
    u64 field_18;
    ~Unk_23ac7e8_Entry() {
        Unk_23ac7e8_Node* node = field_0;
        field_0 = nullptr;
        if (node != nullptr) {
            node->~Unk_23ac7e8_Node();
            field_8->vf3(node, field_10, field_18);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_23ac7e8_Entry, field_18, 0x18);

struct Unk_23ac7e8 {
    virtual ~Unk_23ac7e8();
    Unk_23ac7e8_Entry field_8[0xac];
    u64 field_1588;
    void* field_1590;
};
PKMN_OFFSET_ASSERT(Unk_23ac7e8, field_1588, 0x1588);

// 0x71007eaa40 (D1), 0x71007eaac0 (D0)
Unk_23ac7e8::~Unk_23ac7e8() {}
