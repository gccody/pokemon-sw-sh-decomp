// Scope: common
// The Battle Tower's view Unk_23bcc08 (src/unsorted/unk_8bf520/Unk_8e7dd0.h):
// its destructors, the slots that show it, what it shows for a selection and
// the callable its selection calls. Placeholder names: rename once the class
// is known.
#include <algorithm>
#include <new>
#include <utility>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_ada660.h"
#include "unsorted/unk_8bf520/Unk_8e7dd0.h"

struct Unk_14abe00_Parts;
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
u64 Unk_e7f7c0_get(const struct Unk_e7f7c0* self);
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
void Unk_e80580(u64 view, bool arg1, bool arg2);

// The parts the view's layout member (field_100) keeps at its +0x1b0.
class Unk_8e7dd0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8e7dd0_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8e7dd0_Parts, field_2e8, 0x2e8);

inline Unk_239a418_Ref<Unk_8e7dd0_Parts>& Unk_8e7dd0_GetParts(Unk_23bcc08* view) {
    return *reinterpret_cast<Unk_239a418_Ref<Unk_8e7dd0_Parts>*>(view->field_100._8 + 0x1a8);
}

// What Unk_e7eb10 finds by index: what it holds at +0x60.
class Unk_8e7dd0_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_8e7dd0_Entry, field_60, 0x60);

Unk_239a418_Ref<Unk_8e7dd0_Entry> Unk_e7eb10(u64 self, u32 index);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);

// What Unk_e83e60 finds in a view's layout member by hash: its +0xf8, a name
// and a callable.
class Unk_8e7f30_Entry : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    u8 _100[0x20];
    u64 field_120;
    const char* field_128;
    u64 field_130;
    Unk_239a418_Ref<Unk_239a418> field_138;
    u8 _140[0x10];
    Unk_23bcc08_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_8e7f30_Entry, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_8e7f30_Entry, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_8e7f30_Entry, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_8e7f30_Entry, field_150, 0x150);

Unk_8e7f30_Entry* Unk_e83e60(Unk_23f4760* self, const u64& key);

// "Unk_23bcd08": a name of 21 characters.
extern const Unk_5cfad0_Literal Unk_23bcd08 __attribute__((visibility("hidden")));

// The callable's other functions (src/unsorted/leaf/Unk_8e6770.cpp).
struct Unk_8e85c0;
struct Unk_8e85d0;
void Unk_8e85b0_update() __attribute__((visibility("hidden")));
void Unk_8e85c0_set(const Unk_8e85c0* self, Unk_8e85c0* value)
    __attribute__((visibility("hidden")));
void Unk_8e85d0_set(const Unk_8e85d0* self, Unk_8e85d0* value)
    __attribute__((visibility("hidden")));

void Unk_8e84a0_update() __attribute__((visibility("hidden")));
struct Unk_8e84b0;
struct Unk_8e84b0_arg1;
void Unk_8e84b0_set(const Unk_8e84b0* self, Unk_8e84b0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_8e84c0;
struct Unk_8e84c0_arg1;
void Unk_8e84c0_set(const Unk_8e84c0* self, Unk_8e84c0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_8e8530_update() __attribute__((visibility("hidden")));
struct Unk_8e8540;
void Unk_8e8540_set(const Unk_8e8540* self, Unk_8e8540* value)
    __attribute__((visibility("hidden")));
struct Unk_8e8550;
void Unk_8e8550_set(const Unk_8e8550* self, Unk_8e8550* value)
    __attribute__((visibility("hidden")));
void Unk_8e8630_update() __attribute__((visibility("hidden")));
struct Unk_8e8640;
void Unk_8e8640_set(const Unk_8e8640* self, Unk_8e8640* value)
    __attribute__((visibility("hidden")));
struct Unk_8e8650;
void Unk_8e8650_set(const Unk_8e8650* self, Unk_8e8650* value)
    __attribute__((visibility("hidden")));

// 0x71008e7dd0
void Unk_23bcc08::Unk_8e7dd0(u32 value) {
    Unk_239a418_Ref<Unk_8e7dd0_Parts> parts = Unk_8e7dd0_GetParts(this);
    Unk_239a418_Ref<Unk_239a418> a = parts.m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> b = parts.m_ptr->field_2e0;
    {
        Unk_239a418_Ref<Unk_239a418> object;
        {
            Unk_239a418_Ref<Unk_8e7dd0_Entry> entry =
                Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), field_5e0);
            if (entry.m_ptr)
                object = Unk_239a418_Ref<Unk_239a418>(entry.m_ptr->field_60);
        }
        Unk_67d450(object.m_ptr, &field_690, a.m_ptr);
    }
    Unk_1315b90(b.m_ptr, 0, value, 7, 1, 1);
    static const u64 hash = 0x19c81756d1db1c35;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&hash),
                10);
}

