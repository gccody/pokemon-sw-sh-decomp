// Scope: common
// Makes what a view draws, once its file is loaded: the layout, the layout's touch panels, and the
// tables of what its panes run. Placeholder names: rename once the classes are known.
#include <functional>
#include <memory>

#include <types.h>

#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Callable.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_e85c50.h"

struct Unk_683670;
struct Unk_683670_arg1;
struct Unk_685230;
struct Unk_1500d10;
class Unk_24422d8;
void Unk_683640(void* self, void* vertex, void* pixel);
void Unk_683670_set(Unk_683670* self, const Unk_683670_arg1* value);
void Unk_685230_set(Unk_685230* self, u64 value);
extern u8 Unk_1f26334 __attribute__((visibility("hidden")));
extern u8 Unk_1f081b0;

u64 Unk_14ad840(void* self, u64 allocator, void* file);
void Unk_14abc90(Unk_14aaec0_Parts* self, void* target);
void Unk_14ac3c0(u64 self, u32 on);
void Unk_1500d10_update(const Unk_1500d10* self);
void Unk_1500c90(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_c48c70(void* layout, void* allocator);
Unk_24422d8* Unk_e857e0(void* maker, void* allocator, void* layout);
Unk_239a418_Ref<Unk_239a418> Unk_14f91f0(Unk_239a418_Allocator* heap,
                                         Unk_239a418_Allocator* allocator,
                                         const Unk_239a418_Ref<Unk_239a418>& panels,
                                         void* file);
void Unk_e858d0(void* table, void* start, u64 capacity, void* pos, u64 count, void* values);
void Unk_e812f0(void* deleter, void* table);
struct Unk_601800;
struct Unk_687450;
u64 Unk_601800_get(const Unk_601800* self);
void Unk_687450_call(const Unk_687450* self, u64 file, void* name);
u64 Unk_e7e5a0(void* fonts, u32 index);
u64 Unk_e7e5c0(void* fonts, u32 index);

// What a layout is made of: a file's (0x71014ad840 constructs it).
struct alignas(16) Unk_14ad840_Layout {
    Unk_14ad840_Layout(Unk_239a418_Allocator* allocator, void* file) {
        Unk_14ad840(this, reinterpret_cast<u64>(allocator), file);
    }
    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x170 - 0x28];
    // What's run with the parts made of it: an Unk_Callable<Unk_239a418_Ref<Unk_14aaec0_Parts>>,
    // which 0x71014ad840 makes.
    alignas(16) u8 field_170[0x80];
    u8 _1f0[0x10];
};
PKMN_SIZE_ASSERT(Unk_14ad840_Layout, 0x200);
PKMN_OFFSET_ASSERT(Unk_14ad840_Layout, field_170, 0x170);
using Unk_e82900_PartsRef = Unk_239a418_Ref<Unk_239a418>;
using Unk_e82900_OnParts = Unk_Callable<Unk_e82900_PartsRef>;

struct Unk_e82900_Area {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
};

