// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_37a260_Item {
    void* key;
    u32 field_8;

    Unk_37a260_Item() {}
};

struct Unk_37a260_Items : Unk_SortedKeyArray<void*, Unk_37a260_Item, Unk_KeyIsMember<void*, Unk_37a260_Item>> {
    void Erase(Iterator& it) {
        Unk_37a260_Item* last = field_0 + field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_8--;
    }
};
}

struct Unk_37a260_Self {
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual bool vf76();
    u8 _8[0xc0];
    Unk_37a260_Items field_c8;
};
PKMN_OFFSET_ASSERT(Unk_37a260_Self, field_c8, 0xc8);
struct Unk_35b5c0;
void Unk_35b5c0_set(Unk_35b5c0*);
void Unk_35b5d0(void*);

// 0x710037a260
void Unk_37a260(void* a0, u64 a1, void* a2) {
    Unk_37a260_Self* self = static_cast<Unk_37a260_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_37a260_Item* item = self->field_c8.Exists(reinterpret_cast<void*>(a1));
    if (item != nullptr) {
        if (item->field_8 <= 1) {
            if (!self->vf76()) {
                void* p3 = item->key;
                if (p3 != nullptr) {
                    Unk_35b5c0_set(static_cast<Unk_35b5c0*>(p3));
                }
                void* p4 = *p2_;
                *p2_ = p3;
                if (p4 != nullptr) {
                    Unk_35b5d0(p4);
                }
            }
            Unk_35b5d0(item->key);
            Unk_37a260_Items::Iterator it;
            it.item = item;
            self->field_c8.Erase(it);
        } else {
            --item->field_8;
        }
    }
}
