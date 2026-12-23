// Scope: common
#include <types.h>
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
inline f32 Unk_FromBits(u32 bits) {
    union { u32 bits; f32 value; } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union { u64 bits; f64 value; } u = {bits};
    return u.value;
}
template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}
struct Unk_386410_Self {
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
    virtual void vf28(u32, u64, f32);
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
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(u32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63(u32, u64, u64, f32);
    u8 _8[0x28];
    u8 field_30[0x60];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_386410_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_386410_Self, field_90, 0x90);
void Unk_3a4a70(void*, u32, u32);
extern u8 Unk_24bceb8;

// 0x7100386410
void Unk_386410(void* a0, u32 a1, u32 a2) {
    Unk_386410_Self* self = static_cast<Unk_386410_Self*>(a0);
    Unk_3a4a70(self->field_30, a1, a2);
    self->vf48(1);
    self->vf28(a1, 0, 0.0f);
    u32 v0;
    switch (a1) {
    case 0x12:
        v0 = 0xc;
        break;
    case 0x13:
        v0 = 0xd;
        break;
    case 0x14:
    case 0x15:
    case 0x16:
        self->vf63(a1, 0, 0, 0.0f);
        return;
    default:
        return;
    }
    f32 v1 = Unk_GetFromBundle<u8, f32>(self->field_90, static_cast<u8>(v0), Unk_FromBits(reinterpret_cast<u32*>(&Unk_24bceb8)[v0]));
    self->vf63(a1, 0, 0, v1);
}
