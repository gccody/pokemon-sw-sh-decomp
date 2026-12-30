// Scope: common
// Which parameters an object has values for, and attaching a curve to one of
// them. Written from the executable. Placeholder names.
#include "wwise/src/Unk_237c170.h"
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/containers.h"

struct Unk_362360_T;
struct Unk_35f3b0_Point;
class Unk_2382e40;

struct Unk_3a48c0_Item : Unk_NodeKey {
    u64 field_30;
    void* field_38;
};
PKMN_SIZE_ASSERT(Unk_3a48c0_Item, 0x40);

// What field_8 of the class points at.
struct Unk_3a48c0_Data {
    Unk_3a48c0_Data() {
        field_20 = false;
        field_10.field_0 = nullptr;
        field_10.field_8 = 0;
        field_10.field_c = 0;
        field_0 = 0;
        field_8 = 0xffffffffffffffff;
    }

    u64 field_0;
    u64 field_8;
    Unk_Array<Unk_3a48c0_Item> field_10;
    bool field_20;
};
PKMN_SIZE_ASSERT(Unk_3a48c0_Data, 0x28);

struct Unk_3a48c0_Self {
    bool Unk_Make() {
        if (field_8 == nullptr) {
            void* data = Unk_3045e0(Unk_237e820, sizeof(Unk_3a48c0_Data));
            if (data == nullptr) {
                field_8 = nullptr;
                return false;
            }
            field_8 = Unk_PlacementNew(data) Unk_3a48c0_Data;
        }
        return true;
    }

    void* field_0;
    Unk_3a48c0_Data* field_8;
};

struct Unk_3a48c0_Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();

    Unk_3a48c0_Node* field_8;
    u8 _10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3a48c0_Node, field_40, 0x40);
extern Unk_3a48c0_Node* Unk_24bd028 __attribute__((visibility("hidden")));
u32 Unk_386530(u64 a0, void* a1, u64 a2, bool a3);

extern void* Unk_24bbbf8;
u32 Unk_39b150(void* self, Unk_362360_T* owner, u32 a2, u32 a3, u32 a4, u32 parameter, u32 a6, u32 scaling,
               const Unk_35f3b0_Point* points, u32 count, u64* key, u32 a11, bool a12);
u32 Unk_3a48c0(Unk_2382e40* a0, u32 parameter);

// 0x71003a4760
u32 Unk_3a4760(void* a0, u32 a1, u32 a2, u32 a3, u32 parameter, u32 a5, u32 scaling, u64 points, u32 count) {
    Unk_3a48c0_Self* self = static_cast<Unk_3a48c0_Self*>(a0);
    if (!self->Unk_Make())
        return 2;
    if (Unk_24bbbf8 == nullptr)
        return 2;
    Unk_NodeKey key;
    key.field_0 = nullptr;
    key.field_8 = 0;
    key.field_10 = 0;
    key.field_18 = 0xff;
    key.field_20 = 0xff;
    key.field_28 = nullptr;
    u32 result = Unk_39b150(Unk_24bbbf8, static_cast<Unk_362360_T*>(a0), a1, a2, a3, parameter, a5, scaling,
                            reinterpret_cast<const Unk_35f3b0_Point*>(points), count, reinterpret_cast<u64*>(&key), 2,
                            self->field_8 != nullptr && self->field_8->field_10.Length() != 0);
    if (result == 1) {
        result = Unk_3a48c0(static_cast<Unk_2382e40*>(a0), parameter);
        if (a2 == 2 && result == 1)
            self->field_8->field_20 = true;
    }
    return result;
}

// 0x71003a48c0
u32 Unk_3a48c0(Unk_2382e40* a0, u32 parameter) {
    Unk_3a48c0_Self* self = reinterpret_cast<Unk_3a48c0_Self*>(a0);
    if (!self->Unk_Make())
        return 2;
    if ((self->field_8->field_0 & (static_cast<u64>(1) << parameter)) == 0) {
        self->field_8->field_0 |= static_cast<u64>(1) << parameter;
        for (Unk_3a48c0_Node* node = Unk_24bd028; node != nullptr; node = node->field_8) {
            u64 before = node->field_40;
            u64 object = node->vf5();
            bool whole = node->vf6();
            if (before != 0) {
                Unk_386530(before, node, reinterpret_cast<u64>(&object), whole);
                if (node->field_40 == 0)
                    node->field_40 = before;
            }
        }
        Unk_3a48c0_Data* data = self->field_8;
        u64 all = data->field_8 = 0xffffffffffffffff;
        for (Unk_Array<Unk_3a48c0_Item>::Iterator it = data->field_10.Begin(), end = data->field_10.End(); it != end; ++it)
            data->field_8 = all &= (*it).field_30;
    }
    return 1;
}

// 0x71003a4af0
void Unk_3a4af0(void* a0, u32 parameter) {
    Unk_3a48c0_Self* self = static_cast<Unk_3a48c0_Self*>(a0);
    if (self->field_8 == nullptr)
        return;
    self->field_8->field_0 &= ~(static_cast<u64>(1) << parameter);
    for (Unk_3a48c0_Node* node = Unk_24bd028; node != nullptr; node = node->field_8) {
        u64 before = node->field_40;
        u64 object = node->vf5();
        bool whole = node->vf6();
        if (before != 0) { Unk_386530(before, node, reinterpret_cast<u64>(&object), whole);
        if (node->field_40 == 0)
            node->field_40 = before; }
    }
    Unk_3a48c0_Data* data = self->field_8;
    if (data->field_0 == 0 && data->field_10.Length() == 0) {
        int pool = Unk_237e820;
        data->field_10.Term();
        Unk_3047c0(pool, data);
        self->field_8 = nullptr;
        return;
    }
    u64 all = data->field_8 = 0xffffffffffffffff;
    for (Unk_Array<Unk_3a48c0_Item>::Iterator it = data->field_10.Begin(), end = data->field_10.End(); it != end; ++it)
        data->field_8 = all &= (*it).field_30;
}
