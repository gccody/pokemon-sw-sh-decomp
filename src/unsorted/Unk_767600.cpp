// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_767600_Self {
    u64 _0[0x13];
    void* field_98;
};
struct Unk_76a5c0_Result {
    u64 _0[0x4f];
    u8 field_278;
};

u32 Unk_771ff0(void*);
void Unk_76ba80(u64, u32, u32);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_775210(void*, void*, u32);
bool Unk_67c270(const u16*, const u16*);
// 0x7100767600
bool Unk_767600(void* a0) {
    Unk_767600_Self* self = static_cast<Unk_767600_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u16 l0[13];
    Unk_76ba80(reinterpret_cast<u64>(l0), r0, Unk_76a5c0_get()->field_278);
    u16 l1[13];
    Unk_775210(self->field_98, l1, 0xd);
    return Unk_67c270(l1, l0);
}
