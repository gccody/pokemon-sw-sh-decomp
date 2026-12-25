// Scope: common
#include <types.h>
#include <string.h>
struct Unk_36a6b0_Item;
struct Unk_36fa70_Key0;
void Unk_39c9e0(Unk_36a6b0_Item* a0, u32 a1, f32 a2, const Unk_36fa70_Key0& a3, void* a4, void*, f32 a5);
struct Unk_2382de0_Base {
    virtual void Unk_vf0();
};
struct Unk_2382de0 : Unk_2382de0_Base {
    void* field_8;
    void* field_10;
    Unk_2382de0(void* a1, void* a2) : field_8(a1), field_10(a2) {}
    void Unk_vf0() override;
};
struct Unk_39c920_Self {
    u32 field_0;
    u8 _4[0x1c];
    u8 field_20[0x28];
    Unk_36a6b0_Item** field_48;
    u32 field_50;
};
// 0x710039c920
void Unk_39c920(Unk_39c920_Self* self, f32 a3, f32 a4, Unk_36fa70_Key0& a1, bool a2) {
    u32 some = self->field_0;
    Unk_2382de0 visitor(&a1, self->field_20);
    void* v = a2 ? &visitor : nullptr;
    u32 n = self->field_50;
    if (n != 0) {
        Unk_36a6b0_Item** items = static_cast<Unk_36a6b0_Item**>(__builtin_alloca(n * sizeof(Unk_36a6b0_Item*)));
        memcpy(items, self->field_48, n * sizeof(Unk_36a6b0_Item*));
        for (Unk_36a6b0_Item **p = items, **end = items + n; p != end; ++p)
            // 0x710039c9e0 has one pointer more where 0x710036a6b0 calls it: it isn't set here.
            reinterpret_cast<void (*)(Unk_36a6b0_Item*, u32, f32, const Unk_36fa70_Key0&, void*, f32)>(Unk_39c9e0)(*p, some, a3, a1, v, a4);
    }
}
