// Scope: common
#include <types.h>

u64 Unk_1500c40(u64);
struct Unk_12c3280_Object {
    void Unk_Set(u32 value) {
        field_6a0 = value;
        if (field_4c0 != 0)
            Unk_1500c40(field_4c0);
    }
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x1d8];
    u32 field_6a0;
};

// A callable that holds the object.
struct Unk_12c3280_Callable {
    void operator()(u32 value) const { field_0->Unk_Set(value); }
    Unk_12c3280_Object* field_0;
};

// 0x71012c3280
void Unk_12c3280(void* a0, void* a1) {
    (*static_cast<Unk_12c3280_Callable*>(a0))(*static_cast<u32*>(a1));
}
