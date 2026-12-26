#pragma once
// The class with the vtable 0x7102385938 (0x118 bytes): one of an owner's
// registered objects. Placeholder names.
#include <types.h>
#include "Unk_KeyArray.h"
#include "containers.h"

struct Unk_2385828;
struct Unk_2385878 {};
void Unk_304740(s32, void*);
void Unk_3e7c30(void* self);

struct Unk_RegisteredList {
    u32 field_0;     // number of objects
    void* field_8;   // first
    void* field_10;  // last
};
template <class Tag>
struct Unk_Registered {
    static Unk_RegisteredList s_list;

    // The object goes to the front of the list.
    Unk_Registered() : field_8(nullptr) {
        Unk_Registered* first = static_cast<Unk_Registered*>(s_list.field_8);
        field_10 = nullptr;
        field_18 = first;
        if (s_list.field_10 == nullptr)
            s_list.field_10 = this;
        else
            field_18->field_10 = this;
        s_list.field_8 = this;
        ++s_list.field_0;
    }
    virtual ~Unk_Registered() {
        if (field_10 != nullptr)
            field_10->field_18 = field_18;
        Unk_Registered* prev = field_10;
        Unk_Registered* next = field_18;
        if (s_list.field_10 == this)
            s_list.field_10 = prev;
        else
            next->field_10 = prev;
        if (s_list.field_8 == this)
            s_list.field_8 = next;
        s_list.field_0--;
    }
    struct Unk_3f2f50_Owner* field_8;
    Unk_Registered* field_10;  // previous
    Unk_Registered* field_18;  // next
};
struct Unk_3f2f50_Owner {
    u8 _0[0x28];
    u8 field_28[0x10];
    Unk_2385828** field_38;
    u32 field_40;
    u32 field_44;
    u64 field_48;

    Unk_2385828* Get(u32 index) const { return index < field_40 ? field_38[index] : nullptr; }
};
struct Unk_3f2f50_Item {
    ~Unk_3f2f50_Item() { Unk_3e7c30(this); }
    u32 field_0;
    u64 field_8;
    u64 field_10;
};
// A pool whose memory is aligned.
struct Unk_AlignedPool2385820 {
    static void Free(void* ptr) { Unk_304740(Unk_2385820, ptr); }
};
struct Unk_3f2f50_Buffer {
    Unk_3f2f50_Buffer() : field_0(nullptr), field_8(false) {}
    ~Unk_3f2f50_Buffer() {
        if (field_0 != nullptr && field_8) {
            Unk_Pool2385820::Free(field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }
    void* field_0;
    bool field_8;
};
struct Unk_3f2f50_Shared {
    u8 _0[0x8c];
    s32 field_8c;
};
// What the objects of this kind have before their own part.
struct Unk_2385938_Base : Unk_Registered<Unk_2385878> {
    Unk_2385938_Base()
        : field_20(-1),
          field_28(-1),
          field_30(-1),
          field_38(0),
          field_40(1.0f),
          field_44(0),
          field_48(-1),
          field_50(0),
          field_58(1.0f),
          field_5c(0),
          field_64(0),
          field_68(true),
          field_69(true) {}

    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    f32 field_40;
    u32 field_44;
    u64 field_48;
    u64 field_50;
    f32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    bool field_68;
    bool field_69;
};

struct Unk_2385938 : Unk_2385938_Base {
    Unk_2385938()
        : field_70(),
          field_98(1.0f),
          field_a4(1.0f),
          field_c8(0),
          field_d0(0),
          field_d8(nullptr),
          field_e0(),
          field_f0(0),
          field_f8(0),
          field_100(),
          field_110(0) {
        field_b0 = 0;
        field_90 = 0;
        field_94 = 100.0f;
        field_9c = 1;
        field_a0 = -1;
        field_a8_0 = true;
        field_b8 = 1.0f;
        field_c0 = 1.0f;
        field_bc = 0;
        field_c4 = 0;
    }
    ~Unk_2385938() override;
    virtual u32 vf2(u64 id);

    Unk_GrowArray<u64, Unk_AlignedPool2385820> field_70;
    Unk_3f2f50_Buffer field_80;
    u32 field_90;
    f32 field_94;
    f32 field_98;
    u32 field_9c;
    u32 field_a0;
    f32 field_a4;
    u8 field_a8_0 : 1;
    u64 field_b0;
    f32 field_b8;
    u32 field_bc;
    f32 field_c0;
    u32 field_c4;
    u64 field_c8;
    u32 field_d0;
    Unk_3f2f50_Shared* field_d8;
    Unk_GrowArray<Unk_3f2f50_Item, Unk_Pool2385820> field_e0;
    u64 field_f0;
    u64 field_f8;
    Unk_GrowArray<u64, Unk_Pool2385820> field_100;
    u32 field_110;
};
PKMN_SIZE_ASSERT(Unk_2385938, 0x118);
PKMN_OFFSET_ASSERT(Unk_2385938, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2385938, field_100, 0x100);
