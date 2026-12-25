// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1266a80_Callable;
struct Unk_1275dc0_Bound;
struct Unk_1275df0;
struct Unk_1275e10;
struct Unk_1275eb0;
struct Unk_1275ed0;
struct Unk_1275ed0_arg1;
struct Unk_1275ee0;
struct Unk_1275ee0_arg1;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_1274d40_Self;
struct Unk_1274d40_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1274d40_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1274d40_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1274d40_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1274d40_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1274d40_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1274d40_Localb0, field_20, 0x20);
struct Unk_1274d40_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1274d40_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1274d40_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1274d40_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1274d40_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1274d40_Local130, field_20, 0x20);
struct Unk_2429218 {
    void Unk_1276b10(void*);
};
struct Unk_1274d40_Self {
    u64 _0[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    Unk_1274d40_Self* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x50];
    void* field_108;
    Unk_2429218* field_110;
};
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1274d40_Self, field_110, 0x110);
void Unk_1275eb0_call(const Unk_1275eb0*) __attribute__((visibility("hidden")));
void Unk_1275ec0_update() __attribute__((visibility("hidden")));
void Unk_1275ed0_set(const Unk_1275ed0*, Unk_1275ed0_arg1*) __attribute__((visibility("hidden")));
void Unk_1275ee0_set(const Unk_1275ee0*, Unk_1275ee0_arg1*) __attribute__((visibility("hidden")));
void Unk_1276190(void*, const Unk_1266a80_Callable&);
void Unk_1275ef0_update() __attribute__((visibility("hidden")));
void Unk_1275f00_update() __attribute__((visibility("hidden")));
void Unk_1275f10_update() __attribute__((visibility("hidden")));
void Unk_1275f20_update() __attribute__((visibility("hidden")));
void Unk_1274ec0_update();
void Unk_1275dc0_call(Unk_1275dc0_Bound*);
void Unk_1275de0_update();
void Unk_1275df0_set(const Unk_1275df0*, Unk_1275df0*);
void Unk_1275e10_set(const Unk_1275e10*, Unk_1275e10*);
void Unk_1128e40(void*);

// 0x7101274d40
void Unk_1274d40(void* a0) {
    Unk_1274d40_Self* self = static_cast<Unk_1274d40_Self*>(a0);
    void* p0 = self->field_108;
    Unk_1274d40_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275eb0_call));
    l0.field_20 = self;
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275ec0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275ed0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275ee0_set));
    Unk_1276190(p0, *reinterpret_cast<Unk_1266a80_Callable*>(&l0));
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    Unk_2429218* p2 = self->field_110;
    Unk_1274d40_Local130 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275ef0_update));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275f00_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275f10_update));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275f20_update));
    p2->Unk_1276b10(&l1);
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p3 = l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    reinterpret_cast<Unk_Callable*>(&self->field_80)->~Unk_Callable();
    self->field_a0 = self;
    self->field_a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1274ec0_update));
    self->field_b0 = 0;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275dc0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275de0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275df0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275e10_set));
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Camp_Cooking_Start")));
}
