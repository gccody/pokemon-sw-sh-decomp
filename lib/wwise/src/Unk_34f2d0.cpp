// Scope: common
// Gets what a sound plays, unless neither it nor a parent of its node wants any.
#include <types.h>

struct Unk_362ea0_T;
struct Unk_34f2d0_Source;
struct Unk_34f2d0_Node;
struct Unk_34f2d0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0xe8];
    void* field_100;
    u32 field_108;
    u8 _10c[0x34];
    Unk_34f2d0_Source* field_140;
    Unk_34f2d0_Node* field_148;
    u8 _150[0x4];
    u32 field_154_0 : 2;
    u32 field_154_2 : 2;
    u32 field_154_4 : 9;
};
PKMN_OFFSET_ASSERT(Unk_34f2d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Self, field_148, 0x148);

struct Unk_34f2d0_NodeC;
struct Unk_34f2d0_Node {
    u64 _0[0x7];
    Unk_34f2d0_NodeC* field_38;
    u8 _40[0x38];
    Unk_34f2d0_Node* field_78;
    u8 _80[0x18];
    u32 field_98_0 : 1;
    u32 field_98_1 : 11;
    u32 field_98_12 : 20;
};
PKMN_OFFSET_ASSERT(Unk_34f2d0_Node, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Node, field_78, 0x78);

struct Unk_34f2d0_NodeC {
    u32 field_0_0 : 23;
    u32 field_0_23 : 1;
    u32 field_0_24 : 8;
};

struct Unk_34f2d0_Arg1 {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_34f2d0_Arg1, field_8, 0x8);

struct Unk_34f2d0_Source {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x1c];
    u8 field_28;
    u8 _29[0x17];
    u64 field_40;
    u32 field_48;
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_34f2d0_Source, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Source, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Source, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Source, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_34f2d0_Source, field_4c, 0x4c);

void* Unk_38a820(void*);
u32 Unk_362fd0(Unk_362ea0_T*, void*, void*);
void* Unk_3887b0(u64);
void Unk_38a8c0(void*, u64);
void Unk_38a3c0(void*, void*);
void* Unk_395920(void*);
extern void* Unk_24bbbf0;
// Whether a node has settings of its own.
static inline bool Unk_34f2d0_Has(Unk_34f2d0_Node* node) {
    if (node->field_38 != nullptr && node->field_38->field_0_23)
        return node->field_98_1 != 0;
    return false;
}

// 0x710034f2d0
u32 Unk_34f2d0(void* a0, void* a1) {
    Unk_34f2d0_Self* self = static_cast<Unk_34f2d0_Self*>(a0);
    Unk_34f2d0_Arg1* arg = static_cast<Unk_34f2d0_Arg1*>(a1);
    Unk_34f2d0_Source* source = self->field_140;
    if (self->field_154_2 == 0) {
        Unk_34f2d0_Node* node = self->field_148;
        bool has = Unk_34f2d0_Has(node);
        node = node->field_78;
        while (!has && node != nullptr) {
            has = Unk_34f2d0_Has(node);
            node = node->field_78;
        }
        if (self->field_154_0 == 0 && !has)
            return 1;
    }
    u32 key = source->field_8;
    if (arg != nullptr && arg->field_0 != nullptr && arg->field_8 == key) {
        self->field_100 = arg->field_0;
        self->field_108 = arg->field_8;
    }
    u32 result = 1;
    if (source->field_40 != 0 && source->field_48 != 0 &&
        (self->field_100 == nullptr || source->field_28 & 4)) {
        self->field_100 = Unk_38a820(Unk_24bbbf0);
        if (self->field_100 != nullptr) {
            result = Unk_362fd0(reinterpret_cast<Unk_362ea0_T*>(self->field_140), self->field_100,
                                Unk_3887b0(reinterpret_cast<u64>(self->field_148)));
            if (result != 1) {
                Unk_38a8c0(Unk_24bbbf0, reinterpret_cast<u64>(self->field_100));
                self->field_100 = nullptr;
                key = 0;
            }
            self->field_108 = key;
        }
    }
    if (!(self->field_140->field_4c & 0x20) && self->field_100 != nullptr)
        Unk_38a3c0(self->field_100, Unk_395920(self->field_10));
    return result;
}