// An allocator with the largest count of elements it allocates and a callable
// (src/unsorted/Unk_23a45c8.h).
struct Unk_e82900_Allocator {
    explicit Unk_e82900_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(Unk_e85c50_Element)) {}
    Unk_e82900_Allocator(const Unk_e82900_Allocator& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
PKMN_SIZE_ASSERT(Unk_e82900_Allocator, 0x40);

// A table of what runs for a name, with room for 16.
struct alignas(16) Unk_e82900_Table {
    explicit Unk_e82900_Table(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_40(field_0) {
        Unk_Reserve(16);
    }
    void Unk_Reserve(u64 capacity) {
        if (capacity > field_90) {
            void* start = field_40.field_0->vf2(capacity * sizeof(Unk_e85c50_Element), 16);
            Unk_e858d0(&field_40, start, capacity, field_80 + field_88, 0, nullptr);
        }
    }

    Unk_e82900_Allocator field_0;
    Unk_e82900_Allocator field_40;
    Unk_e85c50_Element* field_80 = nullptr;
    u64 field_88 = 0;
    u64 field_90 = 0;
};
PKMN_SIZE_ASSERT(Unk_e82900_Table, 0xa0);

struct Unk_e82900_Deleter {
    void operator()(Unk_e82900_Table* table) { Unk_e812f0(this, table); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
using Unk_e82900_TablePtr = std::unique_ptr<Unk_e82900_Table, Unk_e82900_Deleter>;

static inline Unk_e82900_TablePtr Unk_MakeTable(Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(Unk_e82900_Table), alignof(Unk_e82900_Table));
    Unk_2771620_Scope scope(allocator);
    Unk_e82900_Table* table = ::new (p) Unk_e82900_Table(allocator);
    return Unk_e82900_TablePtr(
        table, Unk_e82900_Deleter{allocator, sizeof(Unk_e82900_Table), alignof(Unk_e82900_Table)});
}

struct Unk_e82900_Font {
    u64 field_0;
    const Unk_601800* field_8;
};
struct Unk_e82900_Texts {
    u8 _0[0xc90];
    u32 field_c90;
};

struct Unk_e82900_Self {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    void* field_18;
    Unk_e82900_Texts* field_20;
    u8 _28[0x88 - 0x28];
    u8 field_88;
    u8 _89[0xa0 - 0x89];
    u8 field_a0[0x110];
    Unk_239a418_Ref<Unk_239a418> field_1b0;
    u8 _1b8[0x8];
    u8 field_1c0[0xe0];
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    u8 _2a8[0x8];
    u8 field_2b0[0x110];
    Unk_239a418_Ref<Unk_239a418> field_3c0;
    u8 _3c8[0x450 - 0x3c8];
    Unk_e82900_TablePtr field_450;
    Unk_e82900_TablePtr field_470;
    u8 _490[0x1];
    u8 field_491;
};
PKMN_OFFSET_ASSERT(Unk_e82900_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e82900_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_e82900_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_e82900_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_e82900_Self, field_491, 0x491);

static inline void Unk_SetArea(void* material, u16 width, u16 height) {
    const Unk_e82900_Area area = {0, 0, width, height};
    Unk_683670_set(static_cast<Unk_683670*>(material),
                   reinterpret_cast<const Unk_683670_arg1*>(&area));
}

// Gives each part the material.
static inline void Unk_SetMaterial(Unk_14aaec0_Parts* parts, void* material) {
    Unk_14aaec0_Table<Unk_14abaa0_Entry>& table = parts->field_140;
    for (Unk_14abaa0_Entry *e = table.data, *end = table.data + table.size; e != end; ++e) {
        auto object = e->object;
        Unk_685230_set(reinterpret_cast<Unk_685230*>(object.m_ptr),
                       reinterpret_cast<u64>(material));
    }
}

static inline Unk_239a418* Unk_MakePanels(Unk_239a418_Allocator* allocator,
                                          Unk_239a418_Ref<Unk_239a418>& layout) {
    Unk_New maker;
    return reinterpret_cast<Unk_239a418*>(Unk_e857e0(&maker, allocator, &layout));
}

// Gives each text of the parts that isn't marked the fonts of the list.
static inline void Unk_SetFonts(Unk_e82900_Self* self,
                                const Unk_14aaec0_Table<Unk_14abaf0_Entry>& texts) {
    const u32 count = texts.size;
    for (u32 i = 0; i < count; ++i) {
        if (texts.size <= i || texts.data[i].flag)
            continue;
        Unk_239a418_Ref2<Unk_239a418> text = texts.data[i].object;
        if (text.m_ptr == nullptr)
            continue;
        for (u32 font = 0; font < self->field_20->field_c90; ++font) {
            const u64 file = Unk_601800_get(
                reinterpret_cast<Unk_e82900_Font*>(Unk_e7e5a0(self->field_20, font))->field_8);
            Unk_687450_call(reinterpret_cast<const Unk_687450*>(text.m_ptr), file,
                            reinterpret_cast<void*>(Unk_e7e5c0(self->field_20, font)));
        }
    }
}

// 0x7100e82900
bool Unk_e82900(void* a0) {
    Unk_e82900_Self* self = static_cast<Unk_e82900_Self*>(a0);
    if (self->field_18 == nullptr)
        return false;
    if (self->field_1b0.m_ptr != nullptr)
        return true;
    Unk_239a418_Allocator* allocator = self->field_10;
    {
        Unk_14ad840_Layout* made =
            Unk_New().Create<Unk_14ad840_Layout>(allocator, allocator, &self->field_a0);
        Unk_239a418_Ref<Unk_239a418> layout(reinterpret_cast<Unk_239a418*>(made));
        Unk_683640(self->field_1c0, &Unk_1f26334, &Unk_1f081b0);
        Unk_SetArea(self->field_1c0, 1920, 1080);
        if (self->field_20 != nullptr && self->field_20->field_c90 != 0) {
            const Unk_e82900_OnParts onParts([self](Unk_e82900_PartsRef parts) {
                Unk_SetFonts(self, reinterpret_cast<Unk_14aaec0_Parts*>(parts.m_ptr)->field_a0);
            });
            reinterpret_cast<Unk_e82900_OnParts&>(
                reinterpret_cast<Unk_14ad840_Layout*>(layout.m_ptr)->field_170) = onParts;
        }
        self->field_1b0 = Unk_c48c70(layout.m_ptr, allocator);
        Unk_14aaec0_Parts* parts = reinterpret_cast<Unk_14aaec0_Parts*>(self->field_1b0.m_ptr);
        Unk_14abc90(parts, nullptr);
        Unk_SetMaterial(parts, self->field_1c0);
    }
    if (self->field_491) {
        self->field_2a0 = Unk_239a418_Ref<Unk_239a418>(Unk_MakePanels(allocator, self->field_1b0));
        self->field_3c0 = Unk_14f91f0(
            allocator, allocator, Unk_239a418_Ref<Unk_239a418>(self->field_2a0), self->field_2b0);
        Unk_1500d10_update(reinterpret_cast<const Unk_1500d10*>(self->field_3c0.m_ptr));
        if (self->field_3c0.m_ptr != nullptr)
            Unk_1500c90(self->field_3c0.m_ptr);
    }
    self->field_450 = Unk_MakeTable(allocator);
    self->field_470 = Unk_MakeTable(allocator);
    if (self->field_88) {
        if (self->field_1b0.m_ptr != nullptr)
            Unk_14ac3c0(reinterpret_cast<u64>(self->field_1b0.m_ptr), 1);
    } else {
        if (self->field_1b0.m_ptr != nullptr)
            Unk_14ac3c0(reinterpret_cast<u64>(self->field_1b0.m_ptr), 0);
    }
    return true;
}
