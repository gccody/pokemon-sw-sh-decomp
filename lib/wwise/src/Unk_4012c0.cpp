// Scope: common
#include <types.h>

extern s32 Unk_2385a38;
void* Unk_3045e0(int a0, u64 a1);
void Unk_3047c0(int a0, void* a1);
u32 Unk_3fa1d0(void* a0, void* a1, u32 a2);
void Unk_3fa2b0(void* a0);
struct Unk_3ffbe0;
void Unk_3ffbe0_call(Unk_3ffbe0* a0);

struct Unk_4012c0_Placement {};
inline void* operator new(decltype(sizeof(0)), void* place, Unk_4012c0_Placement) noexcept { return place; }
struct Unk_4012c0_Item {
    Unk_4012c0_Item* field_0;
    u8 _8[0x30];
    void* field_38;
    u8 _40[0x10];

    Unk_4012c0_Item() : field_0(nullptr), field_38(nullptr) {}
};
struct Unk_4012c0_List {
    u32 field_0;
    Unk_4012c0_Item* field_8;   // the last
    Unk_4012c0_Item* field_10;  // the first

    void AddFirst(Unk_4012c0_Item* item) {
        if (field_10 == nullptr) {
            field_10 = item;
            field_8 = item;
            item->field_0 = nullptr;
        } else {
            item->field_0 = field_10;
            field_10 = item;
        }
        ++field_0;
    }
    void RemoveAll() {
        field_0 = 0;
        field_10 = nullptr;
        field_8 = nullptr;
    }
    void Term() {
        field_0 = 0;
        field_8 = nullptr;
        field_10 = nullptr;
    }
};
struct Unk_4012c0_Self {
    u8 _0[0x628];
    Unk_4012c0_List field_628;
    Unk_4012c0_Item* field_640;
};
struct Unk_4012c0_Settings {
    u8 _0[0x44];
    u32 field_44;
};
// 0x71004012c0
u32 Unk_4012c0(void* a0, void* a1, u32 a2) {
    Unk_4012c0_Self* self = static_cast<Unk_4012c0_Self*>(a0);
    Unk_4012c0_Settings* settings = static_cast<Unk_4012c0_Settings*>(a1);
    if (settings->field_44 == 0) {
        return 0x1f;
    }
    u32 result = Unk_3fa1d0(self, settings, a2);
    if (result == 1) {
        void* items = Unk_3045e0(Unk_2385a38, settings->field_44 * sizeof(Unk_4012c0_Item));
        self->field_640 = static_cast<Unk_4012c0_Item*>(items);
        if (items == nullptr) {
            return 2;
        }
        Unk_4012c0_Item* item = self->field_640;
        Unk_4012c0_Item* end = item + settings->field_44;
        do {
            Unk_4012c0_Item* next = item + 1;
            new (item, Unk_4012c0_Placement()) Unk_4012c0_Item;
            self->field_628.AddFirst(item);
            item = next;
        } while (item < end);
    }
    return result;
}
// 0x71004013a0
void Unk_4013a0(void* a0) {
    Unk_4012c0_Self* self = static_cast<Unk_4012c0_Self*>(a0);
    Unk_3ffbe0_call(reinterpret_cast<Unk_3ffbe0*>(self));
    if (self->field_640 != nullptr) {
        self->field_628.RemoveAll();
        Unk_3047c0(Unk_2385a38, self->field_640);
    }
    self->field_628.Term();
    Unk_3fa2b0(self);
}
