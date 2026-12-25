// Scope: common
// The playing items of the object of 0x7100363570 (Unk_363570.cpp).
// Placeholder names.
#include "Unk_23837d0.h"
#include "block_pool.h"

void Unk_38fcb0(void* self, u32 playingId);
extern void* Unk_24bbc08;

// What an item holds of the object of 0x7100379440.
template <class Tag>
struct Unk_379b60_Ref {
    void* field_0;

    void Clear();
};
struct Unk_379b60_A;
struct Unk_379be0_A;

struct Unk_3637d0_Ref {
    void* field_0;

    ~Unk_3637d0_Ref() {
        reinterpret_cast<Unk_379b60_Ref<Unk_379be0_A>*>(this)->Clear();
        reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(this)->Clear();
    }
};

// A playing item (0x78 bytes).
struct Unk_3637d0_Item {
    Unk_3637d0_Item* next;
    Unk_23837d0_Object* field_8;  // the game object
    u8 _10[0x28];
    Unk_23837d0_Ref field_38;
    u8 _40[0xc];
    u32 field_4c;  // the playing ID
    u32 field_50;
    Unk_GrowArray<u32> field_58;
    Unk_3637d0_Ref field_68;
    u8 _70[0x8];

    ~Unk_3637d0_Item() { field_58.Term(); }
};
PKMN_OFFSET_ASSERT(Unk_3637d0_Item, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_3637d0_Item, 0x78);

struct Unk_3637d0_T {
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
    virtual void vf38(bool a1);

    u8 _8[0xe0];
    Unk_ListPolicy<Unk_3637d0_Item, Unk_ListNoCount, Unk_ListNoLast> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_3637d0_T, field_e8, 0xe8);

// Where the items come from: this TU's (reached without the GOT).
extern Unk_BlockPool<Unk_3637d0_Item, 128> Unk_24bcb30 __attribute__((visibility("hidden")));

// 0x71003637d0: forgets the playing items
void Unk_3637d0(void* a0) {
    Unk_3637d0_T* self = static_cast<Unk_3637d0_T*>(a0);
    while (self->field_e8.first != nullptr) {
        Unk_3637d0_Item* item = self->field_e8.first;
        self->field_e8.RemoveFirst();
        Unk_38fcb0(Unk_24bbc08, item->field_4c);
        self->vf38(1);
        item->field_8->Release();
        item->~Unk_3637d0_Item();
        Unk_24bcb30.Free(item);
    }
}
