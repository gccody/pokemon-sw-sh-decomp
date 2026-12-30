// Scope: common
// The camp's Pokemon that grow while they're watched, nine at most (0x71011ba660). Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <array>
#include <iterator>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

// The types that the weak references are locked as.
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_2419c38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }

    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);
// A weak reference to the camp's object.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

struct Unk_1108a50_Self;
struct Unk_113a530;
struct Unk_113a8c0;
struct Unk_11bbe20_Self;
class Unk_1134fa0;
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
bool Unk_110c3e0(const void* pokemon, u32 kind);
bool Unk_1136450(void* pokemon);
bool Unk_113a1c0(const Unk_1139f10_Self* self);
bool Unk_113a530_call(const Unk_113a530* self);
void Unk_113a6e0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target, u32 value);
bool Unk_113a8c0_check(const Unk_113a8c0* self);
bool Unk_115b660(void* camp);
bool Unk_1161550(void* pokemon);
u32 Unk_11bbe20(const Unk_11bbe20_Self* self);

// The functions of a callable that adds a Pokemon to the list: called, destroyed, copied, moved.
struct Unk_11bb2f0;
struct Unk_11bb300;
void Unk_11bb180(void*, void*) __attribute__((visibility("hidden")));
void Unk_11bb2e0_update() __attribute__((visibility("hidden")));
void Unk_11bb2f0_set(const Unk_11bb2f0*, Unk_11bb2f0*) __attribute__((visibility("hidden")));
void Unk_11bb300_set(const Unk_11bb300*, Unk_11bb300*) __attribute__((visibility("hidden")));

// One of the Pokemon.
struct Unk_11ba660_Entry {
    bool IsAlive() const {
        return field_0.m_ptr != nullptr &&
               field_0.m_ptr->field_54.load(std::memory_order_acquire) != 0;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8;
    bool field_c;
    f32 field_10;
    u8 field_14 = 0xff;
};
PKMN_OFFSET_ASSERT(Unk_11ba660_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ba660_Entry, field_14, 0x14);
PKMN_SIZE_ASSERT(Unk_11ba660_Entry, 0x18);

// The object queried by Unk_11bbe20. Its constructor is still a free function.
void Unk_11bb970(void* self, u64 allocator);

struct alignas(16) Unk_241faa0 : Unk_239a4c0 {
    static Unk_241faa0* Create(Unk_239a418_Allocator* allocator) {
        Unk_2771620_Scope scope(allocator);
        void* p = allocator->vf2(sizeof(Unk_241faa0), alignof(Unk_241faa0));
        if (p == nullptr)
            allocator->vf23();
        Unk_11bb970(p, reinterpret_cast<u64>(allocator));
        auto* object = static_cast<Unk_241faa0*>(p);
        object->field_8 = allocator;
        object->field_10 = reinterpret_cast<u64>(object);
        object->field_18 = sizeof(Unk_241faa0);
        object->field_20 = alignof(Unk_241faa0);
        return object;
    }

    u8 _58[0x118];
};
PKMN_SIZE_ASSERT(Unk_241faa0, 0x170);

struct Unk_241fa38 : Unk_239a4c0 {
    explicit Unk_241fa38(void* objects);
    ~Unk_241fa38() override;

