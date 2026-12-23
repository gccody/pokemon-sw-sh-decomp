// Scope: common
#include <types.h>
template <u32 N> struct Unk_Stride2 { u8 _0[N]; };
template <typename Key, u32 Size, typename Id>
inline void* Unk_FindInBundle(const void* bundle, Id id) {
    if (bundle != nullptr) {
        const Key* keys = static_cast<const Key*>(bundle) + 1;
        u32 count = *static_cast<const Key*>(bundle);
        u8* values = static_cast<u8*>(const_cast<void*>(bundle)) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3);
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &reinterpret_cast<Unk_Stride2<Size>*>(values)[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
struct Unk_37ef40_Self_58;
struct Unk_37ef40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(u64, u32, u32, f32);
    u8 _8[0x50];
    Unk_37ef40_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_37ef40_Self, field_58, 0x58);
struct Unk_37ef40_Self_58_0_8 {
    u64 _0[0x2];
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_37ef40_Self_58_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_37ef40_Self_58_0_8, field_18, 0x18);
struct Unk_37ef40_Self_58_0 {
    u64 _0[0x1];
    Unk_37ef40_Self_58_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_37ef40_Self_58_0, field_8, 0x8);
struct Unk_37ef40_Self_58 {
    Unk_37ef40_Self_58_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_37ef40_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37ef40_Self_58, field_8, 0x8);

// 0x710037ef40
void Unk_37ef40(void* a0, u32 a1, u32 a2) {
    Unk_37ef40_Self* self = static_cast<Unk_37ef40_Self*>(a0);
    Unk_37ef40_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_8 == 0) {
        return;
    }
    Unk_37ef40_Self_58_0* p1 = p0->field_0;
    Unk_37ef40_Self_58_0* p2 = p1;
    Unk_37ef40_Self_58* p3 = p0;
    do {
        Unk_37ef40_Self_58_0_8* p4 = p2->field_8;
        f32* p5 = static_cast<f32*>(Unk_FindInBundle<u8, 0x10>(static_cast<const void*>(p4->field_18), 0xb));
        Unk_37ef40_Self_58* p7;
        if (p5 != nullptr) {
            f32 v0 = *p5;
            if (v0 != 1.0f) {
                self->vf46(p4->field_10, a1, a2, v0);
                Unk_37ef40_Self_58* p6 = self->field_58;
                p7 = p6;
            } else {
                p7 = p3;
            }
        } else {
            p7 = p3;
        }
        p2 = p2 + 1;
        p3 = p7;
    } while (p2 != &p3->field_0[p3->field_8]);
}