// The table of the two choices, as far as this uses it: what a choice calls.
class Unk_8e7620_Table : public Unk_239a418 {
public:
    u8 _60[0x50];
    Unk_23bcc08_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8e7620_Table, field_b0, 0xb0);

// One of its cells.
struct Unk_8e7620_Cell {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_8e7620_Cell, 0x8);

Unk_8e7620_Table* Unk_e84190(Unk_23f4760* self, const u64& key);
Unk_239a418* Unk_e84310(Unk_23f4760* self, const u64& key);
u64 Unk_14e6510(void* table, void* cell);
void Unk_14e6550(u64 table, void* cell, bool arg2, bool arg3);
void Unk_8e83d0(Unk_23bcc08** closure, const struct Unk_8e83d0_Args* args)
    __attribute__((visibility("hidden")));
extern Unk_8e7620_Cell Unk_1f19dc8[2] __attribute__((visibility("hidden")));
extern const u64 Unk_1f19dd8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19de0;
extern const u64 Unk_1f19e20 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e28 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e30 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e38 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e40 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e48 __attribute__((visibility("hidden")));

struct Unk_14aaec0_Parts;
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14e1a00(void* list, bool active);
bool Unk_8e38b0(Unk_23bcc08_Counts* counts);
void Unk_14d9790(u64 self, u32 arg1, u32 arg2, u32 arg3, bool arg4);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 arg4);
extern const u64 Unk_1f19de8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19df0 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19df8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e00 __attribute__((visibility("hidden")));
extern const u64 Unk_1f19e10 __attribute__((visibility("hidden")));

// A pane, as far as this uses it: whether it's shown.
struct Unk_8e70d0_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_8e70d0_Pane, 0x59);

// What the view's index stands for holds.
static inline Unk_239a418_Ref<Unk_239a418> Unk_8e70d0_Object(Unk_23bcc08* self) {
    Unk_239a418_Ref<Unk_8e7dd0_Entry> entry =
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), self->field_5e0);
    if (!entry.m_ptr)
        return Unk_239a418_Ref<Unk_239a418>();
    return Unk_239a418_Ref<Unk_239a418>(entry.m_ptr->field_60.m_ptr);
}

// Shows a count's rank and gauge.
static inline void Unk_8e70d0_Show(Unk_23bcc08* self) {
    if (self->field_698 == nullptr)
        return;
    const Unk_23bcc08_Count& count =
        self->field_6a8 == 0 ? self->field_698->field_0 : self->field_698->field_10;
    u32 value = count.field_0 + 1;
    f32 ratio = static_cast<f32>(count.field_8) / static_cast<f32>(std::max(count.field_4, 1));
    Unk_14d9790(reinterpret_cast<u64>(self->field_760.m_ptr), value,
                static_cast<u32>(std::clamp(ratio, 0.0f, 1.0f) * 100.0f), 0, 1);
    self->Unk_8e7dd0(count.field_c);
}

