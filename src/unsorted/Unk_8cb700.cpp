// Scope: common
#include <types.h>
struct Unk_7cb850;
u8 Unk_7cb850_getField174(const Unk_7cb850*);
void Unk_8cb7b0(void*, u32, void*);
extern void* Unk_27d17f8;
struct Unk_1aa1998_Item {
    u16 field_0;
    u16 field_2;
};
static const Unk_1aa1998_Item Unk_1aa1998[] = {{0x18f, 0x207}, {0x190, 0x208}};

static u16 Unk_8cb700_find(u16 id, u32* value) {
    for (u32 i = 0; i < 2; ++i) {
        if (Unk_1aa1998[i].field_0 == id &&
            *value != Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(Unk_27d17f8))) {
            return Unk_1aa1998[i].field_2;
        }
    }
    return id;
}
// 0x71008cb700
void Unk_8cb700(void* a0, u32 a1, void* a2) {
    u32* value = static_cast<u32*>(a2);
    Unk_8cb7b0(a0, Unk_8cb700_find(a1, value), value);
}
