// Scope: common
#include <types.h>
struct Unk_4062c0_Self_18;
struct Unk_4062c0_Self {
    u64 _0[0x2];
    s32 field_10;
    u8 _14[0x4];
    Unk_4062c0_Self_18* field_18;
    u64* field_20;
    u64** field_28;
    u8 _30[0x8];
    u64 field_38;
    u8 _40[0x4];
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_4062c0_Self, field_44, 0x44);
struct Unk_4062c0_Self_18 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_4062c0_Self_18, field_4, 0x4);
u64* Unk_3045e0(s32, u64);
void* Unk_3046a0(s32, u64, u32);
void Unk_3323d0(void (*)(), u32, void*);
void Unk_406250();
void Unk_304740(s32, void*);
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2381488;
extern void* Unk_24df418;
extern s32 Unk_24df428;
extern void* Unk_24df420;

// 0x71004062c0
u32 Unk_4062c0(void* a0, u32 a1) {
    Unk_4062c0_Self* self = static_cast<Unk_4062c0_Self*>(a0);
    self->field_10 = a1;
    u64* r0 = Unk_3045e0(Unk_2381488, static_cast<s64>(static_cast<s32>(a1)) << 4);
    self->field_20 = r0;
    if (r0 != nullptr) {
        self->field_28 = &reinterpret_cast<u64**>(r0)[static_cast<s32>(a1)];
        *r0 = 0;
        *self->field_28 = nullptr;
        s32 size = self->field_18->field_4 & -4;
        u32 v0 = 0xf + self->field_10 * size;
        u32 v1 = v0 & -16;
        if ((v0 & -16) != 0) {
            u64* r1 = Unk_3045e0(Unk_2381488, static_cast<u64>(v1));
            *self->field_28 = r1;
            if (r1 != nullptr) {
                if (Unk_24df418 == nullptr) {
                    void* r2 = Unk_3046a0(Unk_2381488, 0x2000, 0x10);
                    Unk_24df418 = r2;
                    if (r2 == nullptr) {
                        return static_cast<u32>(-1);
                    }
                    Unk_3323d0(reinterpret_cast<void (*)()>(&Unk_406250), 0x80, nullptr);
                }
                u32 v2 = a1 << 0xe;
                if (static_cast<s32>(v2) > Unk_24df428 || Unk_24df420 == nullptr) {
                    void* r3 = Unk_3046a0(Unk_2381488, static_cast<s64>(static_cast<s32>(v2)), 0x10);
                    if (r3 == nullptr) {
                        return static_cast<u32>(-1);
                    }
                    void* p0 = Unk_24df420;
                    if (p0 != nullptr) {
                        Unk_304740(Unk_2381488, p0);
                    }
                    Unk_24df420 = r3;
                    Unk_24df428 = v2;
                }
                memset(r1, 0, static_cast<u64>(v1));
                self->field_44 = 1;
                if (static_cast<s32>(a1) >= 1) {
                    u64* p1 = r1;
                    u64 v3 = 0;
                    do {
                        reinterpret_cast<u64*>(self->field_28)[v3] = reinterpret_cast<u64>(p1);
                        p1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + static_cast<s64>(static_cast<s32>(v1) / static_cast<s32>(a1)));
                        v3 = v3 + 1;
                    } while (static_cast<u64>(a1) != v3);
                }
                self->field_38 = 0;
                return 0;
            }
        } else {
            *self->field_28 = nullptr;
        }
    }
    return static_cast<u32>(-1);
}
