// Scope: common
// How many of a record's five entries are of its kind, and the one's value when
// it's only one. Placeholder names: rename once the classes are known.
#include <types.h>
struct Unk_8383b0_Record;
struct Unk_8384e0;
struct Unk_8376c0_Kind {
    u32 _0[0x3];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_8376c0_Kind, field_c, 0xc);
u32 Unk_8384e0_getField30(const Unk_8384e0*);
u16 Unk_8384f0(const Unk_8383b0_Record*, u8);
u8 Unk_8385e0(const Unk_8383b0_Record*, u8);
extern Unk_8376c0_Kind* Unk_23ad320[] __attribute__((visibility("hidden")));

// 0x71008376c0
void Unk_8376c0(void* a0, void* a1, void* arg) {
    u8* count = static_cast<u8*>(a0);
    u8* value = static_cast<u8*>(a1);
    const Unk_8383b0_Record* record = static_cast<const Unk_8383b0_Record*>(arg);
    const u32 type = Unk_8384e0_getField30(static_cast<const Unk_8384e0*>(arg));
    *count = 0;
    *value = 0x1f;
    const s8 kind = type - 9;
    if (static_cast<u8>(kind) > 0xc)
        return;
    const u16 id = Unk_23ad320[kind]->field_c;
    u32 n = 0;
    u32 index = 5;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_8384f0(record, i) == id) {
            index = i;
            ++n;
        }
    }
    *count = n;
    if (n == 1)
        *value = Unk_8385e0(record, index);
}