// 0x71008e70d0
void Unk_23bcc08::Unk_8e70d0() {
    Unk_8e7460();
    field_6b0 = Unk_14aad40(*reinterpret_cast<const Unk_14aaec0_Parts**>(field_100._8 + 0x1a8),
                            Unk_1f19e10);
    Unk_8e7620();
    {
        Unk_2443e50_Desc desc;
        desc.field_58 = Unk_ec3340_Name("L_rank_00");
        desc.field_10 = Unk_8e70d0_Object(this);
        desc.field_8 =
            Unk_239a418_Ref<Unk_239a418>(*reinterpret_cast<Unk_239a418**>(field_100._8 + 0x1a8));
        desc.field_0 = field_8;
        desc.field_20[0] = field_600[0];
        desc.field_20[1] = field_600[1];
        desc.field_20[2] = field_600[2];
        desc.field_20[3] = field_600[3];
        desc.field_20[4] = field_600[4];
        desc.field_bc = false;
        Unk_239a418_Allocator* allocator = field_8;
        Unk_2443e50* object;
        {
            Unk_2771620_Scope scope(allocator);
            void* p = allocator->vf2(sizeof(Unk_2443e50), alignof(Unk_2443e50));
            if (p == nullptr)
                allocator->vf23();
            object = ::new (p) Unk_2443e50(desc);
            object->field_8 = allocator;
            object->field_10 = reinterpret_cast<u64>(object);
            object->field_18 = sizeof(Unk_2443e50);
            object->field_20 = alignof(Unk_2443e50);
        }
        field_760 = Unk_8c6550_Ref<Unk_2443e50>(object);
    }
    Unk_8e70d0_Show(this);
    const bool active = Unk_8e38b0(field_698);
    static_cast<Unk_8e70d0_Pane*>(field_6b0)->field_58_0 = active;
    Unk_14e1a00(field_6c0.m_ptr, active);
    Unk_14e1a00(field_6c8.m_ptr, active);
    Unk_8e7c70();
}

// 0x71008e7460
void Unk_23bcc08::Unk_8e7460() {
    Unk_239a418_Ref<Unk_239a418> object = Unk_8e70d0_Object(this);
    if (!object.m_ptr)
        return;
    Unk_8f19b0(&field_100, Unk_1f19de8, Unk_239a418_Ref<Unk_239a418>(object.m_ptr), field_5e8[0],
               10);
    Unk_8f19b0(&field_100, Unk_1f19df0, Unk_239a418_Ref<Unk_239a418>(object.m_ptr), field_5e8[1],
               10);
    Unk_8f19b0(&field_100, Unk_1f19df8, Unk_239a418_Ref<Unk_239a418>(object.m_ptr), field_5e8[2],
               10);
    Unk_8f19b0(&field_100, Unk_1f19e00, Unk_239a418_Ref<Unk_239a418>(object.m_ptr), field_688, 10);
}

// Sets what the table's choice `index` calls.
static inline void Unk_8e7620_SetChoice(Unk_23bcc08* self, u32 index) {
    u64 key = Unk_14e6510(self->field_6b8.m_ptr, &Unk_1f19dc8[index]);
    Unk_8e7f30_Entry* entry = Unk_e83e60(&self->field_100, key);
    Unk_c6e010_Callable callable;
    ::new (static_cast<void*>(callable.field_20)) Unk_23bcc08_Closure{self, index};
    callable.field_0 =
        Unk_c6e010_Words(&Unk_8e84d0, &Unk_8e8530_update, &Unk_8e8540_set, &Unk_8e8550_set);
    static_cast<Unk_c6e010_Callable&>(entry->field_150) = callable;
}

