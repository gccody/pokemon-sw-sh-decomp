// Scope: common
#include <types.h>
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/block_pool.h"

struct Unk_309380;
void Unk_308aa0(void* self);  // releases a reference
void Unk_309380_call(Unk_309380* self);
u32 Unk_310a50(void* self);
void* Unk_310b00(void* self, u32 index);

struct Unk_3106e0_Obj {
    u8 _0[0x48];
    u32 field_48;  // reference count
};

struct Unk_3106e0_Ref {
    Unk_3106e0_Obj* field_0;

    Unk_3106e0_Ref(Unk_3106e0_Obj* object) : field_0(object) { ++object->field_48; }
    ~Unk_3106e0_Ref() {
        Set(nullptr);
        if (field_0 != nullptr) {
            Unk_308aa0(field_0);
            field_0 = nullptr;
        }
    }

    void Set(Unk_3106e0_Obj* object) {
        Unk_3106e0_Obj* old = field_0;
        field_0 = object;
        if (old != nullptr)
            Unk_308aa0(old);
    }
};

struct Unk_3106e0_Item {
    Unk_3106e0_Item* next;
    Unk_3106e0_Ref field_8;
    u64 field_10;
    bool field_18;
    u8 _19[0x27];
    u32 field_40;
    u32 field_44;
    bool field_48;
    u8 _49[7];
    u8 field_50_0 : 1;
    u8 field_50_1 : 1;
    u8 field_50_2 : 1;

    Unk_3106e0_Item(Unk_3106e0_Obj* object)
        : next(nullptr), field_8(object), field_10(0), field_18(false), field_40(0), field_44(4),
          field_48(false), field_50_0(false), field_50_1(false), field_50_2(false) {}
};
PKMN_OFFSET_ASSERT(Unk_3106e0_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3106e0_Item, field_48, 0x48);

struct Unk_3106e0_Arg {
    u32 field_0;
    bool field_4;
    u32 field_8;
};

typedef Unk_ListPolicy<Unk_3106e0_Item, Unk_ListNoCount, Unk_ListLast> Unk_3106e0_List;

struct Unk_3106e0_Self {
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
    virtual u32 vf18(void* a1, Unk_3106e0_Arg* a2, void* a3, void* a4, u32 a5, u32 a6);
    u8 _8[0x88];
    Unk_3106e0_List field_90;
    Unk_3106e0_Item* field_a0;
    u8 _a8[0x18];
    u8 field_c0_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3106e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3106e0_Self, field_a0, 0xa0);

// 0x71003106e0
u32 Unk_3106e0(Unk_3106e0_Self* self, bool first) {
    Unk_3106e0_List old;
    old.first = nullptr;
    old.last = nullptr;
    auto it = self->field_90.BeginEx();
    while (it != self->field_90.End()) {
        Unk_3106e0_Item* item = *it;
        it = self->field_90.Erase(it);
        old.AddLast(item);
    }
    self->field_c0_0 = false;
    void* object;
    if (first)
        object = Unk_310b00(self, 0);
    else
        object = Unk_310b00(self, Unk_310a50(self));
    if (object != nullptr) {
        Unk_3106e0_Item* item = new (Unk_237e820) Unk_3106e0_Item(static_cast<Unk_3106e0_Obj*>(object));
        if (item != nullptr) {
            self->field_90.AddLast(item);
            self->field_a0 = self->field_90.first;
            u32 a, b;
            Unk_3106e0_Arg arg;
            arg.field_0 = 0;
            arg.field_4 = false;
            arg.field_8 = 0;
            if (self->vf18(nullptr, &arg, &a, &b, 0, 0)) {
                auto at = old.BeginEx();
                while (at != old.End()) {
                    Unk_3106e0_Item* gone = *at;
                    at = old.Erase(at);
                    gone->field_50_0 = false;
                    gone->field_50_1 = false;
                    Unk_309380_call(reinterpret_cast<Unk_309380*>(gone->field_8.field_0));
                    Unk_Delete(gone);
                }
                return 1;
            }
        }
    }
    auto at = old.BeginEx();
    while (at != old.End()) {
        Unk_3106e0_Item* item2 = *at;
        at = old.Erase(at);
        self->field_90.AddLast(item2);
    }
    return 2;
}
