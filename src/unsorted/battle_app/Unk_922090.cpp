// Scope: common
//
// The list of a pocket's items in the battle's bag (vtable 0x71023beb08) makes its rows, the
// entries it lists and the list that scrolls. Placeholder names: rename once the classes are known.
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_e84250_Callable.h"

struct Unk_14f1840;
struct Unk_14f1850;
Unk_239a418_Allocator* Unk_e7f7f0(void* self);
void Unk_923960(void* row);
void* Unk_e84250(void* view, void* name);
void Unk_14f1840_set(Unk_14f1840* list, u32 value, bool now);
void Unk_14f1850_setField79c(Unk_14f1850* list, u32 value);
void Unk_14f1870(void* list, void* entries);

// What the list calls to show an entry (src/unsorted/leaf, src/unsorted/lifted).
struct Unk_923630;
struct Unk_923630_arg1;
struct Unk_923640;
struct Unk_923640_arg1;
void Unk_923590(void*, void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_923620_update() __attribute__((visibility("hidden")));
void Unk_923630_set(const Unk_923630* self, Unk_923630_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_923640_set(const Unk_923640* self, Unk_923640_arg1* value)
    __attribute__((visibility("hidden")));

// The entries.
class Unk_23beb30;
Unk_23beb30* Unk_922b80(void*,
                        Unk_239a418_Allocator* allocator,
                        u8& count,
                        Unk_239a418_Allocator*& entries);

// What a row shows its entry in.
struct Unk_23bec00_Parts {
    Unk_12b1550_Parts field_0;
    u32 field_64;
    u8 _68[0x10];
    Unk_239a418_Ref<Unk_239a418> field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23bec00_Parts, field_78, 0x78);

// A row (its vtable is another TU's).
class Unk_23bec00_Base {
public:
    Unk_23bec00_Base(void* view, void* panes) : field_8(view), field_10(panes) {}
    virtual ~Unk_23bec00_Base() {}
    virtual void vf2() = 0;

    void* field_8;
    void* field_10;
};
class Unk_23bec00 final : public Unk_23bec00_Base {
public:
    Unk_23bec00(void* view, void* panes) : Unk_23bec00_Base(view, panes) {}
    ~Unk_23bec00() override {}
    void vf2() override;

    Unk_23bec00_Parts field_18{};
};
PKMN_SIZE_ASSERT(Unk_23bec00, 0xa8);

using Unk_922090_Rows = std::unique_ptr<Unk_23bec00[], Unk_23c9470_ArrayDeleter>;

struct Unk_922090_List {
    u8 _0[0xc0];
    Unk_e84250_Callable field_c0;
};

struct Unk_922090_Self {
    u64 _0;  // its vtable
    void* field_8;
    void* field_10;
    Unk_12b1550_Parts field_18;
    Unk_922090_Rows field_80;
    Unk_922090_List* field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_922090_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_922090_Self, field_a8, 0xa8);

// `n` rows, all made from the same arguments.
template <u64 n, class... Args>
static inline Unk_922090_Rows Unk_NewRows(Unk_239a418_Allocator* allocator, const Args&... args) {
    Unk_23bec00* p = reinterpret_cast<Unk_23bec00*>(
        allocator->vf2(n * sizeof(Unk_23bec00), alignof(Unk_23bec00)));
    {
        Unk_2771620_Scope scope(allocator);
        for (u64 i = 0; i < n; ++i)
            ::new (static_cast<void*>(p + i)) Unk_23bec00(args...);
    }
    return Unk_922090_Rows(
        p, Unk_23c9470_ArrayDeleter{allocator, n * sizeof(Unk_23bec00), alignof(Unk_23bec00)});
}
template <u64 n, class... Args>
static inline Unk_922090_Rows Unk_MakeRows(Unk_239a418_Allocator* allocator, const Args&... args) {
    Unk_922090_Rows rows = Unk_NewRows<n>(allocator, args...);
    for (u64 i = 0; i < n; ++i)
        Unk_923960(&rows[i]);
    return rows;
}

static inline void Unk_SetEntries(void* list, Unk_239a418_Ref<Unk_239a418> entries) {
    Unk_14f1870(list, &entries);
}

static inline void Unk_SetCallable(Unk_922090_List* list, const Unk_e84250_Callable& callable) {
    list->field_c0 = callable;
}

static inline Unk_23beb30* Unk_NewEntries(const Unk_New& make,
                                          Unk_239a418_Allocator* allocator,
                                          u8& count,
                                          Unk_239a418_Allocator*& entries) {
    return Unk_922b80(const_cast<Unk_New*>(&make), allocator, count, entries);
}

static inline void Unk_SetRef(Unk_239a418_Ref<Unk_239a418>& ref,
                              Unk_239a418_Ref<Unk_239a418>&& value) {
    ref = static_cast<Unk_239a418_Ref<Unk_239a418>&&>(value);
}

// How many entries there is room for at first.
static const u8 Unk_1f1af80 = 48;
static const u64 Unk_1f1af88 = 0x94708635773f422c;

// 0x7100922090
void Unk_922090(Unk_922090_Self* self) {
    void* view = self->field_10;
    Unk_239a418_Allocator* allocator = Unk_e7f7f0(self);
    self->field_80 = Unk_MakeRows<8>(Unk_e7f7f0(self), self->field_8, self->field_10);
    Unk_SetRef(self->field_a8,
               Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
                   Unk_NewEntries(Unk_New(), allocator, const_cast<u8&>(Unk_1f1af80), allocator))));
    self->field_a0 =
        static_cast<Unk_922090_List*>(Unk_e84250(view, const_cast<u64*>(&Unk_1f1af88)));
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_a0), 0, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_a0), 0);
    Unk_SetEntries(self->field_a0, self->field_a8);
    Unk_SetCallable(self->field_a0, Unk_e84250_Callable(self, Unk_923590, Unk_923620_update,
                                                        Unk_923630_set, Unk_923640_set));
}