// The button of that name's hash, if there's one, which calls 0x71008e85e0.
static inline Unk_239a418_Ref<Unk_239a418> Unk_8e7620_Button(Unk_23bcc08* self,
                                                             const u64& key,
                                                             u32 index,
                                                             u64 value) {
    Unk_8e7f30_Entry* entry = Unk_e83e60(&self->field_100, key);
    if (entry == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    entry->field_150.Unk_HoldNew<Unk_23bcc08_Closure>(
        Unk_c6e010_Words(&Unk_8e85e0, &Unk_8e8630_update, &Unk_8e8640_set, &Unk_8e8650_set), self,
        index);
    entry->field_f8 = value;
    return Unk_239a418_Ref<Unk_239a418>(entry);
}

// 0x71008e7620
void Unk_23bcc08::Unk_8e7620() {
    {
        Unk_239a418_Ref<Unk_8e7620_Table> table(Unk_e84190(&field_100, Unk_1f19e20));
        std::swap(field_6b8.m_ptr, table.m_ptr);
    }
    if (field_6b8.m_ptr) {
        Unk_14e6550(reinterpret_cast<u64>(field_6b8.m_ptr), &Unk_1f19dc8[field_6a8], true, false);
        field_6b8.m_ptr->field_b0.Unk_HoldNew<Unk_23bcc08*>(
            Unk_c6e010_Words(&Unk_8e83d0, &Unk_8e84a0_update, &Unk_8e84b0_set, &Unk_8e84c0_set),
            this);
        for (u32 i = 0; i < 2; ++i)
            Unk_8e7620_SetChoice(this, i);
    }
    Unk_8e7f30(Unk_1f19e28, 2, Unk_1f19dd8);
    Unk_8e7f30(Unk_1f19e30, 3, Unk_1f19de0);
    field_6c8 = Unk_8e7620_Button(this, Unk_1f19e38, 0, 0x20000000);
    field_6c0 = Unk_8e7620_Button(this, Unk_1f19e40, 1, 0x80000000);
    Unk_239a418_Ref<Unk_239a418> pane(Unk_e84310(&field_100, Unk_1f19e48));
    std::swap(field_6d0.m_ptr, pane.m_ptr);
}

// 0x71008e7f30
void Unk_23bcc08::Unk_8e7f30(const u64& key, u32 value, const u64& arg) {
    Unk_8e7f30_Entry* entry = Unk_e83e60(&field_100, key);
    if (entry == nullptr)
        return;
    entry->field_150.Unk_HoldNew<Unk_23bcc08_Closure>(
        Unk_c6e010_Words(&Unk_8e8560, &Unk_8e85b0_update, &Unk_8e85c0_set, &Unk_8e85d0_set), this,
        value);
    entry->field_f8 = arg;
    if (arg == 0x2000000000000) {
        Unk_5cfaf0_Name name = Unk_23bcd08.Unk_5cfad0();
        entry->field_120 = name.field_0;
        entry->field_128 = name.field_8;
        entry->field_130 = name.field_10;
        Unk_239a418_Ref<Unk_239a418> held(reinterpret_cast<Unk_239a418*>(name.field_18));
        std::swap(entry->field_138.m_ptr, held.m_ptr);
    }
}

// 0x71008e8060
void Unk_8e8060(Unk_23bcc08* self, u32 state) {
    switch (state) {
        case 0:
            Unk_e806b0(self, true, true);
            break;
        case 1:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            break;
        case 2:
            Unk_e806b0(self, true, true);
            break;
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            break;
    }
}

// 0x71008e80a0
void Unk_8e80a0(Unk_23bcc08* self, u32 state) {
    switch (state) {
        case 0:
            Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
            break;
        case 1:
            Unk_e806b0(self, false, true);
            break;
        case 2:
            Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
            break;
        case 3:
            Unk_e806b0(self, false, true);
            break;
    }
}

// 0x71008e8120; its D0 0x71008e8220 and thunks for +0x48 (0x71008e8240 D1,
// 0x71008e8250 D0) and +0x50 (0x71008e8280 D1, 0x71008e8290 D0)
Unk_23bcc08::~Unk_23bcc08() {}

// What the selection's callable gets: the selection and its kind.
struct Unk_8e83d0_Args {
    u32 field_0;
    u32 field_4;
};

// 0x71008e83d0
void Unk_8e83d0(Unk_23bcc08** closure, const Unk_8e83d0_Args* args) {
    Unk_23bcc08* self = *closure;
    if (!self->field_6e0.field_0)
        return;
    const u32 field_4 = args->field_4;
    const u32 field_0 = args->field_0;
    self->field_6a8 = field_0 == 0 && field_4 == 1;
    self->field_6e0(self->field_6a8);
    if (self->field_698 == nullptr)
        return;
    const Unk_23bcc08_Count& count =
        self->field_6a8 == 0 ? self->field_698->field_0 : self->field_698->field_10;
    u32 value = count.field_0 + 1;
    f32 ratio = static_cast<f32>(count.field_8) / static_cast<f32>(std::max(count.field_4, 1));
    Unk_14d9790(reinterpret_cast<u64>(self->field_760.m_ptr), value,
                static_cast<u32>(std::clamp(ratio, 0.0f, 1.0f) * 100.0f), 0, 1);
    self->Unk_8e7dd0(count.field_c);
}
