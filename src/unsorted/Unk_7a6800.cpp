// Scope: common
#include <types.h>

struct Unk_7a6800_Arg {
    u32 field_0;
    u32 field_4;
};
struct Unk_7a6800_Panel {
    void* Unk_Data() { return &field_20; }
    u8 _0[0x1c];
    u32 field_1c;
    u32 field_20;
    u8 _24[0x4];
    bool field_28;
};
struct Unk_7a6800_Object {
    u8 _0[0x5f0];
    Unk_7a6800_Panel* field_5f0;
};

// A lambda that holds the object. One of the two values is written as bytes (alignment 1), so
// clang doesn't make one store of both.
struct Unk_7a6800_Callable {
    void operator()(u32 value) const {
        Unk_7a6800_Panel* panel = field_0->field_5f0;
        if (panel->field_28)
            __builtin_memcpy(panel->Unk_Data(), &value, sizeof(value));
        else
            panel->field_1c = value;
    }
    Unk_7a6800_Object* field_0;
};

// 0x71007a6800
void Unk_7a6800(void* a0, void* a1) {
    (*static_cast<Unk_7a6800_Callable*>(a0))(static_cast<Unk_7a6800_Arg*>(a1)->field_4);
}
