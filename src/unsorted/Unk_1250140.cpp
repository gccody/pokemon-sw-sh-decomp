// Scope: common
#include <string.h>
#include <types.h>
template <u64 Count, u64 Stride, typename T, typename Test>
inline s64 Unk_CountIf(const T* first, Test test) {
    s64 count = 0;
    for (u64 i = 0; i < Count; ++i) {
        if (test(*reinterpret_cast<const T*>(reinterpret_cast<const u8*>(first) + i * Stride))) {
            ++count;
        }
    }
    return count;
}
struct Unk_1250140_Self_78;
struct Unk_1250140_Self_80;
struct Unk_1250140_Self {
    u64 _0[0xf];
    Unk_1250140_Self_78* field_78;
    Unk_1250140_Self_80* field_80;
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;
    u32 field_ac;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
    u32 field_bc;
    u8 _c0[0x4];
    s32 field_c4;
    u8 _c8[0x388];
    struct {
        u64 field_450;
        u64 field_458;
        u8 _460[0x10];
    };
    u8 field_470[0xfc];
    s32 field_56c;
};
struct Unk_1250140_Self_80 {
    u32 _0[0x191];
    u32 field_644;
};
struct Unk_1250140_Self_78 {
    u64 _0[0xbd];
    void* field_5e8;
};
void Unk_124a650(void*, u32);
void Unk_7a0060(void*, bool);
void Unk_124cd60(void*);
void Unk_14eea30(void*);
u32 Unk_7a2250(void*);
void Unk_124dd20(void*);

// 0x7101250140
void Unk_1250140(void* a0) {
    Unk_1250140_Self* self = static_cast<Unk_1250140_Self*>(a0);
    s32 v0 = self->field_56c;
    s32 v1 = self->field_c4;
    s32 v2;
    s32 v3;
    if (v0 >= v1) {
        v3 = v1;
        v2 = v0;
    } else {
        Unk_124a650(self->field_88, static_cast<s32>(Unk_CountIf<10, 0x4>(
                                        &self->field_98, [](const auto& x) { return x != 0; })) -
                                        1);
        *reinterpret_cast<u32*>(
            reinterpret_cast<u8*>(&self->field_98) +
            (static_cast<s64>((static_cast<u64>(static_cast<s32>(Unk_CountIf<10, 0x4>(
                                   &self->field_98, [](const auto& x) { return x != 0; })))
                               << 0x20) +
                              0xffffffff00000000) >>
             0x1e)) = 0;
        s32 v21 = self->field_56c;
        s32 v23 = v21 + 1;
        self->field_56c = v23;
        s32 v22 = self->field_c4;
        v2 = v23;
        v3 = v22;
    }
    if (v2 < v3) {
        return;
    }
    Unk_7a0060(self->field_78, true);
    Unk_124cd60(self);
    Unk_14eea30(self->field_78->field_5e8);
    Unk_1250140_Self_78* p0 = self->field_78;
    Unk_1250140_Self_80* p1 = self->field_80;
    p1->field_644 = Unk_7a2250(p0);
    u64 v24 = self->field_450;
    if (v24 != 0) {
        reinterpret_cast<void (*)(void*)>(v24)(self->field_470);
        u64 v25 = self->field_458;
        if (v25 == 0) {
            return;
        }
        memset(&self->field_450, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v25)(self->field_470);
        return;
    }
    Unk_124dd20(self);
}
