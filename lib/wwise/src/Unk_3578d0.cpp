// Scope: common
#include <types.h>
#include "wwise/src/Unk_SortedArray.h"

struct Unk_3578d0_Item {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_3578d0_B { u8 _0[0x10]; u32 field_10; };
inline u32 Get(Unk_3578d0_Item*& p) { return reinterpret_cast<Unk_3578d0_B*&>(p)->field_10; }
struct Unk_3578d0_Self {
    virtual void vf0();virtual void vf1();virtual void vf2();virtual void vf3();virtual void vf4();virtual void vf5();virtual void vf6();virtual void vf7();virtual void vf8();virtual void vf9();virtual void vf10();virtual void vf11();
    virtual void vf12(Unk_3578d0_Item* item);
    u8 _8[0x98];
    Unk_3578d0_Item** field_a0;
    u32 field_a8;
    Unk_3578d0_Item** Find(u32 key, bool& found) {
        s32 top = 0;
        s32 bottom = field_a8 - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            Unk_3578d0_Item** p = field_a0 + mid; Unk_3578d0_B* q = *reinterpret_cast<Unk_3578d0_B**>(p); if (key < q->field_10) bottom = mid - 1; else if (key > q->field_10) top = mid + 1; else { found = true; return p; }
        }
        found = false;
        return field_a0 != nullptr ? field_a0 + top : nullptr;
    }
    Unk_3578d0_Item** Exists(u32 key) { bool found; Unk_3578d0_Item** item = Find(key, found); return found ? item : nullptr; }

};
// 0x71003578d0
void Unk_3578d0(void* a0, u32 a1) {
    auto* self = static_cast<Unk_3578d0_Self*>(a0);
    Unk_3578d0_Item** p = self->Exists(a1);
    if (p != nullptr) self->vf12(*p);
}
