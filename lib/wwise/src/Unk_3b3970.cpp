// Scope: common
#include <types.h>

struct Unk_3b3970_Value {
    void* field_0;
    u8 _8[8];
};
struct Unk_3b3970_Values {
    u16 field_0;
    u16 field_2[1];

    Unk_3b3970_Value* Unk_First() { return reinterpret_cast<Unk_3b3970_Value*>(reinterpret_cast<u8*>(this) + 8 + ((field_0 * 2 + 5) & ~3)); }
};
struct Unk_3b3970_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_3b3970_Item {
    u8 _0[0x10];
    Unk_3b3970_Item* field_10;
    Unk_3b3970_Owner* field_18;
    Unk_3b3970_Values* field_20;
};
struct Unk_3b3970_List {
    Unk_3b3970_Item* field_0;
};
struct Unk_3b3970_Self {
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
    virtual Unk_3b3970_List* vf16();
};
void Unk_3be1a0(u64 a0, void* a1, void* a2);
extern u64 Unk_24bbbe8;
// 0x71003b3970
void Unk_3b3970(void* a0) {
    Unk_3b3970_List* list = static_cast<Unk_3b3970_Self*>(a0)->vf16();
    if (list != nullptr) {
        for (Unk_3b3970_Item* item = list->field_0; item != nullptr; item = item->field_10) {
            Unk_3b3970_Values* values = item->field_20;
            if (values != nullptr) {
                u32 count = values->field_0;
                Unk_3b3970_Value* value = values->Unk_First();
                for (u16* p = values->field_2; p != values->field_2 + count; ++p, ++value) {
                    if (value->field_0 != nullptr) {
                        Unk_3be1a0(Unk_24bbbe8, value->field_0, item);
                        value->field_0 = nullptr;
                        item->field_18->vf3();
                    }
                }
            }
        }
    }
}
