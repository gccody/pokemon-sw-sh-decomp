#pragma once
// The class with the vtable 0x710237ff18: what the parameters of a node are
// worked out for (a playing context has it as its third base). Placeholder
// names.
#include "Unk_237c170.h"

struct Unk_379b50;
void Unk_379b50_set(Unk_379b50*);

// A key with nothing but an object.
struct Unk_237ff18_Key : Unk_NodeKey {
    explicit Unk_237ff18_Key(void* object) {
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
        field_0 = object;
    }

    Unk_NodeKey* Get() { return this; }
};

// Its base class: in a list of all, with a key (constructor 0x71003a4450).
class Unk_2382df8 {
public:
    Unk_2382df8(void* key, u32);
    virtual ~Unk_2382df8();

    Unk_2382df8* field_8;  // the next one
    Unk_NodeKey field_10;
    u64 field_40;
};
PKMN_SIZE_ASSERT(Unk_2382df8, 0x48);

// The node.
struct Unk_237ff18_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();  // one reference more

    u8 _8[0x70];
    Unk_237ff18_Node* field_78;
    Unk_237ff18_Node* field_80;
    u8 _88[0x12];
    u8 field_9a_0 : 1;
    u8 field_9a_1 : 3;
    u8 : 4;
};
PKMN_OFFSET_ASSERT(Unk_237ff18_Node, field_80, 0x80);

class Unk_237ff18 : public Unk_2382df8 {
public:
    Unk_237ff18(void* object, void* a2, bool a3);
    ~Unk_237ff18() override;
    virtual void b_vf2();
    virtual void b_vf3();
    virtual void b_vf4();
    virtual u64 vf26();
    virtual void b_vf6();
    virtual void b_vf7();
    virtual void b_vf8();
    virtual void b_vf9();
    virtual void vf18();
    virtual void b_vf11();
    virtual void b_vf12();
    virtual void b_vf13();

    u8 _48[8];
    u8 field_50[0x98];
    u64 field_e8;
    u64 field_f0;
    u32 field_f8;
    u8 _fc[4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x14];
    f32 field_120;
    u8 _124[0xc];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_237ff18_Node* field_148;
    u32 field_150;
    u16 field_154_0 : 11;
    u16 field_154_11 : 1;
    u16 field_154_12 : 1;
    u16 : 3;
};
PKMN_OFFSET_ASSERT(Unk_237ff18, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_237ff18, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_237ff18, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_237ff18, field_148, 0x148);
PKMN_SIZE_ASSERT(Unk_237ff18, 0x158);
