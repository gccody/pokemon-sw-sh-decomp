// Scope: common
#include <types.h>
struct Unk_3190a0_Item { u8 _0[0x68]; u64 field_68; };
struct Unk_3190a0_Node { u64 _0; Unk_3190a0_Item* field_8; };
struct Unk_319150_T; struct Unk_237c860;
struct Unk_3190a0_Ref { u8 _0[0x78]; Unk_237c860* field_78; };
struct Unk_3190a0_Head { u8 _0[0x18]; Unk_3190a0_Ref* field_18; 
    Unk_237c860* Get() const { return field_18 ? field_18->field_78 : nullptr; } };
u64 Unk_319150(Unk_319150_T*, u64);
u32 Unk_30ea20(Unk_237c860*);
struct Unk_3190a0_Tail { Unk_3190a0_Head* field_0; void* field_8; u32 field_10; };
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
inline u32 At(Unk_3187b0_T* self, u64 t) { return Unk_319150(reinterpret_cast<Unk_319150_T*>(&self->field_108), t - Sum(self, 0)); }

// 0x7100318c20
bool Unk_318c20(Unk_3187b0_T* self, u64 a1) {
    if (self->field_108.field_0->field_18 == nullptr) return false;
    u32 r = At(self, a1);
    return r == Unk_30ea20(self->field_108.field_0->Get());
}
