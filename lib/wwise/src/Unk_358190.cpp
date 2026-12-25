// Scope: common
#include <types.h>
#include <string.h>
extern s32 Unk_237e820;
void Unk_3047c0(s32, void*);
struct Unk_358190_T;
struct Unk_358190_Out { virtual void vf0(); virtual u32 vf1(Unk_358190_T*, u32); virtual void vf2(); virtual void vf3(); virtual void vf4(); };
struct Unk_358190_Item { u64 field_0; void* field_8; };
struct Unk_358190_Array {
    Unk_358190_Item* items; u32 count; u32 capacity;
    void Unk_Term() {
        if (items != nullptr) {
            count = 0;
            Unk_3047c0(Unk_237e820, items);
            items = nullptr;
            capacity = 0;
        }
    }
};
struct Unk_358190_T {
    u32 field_0; u32 field_4; u8 field_8[0x38]; u32 field_40; u8 field_44[4];
    Unk_358190_Array field_48; u8 field_58[4]; u32 field_5c; Unk_358190_Out* field_60;
    u32 Unk_3582b0();
    u32 Unk_Size() { u32 size = 0x3c; if (field_48.count != 0) size += Unk_3582b0(); return size; }
    ~Unk_358190_T() {
        for (u32 i = 0; i < field_48.count; ++i) Unk_3047c0(Unk_237e820, field_48.items[i].field_8);
        field_48.Unk_Term();
    }
};
// 0x7100358190
u32 Unk_358190(void* a0, f64) {
    Unk_358190_T* self = static_cast<Unk_358190_T*>(a0);
    if (self->field_60 == nullptr) return 1;
    u32 size = 0;
    if (self->field_48.count != 0) size = self->Unk_3582b0();
    self->field_4 = self->field_5c + 0x3c + size;
    self->field_40 = self->field_5c;
    u32 result = self->field_60->vf1(self, 0x44);
    self->field_60->vf4();
    self->field_60 = nullptr;
    s32 pool = Unk_237e820;
    self->~Unk_358190_T();
    Unk_3047c0(pool, self);
    return result;
}
