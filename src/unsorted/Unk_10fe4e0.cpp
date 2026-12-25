// Scope: common
#include <types.h>

struct Unk_10ffb10;
void Unk_164d4e0(void*, void*, void*, u32, u64);
u64 Unk_10ffb10_getField18Ptr(Unk_10ffb10*);
struct Unk_10fe4e0_Object {
    u8 _0[0x58];
    void* field_58;
};

// A lambda's captures.
struct Unk_10fe4e0_Callable {
    void operator()(void* arg) const {
        Unk_164d4e0(field_0->field_58, arg, field_8, *field_10,
                    Unk_10ffb10_getField18Ptr(*field_18));
    }
    Unk_10fe4e0_Object* field_0;
    void* field_8;
    u32* field_10;
    Unk_10ffb10** field_18;
};

// 0x71010fe4e0
void Unk_10fe4e0(void* a0, void* a1) {
    (*static_cast<Unk_10fe4e0_Callable*>(a0))(*static_cast<void**>(a1));
}
