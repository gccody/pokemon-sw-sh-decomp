// Scope: common
#include <types.h>
struct Unk_3190a0_Item { u8 _0[0x68]; u64 field_68; };
struct Unk_3190a0_Node { u64 _0; Unk_3190a0_Item* field_8; };
struct Unk_3190a0_Tail { void* field_0; void* field_8; u32 field_10; };
struct Unk_3187b0_T {
    Unk_3190a0_Node* field_0[0x20];
    u32 field_100;
    Unk_3190a0_Tail field_108;
};
u64 Unk_319130(void*);
inline u64 Sum(Unk_3187b0_T* self, u32 first) {
    u64 n = 0;
    for (u32 i = first; i < self->field_100; ++i) n += self->field_0[i]->field_8->field_68;
    return n;
}
inline u64 Get(Unk_3187b0_T* self) { return Unk_319130(&self->field_108) + Sum(self, 0); }
inline u64 Get2(Unk_3187b0_T* self) { return Sum(self, 0) + Unk_319130(&self->field_108); }
inline u64 Get4(Unk_3187b0_T* self, u32 first) { return Sum(self, first) + Unk_319130(&self->field_108); }

// 0x7100318fe0
u64 Unk_318fe0(Unk_3187b0_T* self) {
    if (self->field_108.field_0 == nullptr) return 0x7fffffffffffffff;
    return Get4(self, self->field_108.field_10 - 1);
}
