// Scope: common
#include <types.h>
struct Unk_e83430;
struct Unk_e83850;
struct Unk_c2e610_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
struct Unk_c20ea0_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
struct Unk_c2e610_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
u8 Unk_c20c10(const u32&);
Unk_c20ea0_Result* Unk_c20ea0(const u8&);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
static inline void Unk_c2e610_Do(void* list, u64 a, u64 b) {
    Unk_e83850_call(static_cast<const Unk_e83850*>(list), &a);
    Unk_e83430_call(static_cast<const Unk_e83430*>(list), &b);
}
static inline void Unk_c2e610_A(void* list, u64 a) {
    Unk_e83850_call(static_cast<const Unk_e83850*>(list), &a);
}
static inline void Unk_c2e610_B(void* list, u64 a) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(list), &a);
}

// 0x7100c2e610
void Unk_c2e610(void* a0, void* a1, void* a2) {
    Unk_c2e610_Self* self = static_cast<Unk_c2e610_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    const Unk_c20ea0_Result* r0 = Unk_c20ea0(Unk_c20c10(*static_cast<const u32*>(a1)));
    const u64 v1 = r0->field_10;
    const u64 v2 = r0->field_18;
    switch (*p2_) {
        case 0:
            Unk_c2e610_A(self->field_100, v2);
            Unk_c2e610_B(self->field_100, v1);
            break;
        case 1:
            Unk_c2e610_A(self->field_100, v1);
            Unk_c2e610_B(self->field_100, v2);
            break;
    }
}
