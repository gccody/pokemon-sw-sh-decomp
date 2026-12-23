// Scope: common
#include <types.h>

struct Unk_105fe70_Item {
    u8 _0[0x28];
    u64 field_28;
};
struct Unk_105fe70_Self {
    u8 _0[0x78];
    Unk_105fe70_Item field_78[8];
};
struct Unk_105fe70_Return {
    void* field_0;
    ~Unk_105fe70_Return() {}
};
// 0x710105fe70
Unk_105fe70_Return Unk_105fe70(Unk_105fe70_Self* a0, u8 a1) {
    if (a1 <= 7) {
        Unk_105fe70_Item* p0 = &a0->field_78[a1];
        return {p0->field_28 == 0 ? nullptr : p0};
    }
    return {nullptr};
}
