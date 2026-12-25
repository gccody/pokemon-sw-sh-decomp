// Scope: common
#include <types.h>
extern s32 Unk_2385a38;
void Unk_3047c0(s32, void*);
void Unk_305660(s32);
bool Unk_3044e0();
struct Unk_3f8960_Item { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); };
struct Unk_3f8960_T { virtual void vf0(); };
struct Unk_3f8960_Array {
    Unk_3f8960_Item** items; u32 count; u32 capacity;
    void Unk_Term() {
        if (items != nullptr) {
            count = 0;
            Unk_3047c0(Unk_2385a38, items);
            items = nullptr;
            capacity = 0;
        }
    }
};
extern void* Unk_24df330;
extern Unk_3f8960_Array Unk_24df338;
extern Unk_3f8960_Array Unk_24df348;
// 0x71003f8960
void Unk_3f8960(Unk_3f8960_T* self) {
    Unk_24df330 = nullptr;
    for (Unk_3f8960_Item** it = Unk_24df338.items; it != Unk_24df338.items + Unk_24df338.count; ++it) {
        if (*it != nullptr) (*it)->vf6();
    }
    Unk_24df338.Unk_Term();
    Unk_24df348.Unk_Term();
    bool ok = Unk_3044e0();
    s32 pool = Unk_2385a38;
    if (self != nullptr && ok && pool != -1) {
        self->vf0();
        Unk_3047c0(pool, self);
    }
    Unk_305660(Unk_2385a38);
    Unk_2385a38 = -1;
}
