// Scope: common
#include <types.h>
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/block_pool.h"

struct Unk_3187b0_T;
struct Unk_319150_T;
struct Unk_318fd0;
struct Unk_30b010;
void Unk_308aa0(void* self);  // releases a reference
void Unk_30af40(void* self);
void Unk_30b010_call(Unk_30b010* self, void* a1, u32 a2);
void Unk_30fe60(void* self, u64 time, u32 length, void* position);
void Unk_312320(void* self, void* it);
void* Unk_318fa0(void* self);
void Unk_318f30(void* self, void* a1);
u64 Unk_318fe0(Unk_3187b0_T* self);
void Unk_318fd0_set(Unk_318fd0* self, u64 value, bool a2);

struct Unk_312670_State;
struct Unk_3128b0_Obj {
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
    virtual void vf19(Unk_312670_State* state, bool a2);
    u8 _8[0x52];
    u8 field_5a_0 : 2;
    u8 field_5a_2 : 2;
    u8 field_5a_4 : 1;
    u8 _5b[0xd];
    s64 field_68;
};

struct Unk_3128b0_Ref {
    Unk_3128b0_Obj* field_0;

    ~Unk_3128b0_Ref() {
        Set(nullptr);
        if (field_0 != nullptr) {
            Unk_308aa0(field_0);
            field_0 = nullptr;
        }
    }

    void Set(Unk_3128b0_Obj* object) {
        Unk_3128b0_Obj* old = field_0;
        field_0 = object;
        if (old != nullptr)
            Unk_308aa0(old);
    }
};

struct Unk_3128b0_Item {
    Unk_3128b0_Item* next;
    Unk_3128b0_Ref field_8;
    u8 _10[0x40];
    u8 field_50_0 : 1;
    u8 field_50_1 : 1;

    bool Unk_Playing() const {
        const Unk_3128b0_Obj* obj = field_8.field_0;
        if (field_50_1)
            return true;
        bool on = obj->field_5a_0 != 0;
        bool held = obj->field_5a_4;
        return field_50_0 || (on && !held);
    }
};

struct Unk_3128b0_Entry {
    virtual ~Unk_3128b0_Entry();
    u8 _8[0x10];
};

struct Unk_312170_Position {
    s64 field_0;
    u64 field_8;
};

struct Unk_312670_State {
    void* field_0[0x20];
    u32 field_100;
    void* field_108;
    void* field_110;
    u32 field_118;
    u64 field_120;
    bool field_128;
};

struct Unk_3128b0_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[8];
    s32 field_54;
    u8 _58[2];
    u8 field_5a_0 : 1;
    u8 field_5a_1 : 1;
    u8 _5b[0xd];
    s64 field_68;
    u8 _70[0x10];
    Unk_Array<Unk_3128b0_Entry> field_80;
    Unk_ListPolicy<Unk_3128b0_Item, Unk_ListNoCount, Unk_ListLast> field_90;
    Unk_3128b0_Item* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0_0 : 1;
    u8 field_c0_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3128b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3128b0_Self, field_a0, 0xa0);

// 0x7100312670
void Unk_312670(Unk_3128b0_Self* self, Unk_312670_State* state, bool a2) {
    ++state->field_118;
    Unk_3128b0_Item* it = static_cast<Unk_3128b0_Item*>(Unk_318fa0(state));
    if (it == nullptr) {
        if (self->field_a0 != nullptr) {
            it = self->field_a0;
            Unk_318f30(state, &it);
        } else if (state->field_108 == nullptr) {
            --state->field_118;
            return;
        }
    }
    {
        it->field_8.field_0->vf19(state, a2);
        it = it->next;
        Unk_3128b0_Item* next = it;
        s64 start;
        if (next == nullptr) { --state->field_118; return; }
        start = next->field_8.field_0->field_68;
        while (static_cast<s64>(Unk_318fe0(reinterpret_cast<Unk_3187b0_T*>(state))) >= start) {
            Unk_318f30(state, &next);
            next->field_8.field_0->vf19(state, a2);
            next = next->next;
            if (next == nullptr) break;
            start = next->field_8.field_0->field_68;
        }
        if (next != nullptr) {
            u64 left = start - Unk_318fe0(reinterpret_cast<Unk_3187b0_T*>(state));
            if (state->field_128 || state->field_120 > left)
                Unk_318fd0_set(reinterpret_cast<Unk_318fd0*>(state), left, false);
        }
    }
    --state->field_118;
}

// 0x71003128b0
void Unk_3128b0(Unk_3128b0_Self* self) {
    ++self->field_48;
    self->field_80.Term();
    auto it = self->field_90.BeginEx();
    while (it != self->field_90.End()) {
        Unk_3128b0_Item* item = it.item;
        it = self->field_90.Erase(it);
        Unk_Delete(item);
    }
    self->field_a0 = self->field_90.first;
    self->field_90.RemoveAll();
    if (self->field_c0_1) {
        self->field_c0_1 = false;
        Unk_308aa0(self);
    }
    Unk_30af40(self);
    Unk_308aa0(self);
}
