// Scope: common
// Playing a source on its own, or after another one: the action that waits for
// it. Placeholder names.
#include "Unk_PlacementNew.h"
#include "containers.h"

void Unk_331150(void*);

// A pointer to something with a reference count.
struct Unk_37f340_Ref {
    u32* field_0;

    void operator=(const Unk_37f340_Ref& other) {
        u32* p = other.field_0;
        if (field_0 != nullptr)
            Unk_331150(field_0);
        if (p != nullptr)
            ++*p;
        field_0 = p;
    }
};

#pragma pack(push, 4)
struct Unk_37f340_Params {
    u64 field_0;
    u32 field_8;

    void operator=(const Unk_37f340_Params& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
    }
};

struct Unk_37f340_Item {
    virtual void vf0();
    virtual ~Unk_37f340_Item();

    void* field_8;
    u8 _10[0xc];
    Unk_37f340_Ref field_1c;
    Unk_37f340_Params field_24;
    u32 field_30;
    u8 _34[0x14];
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_37f340_Item, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_37f340_Item, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_37f340_Item, 0x48);

struct Unk_37f340_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(u32, u32, u32, u32);
};

struct Unk_37f340_Arg {
    u8 _0[0x10];
    void* field_10;
    u8 _18[8];
    Unk_37f340_Ref field_20;
    Unk_37f340_Params field_28;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_37f340_Arg, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37f340_Arg, field_34, 0x34);

struct Unk_37f340_Self {
    void* field_0;
    void* field_8;
    void* field_10;
};

extern void* Unk_24bbbc0;

void Unk_33c6d0(void*, void*);
void Unk_3382d0(void*, void*);
u32 Unk_3419a0(void*, void*, void*);
u32 Unk_341a10(void*, void*, void*);
void Unk_341a80(void*, void*);

// 0x710037f340
u32 Unk_37f340(Unk_37f340_Self* self, Unk_37f340_Arg* arg, u32 a2, Unk_37f340_Obj* obj) {
    Unk_37f340_Item* item =
        static_cast<Unk_37f340_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_37f340_Item)));
    if (item == nullptr)
        return 0x34;
    Unk_33c6d0(item, arg->field_10);
    if (Unk_3419a0(obj, self->field_0, item) != 1 || Unk_341a10(obj, self->field_8, item) != 1) {
        Unk_Delete(item);
        return 0x34;
    }
    Unk_341a80(obj, self->field_10);
    u32 result = obj->vf7(0xf, a2, 0, 0);
    if (result == 1) {
        item->field_8 = obj;
        item->field_30 = arg->field_34;
        item->field_24 = arg->field_28;
        item->field_1c = arg->field_20;
        Unk_3382d0(Unk_24bbbc0, item);
        return 1;
    }
    Unk_Delete(item);
    return result;
}

struct Unk_33e830;
struct Unk_341ba0_Self;
struct Unk_341ba0_Data;
struct Unk_341cd0;
struct Unk_341d00;
struct Unk_3921b0_Self;

// An action that plays (0x503), as far as it is set up here.
struct Unk_35e470_Play {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 id);

    u8 _8[0xe0];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_35e470_Play, field_e8, 0xe8);

// What is looked up by the node's ID.
struct Unk_35e470_Node {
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
    virtual u32 vf17();
};

#pragma pack(push, 4)
struct Unk_35e470_Params {
    Unk_37f340_Ref field_0;
    Unk_37f340_Params field_8;
    u32 field_14;
};
#pragma pack(pop)

struct Unk_35e470_Self {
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
    virtual void vf25(u32 a1);

