// Scope: common
#include <types.h>

struct Unk_14a9440_Object {
    void Unk_Set(bool a, bool b) {
        field_17c = b;
        field_17b = a;
    }
    u8 _0[0x17b];
    bool field_17b;
    bool field_17c;
};
struct Unk_14a9440_Self {
    u8 _0[0xa0];
    Unk_14a9440_Object* field_a0;
};

// 0x71014a9440
void Unk_14a9440(void* a0, bool a1, bool a2) {
    Unk_14a9440_Object* object = static_cast<Unk_14a9440_Self*>(a0)->field_a0;
    if (object != nullptr)
        object->Unk_Set(a1, a2);
}
