// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23d4470_Callable;
struct Unk_23f4760;
struct Unk_e86760;
struct Unk_e86770;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_e836a0_Self;
struct Unk_e836a0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_e836a0_Self* field_20;
    u64 field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e836a0_Localb0, field_28, 0x28);
struct Unk_e836a0_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_e836a0_Self* field_20;
    u64 field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e836a0_Local130, field_28, 0x28);
struct Unk_e836a0_Self {
    u64 _0[0x78];
    void* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_e836a0_Self, field_3c0, 0x3c0);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e866f0(void*) __attribute__((visibility("hidden")));
void Unk_e86750_update() __attribute__((visibility("hidden")));
void Unk_e86760_set(const Unk_e86760*, Unk_e86760*) __attribute__((visibility("hidden")));
void Unk_e86770_set(const Unk_e86770*, Unk_e86770*) __attribute__((visibility("hidden")));
bool Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
void Unk_1500c90(void*);

// 0x7100e836a0
bool Unk_e836a0(void* a0, void* a1) {
    Unk_e836a0_Self* self = static_cast<Unk_e836a0_Self*>(a0);
    if (a1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = Unk_Hash(static_cast<const char*>(a1));
    Unk_e836a0_Localb0 l0;
    l0.field_20 = self;
    l0.field_28 = v0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866f0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86750_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86760_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86770_set));
    Unk_e836a0_Local130 l1;
    l1.field_20 = self;
    l1.field_28 = v0;
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86760_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86770_set));
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e866f0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_e86750_update));
    bool r0 = Unk_e83540(reinterpret_cast<Unk_23f4760*>(self), static_cast<u64>(v0),
                         *reinterpret_cast<Unk_23d4470_Callable*>(&l1));
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p0 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    if (r0) {
        void* p1 = self->field_3c0;
        if (p1 != nullptr) {
            Unk_1500c90(p1);
        }
    }
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        void* p2 = &l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v2)(p2);
        return r0;
    }
    return r0;
}