    u8 _8[0x20];
    void* field_28;
    u8 _30[0x38];
    u8 field_68[0xb0];
    u8 field_118[0x48];
    void* field_160;
    u8 _168[4];
    u16 field_16c_0 : 11;
    u16 field_16c_11 : 1;
    u8 _16e[0x56];
    Unk_35e470_Params field_1c4;
    u8 _1dc[4];
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[0x7b];
    struct __attribute__((packed)) {
        u64 field_26b_0 : 9;
        u64 field_26b_9 : 1;
        u64 field_26b_10 : 2;
        u64 field_26b_12 : 1;
        u64 field_26b_13 : 1;
        u64 field_26b_14 : 1;
        u64 field_26b_15 : 25;
    };
    u8 _270[8];
    u32 field_278;
    u8 _27c[8];
    u32 field_284;
    u8 _288[0x14];
    u32 field_29c;
    Unk_341ba0_Data* field_2a0;
    u8 _2a8[0x18];
    void* field_2c0;
    u8 field_2c8[0x48];
    void* field_310;
    u8 _318[4];
    u32 field_31c;  // the ID of the node to play
    u8 field_320_0 : 4;
    u8 field_320_4 : 4;
};
PKMN_OFFSET_ASSERT(Unk_35e470_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_35e470_Self, field_1c4, 0x1c4);

PKMN_OFFSET_ASSERT(Unk_35e470_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_35e470_Self, field_31c, 0x31c);

Unk_35e470_Node* Unk_3351b0(void* index, u32 id, u32 kind);
void Unk_33e830_set(Unk_33e830* play, u32 a1);
Unk_35e470_Play* Unk_3414e0(u32 kind, u32 id, void* a2);
void Unk_341b30(void* play, void* a1);
void Unk_341b80(void* play, void* a1);
void Unk_341ba0(Unk_341ba0_Self* play, u32 a1, Unk_341ba0_Data* a2, u32* a3);
void Unk_341c60(void* play, void* a1);
void Unk_341cd0_set(Unk_341cd0* play, u32 a1);
void Unk_341d00_set(Unk_341d00* play);
void Unk_35b5d0(void* a0);
u32 Unk_37f2f0(void* node);
u32 Unk_393270_get(const Unk_3921b0_Self* node);

extern void* Unk_24bbbb8;

// 0x710035e470: plays what comes after this, with its settings
void Unk_35e470(void* a0) {
    Unk_35e470_Self* self = static_cast<Unk_35e470_Self*>(a0);
    if (self->field_26b_12)
        return;
    self->vf25(1);
    if (self->field_320_0 != 4 || self->field_31c == 0)
        return;
    Unk_35e470_Node* node = Unk_3351b0(Unk_24bbbb8, self->field_31c, 0);
    if (node != nullptr && node->vf17() == 2 && Unk_393270_get(reinterpret_cast<Unk_3921b0_Self*>(node)) == 5) {
        node->vf3();
        return;
    }
    Unk_35e470_Play* play = Unk_3414e0(0x503, 0, &self->field_2c0);
    if (play != nullptr) {
        Unk_37f340_Item* item =
            static_cast<Unk_37f340_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_37f340_Item)));
        if (item != nullptr) {
            Unk_33c6d0(item, self->field_28);
            play->field_e8 = self->field_284;
            Unk_341b30(play, self->field_2c8);
            play->vf5(self->field_31c);
            Unk_341b80(play, self->field_310);
            Unk_33e830_set(reinterpret_cast<Unk_33e830*>(play), self->field_16c_11);
            Unk_341ba0(reinterpret_cast<Unk_341ba0_Self*>(play), Unk_37f2f0(self->field_160),
                       self->field_2a0, &self->field_29c);
            Unk_341c60(play, self->field_68);
            if (Unk_3419a0(play, self->field_1e0, item) == 1 && Unk_341a10(play, self->field_1e8, item) == 1) {
                Unk_341a80(play, self->field_118);
                if (self->field_26b_14)
                    Unk_341d00_set(reinterpret_cast<Unk_341d00*>(play));
                Unk_341cd0_set(reinterpret_cast<Unk_341cd0*>(play), self->field_278);
                item->field_8 = play;
                item->field_30 = self->field_1c4.field_14;
                item->field_24 = self->field_1c4.field_8;
                item->field_1c = self->field_1c4.field_0;
                Unk_3382d0(Unk_24bbbc0, item);
            } else {
                Unk_Delete(item);
            }
        }
        play->vf3();
        self->field_26b_9 = 1;
    }
    void* next = self->field_2c0;
    self->field_2c0 = nullptr;
    if (next != nullptr)
        Unk_35b5d0(next);
    self->field_31c = 0;
    if (node != nullptr)
        node->vf3();
}
