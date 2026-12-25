// Scope: common
#include <types.h>
struct Unk_30ea40_Item { u32 field_0; s32 field_4; void* field_8; };
struct Unk_30ea40_T { u8 field_0[0xe8]; Unk_30ea40_Item* field_e8; u32 field_f0; };
extern void* Unk_24bbc08;
void Unk_38f6e0(void*, u32, void*, u64);
// 0x710030ea40
void Unk_30ea40(void* a0, u32 a1, void* a2, u32 a3, u32 a4) {
    Unk_30ea40_T* self = static_cast<Unk_30ea40_T*>(a0);
    s32 begin = self->field_e8[0].field_4 + a3;
    s32 end = begin + a4;
    if (begin < 0) {
        if (end <= 0) return;
        begin = 0;
    }
    u32 count = self->field_f0 - 2;
    u32 i = 0;
    while (++i <= count) {
        u32 pos = self->field_e8[i].field_4;
        if (pos >= static_cast<u32>(begin)) {
            if (pos >= static_cast<u32>(end)) return;
            Unk_38f6e0(Unk_24bbc08, a1, a2, reinterpret_cast<u64>(self->field_e8[i].field_8));
        }
    }
}
