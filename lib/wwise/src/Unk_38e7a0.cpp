// Scope: common
#include <types.h>
struct Unk_3bedd0_Node;
template <int N>
struct Unk_38e7a0_Slots : Unk_38e7a0_Slots<N - 1> {
    virtual void Unk_vf(Unk_38e7a0_Slots<N>*);
};
template <>
struct Unk_38e7a0_Slots<0> {
};
struct Unk_38e7a0_Node : Unk_38e7a0_Slots<69> {
    virtual bool Unk_vf69(void* a1);
};
#pragma pack(push, 1)
struct Unk_38e7a0_Cache {
    u32 field_0_0 : 3;
    u32 field_0_3 : 4;
    u32 field_0_7 : 1;
    u32 field_0_8 : 32;
};
#pragma pack(pop)
struct Unk_3dd7b0_Ctx {
    u8 _0[0x160];
    Unk_38e7a0_Node* field_160;
    u8 _168[0x88];
    void* field_1f0;
    u8 _1f8[0x73];
    Unk_38e7a0_Cache field_26b;
};
u32 Unk_3802b0(Unk_3bedd0_Node* a0, u32* a1);
// 0x710038e7a0
bool Unk_38e7a0(Unk_3dd7b0_Ctx* self) {
    Unk_38e7a0_Cache& cache = self->field_26b;
    u32 some;
    u32 result;
    if (!cache.field_0_7) {
        cache.field_0_7 = 1;
        result = Unk_3802b0(reinterpret_cast<Unk_3bedd0_Node*>(self->field_160), &some);
        if (result == 3)
            result = self->field_160->Unk_vf69(self->field_1f0) ? 2 : 1;
        cache.field_0_0 = some;
        cache.field_0_3 = result;
    } else {
        some = cache.field_0_0;
        result = cache.field_0_3;
    }
    return result == 0;
}