    std::array<Unk_11ba660_Entry, 9> field_58;
    Unk_239a418_Ref<Unk_1158640_Owner> field_130;
    Unk_239a4c0_Ref<Unk_241faa0> field_138;
    bool field_140;
};
PKMN_OFFSET_ASSERT(Unk_241fa38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_241fa38, 0x148);

// 0x71011ba250 (Shield 0x71011ba280)
Unk_241fa38::Unk_241fa38(void* objects)
    : field_58(),
      field_130(static_cast<Unk_239a418_Ref<Unk_1158640_Owner>*>(objects)->Get()),
      field_138(Unk_241faa0::Create(field_8)),
      field_140(false) {
    const Unk_11ba660_Entry empty{};
    for (auto& entry : field_58)
        entry = empty;
}

struct Unk_11ba660_Self {
    u8 _0[0x58];
    Unk_11ba660_Entry field_58[9];
    Unk_239a418_Ref<Unk_1158640_Owner> field_130;
    const Unk_11bbe20_Self* field_138;
};
PKMN_OFFSET_ASSERT(Unk_11ba660_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11ba660_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11ba660_Self, field_138, 0x138);

struct Unk_11bb180_Captures {
    Unk_11ba660_Entry** field_0;  // the end of the list
    Unk_11ba660_Entry (*field_8)[9];
};
PKMN_SIZE_ASSERT(Unk_11bb180_Captures, 0x10);

void Unk_11babc0(Unk_11ba660_Self* self, Unk_1139f10_Self* pokemon, Unk_11ba660_Entry* entry);
void Unk_11baf30(void* self, void* pokemon, void* entry);
struct Unk_113c3e0;
struct Unk_113c420;
u32 Unk_1108a50(void* pokemon);
bool Unk_113c3e0_getField894(const Unk_113c3e0* self);
u8 Unk_113c420_getField895(const Unk_113c420* self);

// 0x71011ba660
void Unk_11ba660(Unk_11ba660_Self* self) {
    Unk_11ba660_Entry* end =
        std::remove_if(std::begin(self->field_58), std::end(self->field_58),
                       [](const Unk_11ba660_Entry& entry) { return !entry.IsAlive(); });
    for (Unk_11ba660_Entry* entry = end; entry != std::end(self->field_58); ++entry)
        *entry = Unk_11ba660_Entry();
    Unk_1157ef0_ForEach27d8f98(self->field_130.m_ptr,
                               Unk_ea2670(Unk_11bb180_Captures{&end, &self->field_58},
                                          Unk_TableOf(&Unk_11bb180, &Unk_11bb2e0_update,
                                                      &Unk_11bb2f0_set, &Unk_11bb300_set)));
    for (Unk_11ba660_Entry& entry : self->field_58) {
        Unk_239a418_Ref<Unk_2419c38> pokemon = Unk_1139f10_Lock<Unk_2419c38>(entry.field_0);
        if (pokemon.m_ptr != nullptr &&
            Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(pokemon.m_ptr)))
            return;
    }
    for (Unk_11ba660_Entry& entry : self->field_58) {
        Unk_239a418_Ref<Unk_2419c38> pokemon = Unk_1139f10_Lock<Unk_2419c38>(entry.field_0);
        if (pokemon.m_ptr == nullptr || Unk_1161550(pokemon.m_ptr))
            continue;
        if (entry.field_c)
            Unk_11babc0(self, reinterpret_cast<Unk_1139f10_Self*>(pokemon.m_ptr), &entry);
        else
            Unk_11baf30(self, pokemon.m_ptr, &entry);
    }
}

// 0x71011babc0
void Unk_11babc0(Unk_11ba660_Self* self, Unk_1139f10_Self* pokemon, Unk_11ba660_Entry* entry) {
    if (Unk_1136450(pokemon) || Unk_113a530_call(reinterpret_cast<const Unk_113a530*>(pokemon)))
        return;
    entry->field_10 += 1.0f / 30.0f;
    if (entry->field_10 < 300.0f)
        return;
    entry->field_c = false;
    u32 kind = !Unk_113a1c0(pokemon);
    if (!Unk_110c3e0(*Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(pokemon)), kind))
        return;
    Unk_239a418_Ref<Unk_27e9f48> camp = Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
    if (!Unk_115b660(camp.m_ptr))
        return;
    if (u32 value = Unk_11bbe20(self->field_138))
        Unk_113a6e0(pokemon, Unk_1139f10_Lock<Unk_27771c8>(camp.m_ptr->field_68), value);
}

// 0x71011baf30
void Unk_11baf30(void*, void* a1, void* a2) {
    Unk_11ba660_Entry* entry = static_cast<Unk_11ba660_Entry*>(a2);
    if (Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a1))) > entry->field_8 ||
        (Unk_113c3e0_getField894(static_cast<const Unk_113c3e0*>(a1)) &&
         Unk_113c420_getField895(static_cast<const Unk_113c420*>(a1)) != entry->field_14)) {
        entry->field_c = true;
        entry->field_8 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a1)));
        entry->field_10 = 0.0f;
        entry->field_14 = Unk_113c420_getField895(static_cast<const Unk_113c420*>(a1));
    }
}
