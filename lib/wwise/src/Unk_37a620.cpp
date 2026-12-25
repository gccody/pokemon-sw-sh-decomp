// Scope: common
// A list of what a node plays through, counted by who uses it: one more item
// in it, and more room for them. Written from the executable. Placeholder
// names.
#include "containers.h"
struct Unk_35b310;
void Unk_35b310_set(Unk_35b310*);
void Unk_35b3a0(void*, void*);
void Unk_35b330(void*);
struct Unk_35b310_Props {
    u16 field_0;
    u8 field_2_0 : 2;
    u8 field_2_2 : 6;
    // With a constructor an assignment copies the three bytes that are used.
    Unk_35b310_Props() {}
};
struct Unk_35b310 {
    void* field_0;
    void* field_8;
    Unk_35b310_Props field_10;
    void* field_18;
    void* field_20;
    Unk_35b310() { Unk_35b310_set(this); }
    ~Unk_35b310() { Unk_35b330(this); }
    void operator=(Unk_35b310& other) { Unk_35b3a0(this, &other); }
};
struct Unk_37a8f0_Array {
    Unk_35b310* field_0;
    u32 field_8;
    u32 field_c;
};
// 0x710037a8f0
bool Unk_37a8f0(void* a0, u32 growBy) {
    Unk_37a8f0_Array* self = static_cast<Unk_37a8f0_Array*>(a0);
    u32 reserved = self->field_c + growBy;
    Unk_35b310* items = static_cast<Unk_35b310*>(Unk_PoolDefault::Alloc(sizeof(Unk_35b310) * reserved));
    if (items == nullptr)
        return false;
    if (self->field_0 != nullptr && self->field_0 != items) {
        u32 length = self->field_8;
        for (u32 i = 0; i < length; i++) {
            new (items + i, Unk_Placement()) Unk_35b310;
            items[i] = self->field_0[i];
            self->field_0[i].~Unk_35b310();
        }
        Unk_PoolDefault::Free(self->field_0);
    }
    self->field_0 = items;
    self->field_c = reserved;
    return true;
}

struct Unk_35b5c0;
void Unk_35b5c0_set(Unk_35b5c0*);
struct Unk_379fe0_Result { void* field_0; u32 field_8; };
Unk_379fe0_Result* Unk_379fe0(void*, u64);
void Unk_35b5d0(void*);

// A counted list of items.
struct Unk_37a620_List {
    Unk_35b310* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;

    Unk_35b310* AddLast() {
        size_t length = field_8;
        if (length >= field_c) {
            if (!Unk_37a8f0(this, 2))
                return nullptr;
        }
        if (length < field_c) {
            Unk_35b310* end = field_0 + field_8++;
            new (end, Unk_Placement()) Unk_35b310;
            return end;
        }
        return nullptr;
    }
};
Unk_37a620_List* Unk_35b580();
struct Unk_37a620_ListRef {
    Unk_37a620_List* field_0;
    void Unk_Reset(Unk_37a620_List* list) {
        Unk_37a620_List* old = field_0;
        field_0 = list;
        if (old != nullptr)
            Unk_35b5d0(old);
    }
};
struct Unk_37a620_Params { u8 _0[0x18]; Unk_37a620_ListRef field_18; };
struct Unk_37a620_Node { u8 _0[0x88]; Unk_37a620_Params* field_88; };
struct Unk_37a620_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0xc0];
    u8 field_c8[8];
};
// 0x710037a620
u32 Unk_37a620(void* a0, void* a1, void* a2, void* a3) {
    Unk_37a620_Self* self = static_cast<Unk_37a620_Self*>(a0);
    Unk_37a620_Params* params = static_cast<Unk_37a620_Params*>(a1);
    Unk_37a620_Node* node = static_cast<Unk_37a620_Node*>(a2);
    Unk_35b310* item = params->field_18.field_0->AddLast();
    if (item != nullptr) {
        Unk_37a620_Params* own = node->field_88;
        if (own->field_18.field_0 == nullptr)
            own->field_18.Unk_Reset(Unk_35b580());
        if (node->field_88->field_18.field_0 != nullptr) {
            item->field_20 = *static_cast<void**>(a3);
            if (self != nullptr)
                self->vf2();
            Unk_37a620_Self* old = static_cast<Unk_37a620_Self*>(item->field_18);
            item->field_18 = self;
            if (old != nullptr)
                old->vf3();
            Unk_37a620_List* list = node->field_88->field_18.field_0;
            if (list->field_8 != 0) {
                item->field_10 = list->field_0[0].field_10;
            } else {
                item->field_10.field_2_0 = 0;
                item->field_10.field_0 = 1;
            }
            void* key = item->field_20;
            if (key != nullptr) {
                Unk_379fe0_Result* entry = Unk_379fe0(self->field_c8, reinterpret_cast<u64>(key));
                if (entry != nullptr) {
                    if (entry->field_8 == 0)
                        Unk_35b5c0_set(static_cast<Unk_35b5c0*>(key));
                    ++entry->field_8;
                }
            }
            return 1;
        }
    }
    params->field_18.Unk_Reset(nullptr);
    return 0x34;
}
