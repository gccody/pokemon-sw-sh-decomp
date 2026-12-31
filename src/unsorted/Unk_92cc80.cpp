// Scope: common
//
// A view of the battle app: takes its buttons and the panes of its two names, and makes its six
// items from the data of each. Placeholder names: rename once the classes are known.
#include <memory>

#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "gflib3/Unk_239a418.h"
#include "nn/os.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_91ed00.h"
#include "unsorted/Unk_d0c0.h"
// Placeholders: the signatures are what the calls pass.
void* Unk_8efdd0(void*, void*);

// Two hashed names.
extern const u64 Unk_1f1b078 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1b080 __attribute__((visibility("hidden")));

// What an item is made from.
struct Unk_92cc80_Data {
    void* field_0 = nullptr;
    Unk_12b1550_Parts field_8{};
    Unk_239a418_Ref<Unk_239a418> field_70;
    u64 field_78[2];
    u32 field_88 = 0;
};
PKMN_OFFSET_ASSERT(Unk_92cc80_Data, field_88, 0x88);

// The item's panes.
struct Unk_92cc80_List {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
    Unk_12b1550_Parts field_20{};
};
PKMN_SIZE_ASSERT(Unk_92cc80_List, 0x88);

// Its animations.
struct Unk_92cc80_Animations {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
};

// What a Pokémon's icon is made from: its part of the layout and its place.
struct Unk_8f3750_Setup {
    Unk_12b1550_Parts field_0{};
    s32 field_64 = -1;
};
PKMN_SIZE_ASSERT(Unk_8f3750_Setup, 0x68);

// The icon.
class Unk_23bd490 final {
public:
    Unk_23bd490(void* a, void* b) : field_8(a), field_10(b) {}
    virtual ~Unk_23bd490() {}
    virtual void vf2();

    void* field_8;
    void* field_10;
    Unk_8f3750_Setup field_18;
    u64 field_80[10] = {};
};
PKMN_SIZE_ASSERT(Unk_23bd490, 0xd0);

// As Unk_23f4660_Deleter, but the memory is freed as a plain pointer: made one before the
// allocator is read, it keeps the addresses of the three fields in registers (0x710092e840).
struct Unk_92e840_Deleter {
    template <class T>
    void operator()(T* p) const {
        p->~T();
        Unk_Free(p);
    }

    void Unk_Free(void* memory) const { field_0->Unk_Free(memory, field_8, field_10); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// An item (vtable 0x71023bf7b8).
class Unk_23bf7b8 {
public:
    Unk_23bf7b8(void* a, void* b) : field_8(a), field_10(b) {}
    virtual ~Unk_23bf7b8() {}
    virtual void vf2();
    void* field_8;
    void* field_10;
    Unk_92cc80_Data field_18;
    Unk_92cc80_List field_a8;
    Unk_92cc80_Animations field_130;
    std::unique_ptr<Unk_23bd490, Unk_92e840_Deleter> field_170;
    Unk_239a418_Ref<Unk_239a418> field_190;
    Unk_239a418_Ref<Unk_239a418> field_198;
};
PKMN_SIZE_ASSERT(Unk_23bf7b8, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23bf7b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bf7b8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bf7b8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bf7b8, field_198, 0x198);

struct Unk_92cc80_Deleter {
    void operator()(Unk_23bf7b8* p) const {
        p->Unk_23bf7b8::~Unk_23bf7b8();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

using Unk_23bf7b8_Ptr = std::unique_ptr<Unk_23bf7b8, Unk_92cc80_Deleter>;

void Unk_92e6a0(void*);
class Unk_92cc80_View;
void Unk_92d230(Unk_92cc80_View* self, Unk_92cc80_Data* data, u32 index);
void Unk_92e840(Unk_23bf7b8* self, const Unk_92cc80_Data* data);

inline Unk_23bf7b8_Ptr Unk_23bf7b8_Make(Unk_239a418_Allocator* allocator, void* a, void* b) {
    void* p = allocator->vf2(sizeof(Unk_23bf7b8), 8);
    Unk_23bf7b8* item;
    {
        Unk_2771620_Scope scope(allocator);
        item = ::new (p) Unk_23bf7b8(a, b);
    }
    Unk_92e6a0(item);
    return Unk_23bf7b8_Ptr(item, Unk_92cc80_Deleter{allocator, sizeof(Unk_23bf7b8), 8});
}

struct Unk_92cc80_Button {
    void Unk_Set(const Unk_5cfaf0_Name& name) { field_120 = name; }
    u8 _0[0xf8];
    u64 field_f8;
    u8 _100[0x20];
    Unk_5cfaf0_Name field_120;
};
PKMN_OFFSET_ASSERT(Unk_92cc80_Button, field_120, 0x120);

// A place in a grid: its column and its row.
struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};

struct Unk_92cc80_Pane {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_92cc80_Pane, field_60, 0x60);

struct Unk_92cc80_Mark {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

class Unk_92cc80_View : public Unk_23f4660 {
public:
    u8 _5d0[8];
    void* field_5d8;
    Unk_92cc80_Pane* field_5e0[6];
    Unk_92cc80_Button* field_610;
    Unk_92cc80_Button* field_618;
    Unk_92cc80_Mark* field_620;
    Unk_23b9048* field_628;
    bool field_630;
    Unk_23bf7b8_Ptr field_638[6];
    Unk_14e62c0_Cell field_6f8;
    void* field_700;
    void* field_708;
    void* Parts() { return *reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x2b0); }
};
PKMN_OFFSET_ASSERT(Unk_92cc80_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_92cc80_View, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_92cc80_View, field_708, 0x708);

// 0x710092cc80
void Unk_92cc80(void* a0) {
    Unk_92cc80_View* self = static_cast<Unk_92cc80_View*>(a0);
    self->field_5d8 = Unk_e84190(&self->field_100, Unk_1f1b078);
    self->field_5e0[0] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0xd74cf4275495aa51));
    self->field_5e0[1] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0xd74cf1275495a538));
    self->field_5e0[2] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0xd74cf2275495a6eb));
    self->field_5e0[3] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0xd74cf7275495af6a));
    self->field_5e0[4] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0x17ae3f2967252768));
    self->field_5e0[5] =
        static_cast<Unk_92cc80_Pane*>(Unk_e83fe0(&self->field_100, 0x17ae422967252c81));
    self->field_610 =
        static_cast<Unk_92cc80_Button*>(Unk_e83fe0(&self->field_100, 0xfc65d3908de40e72));
    self->field_618 =
        static_cast<Unk_92cc80_Button*>(Unk_e83fe0(&self->field_100, 0x503657c169b96f68));
    self->field_610->field_f8 = 0x2000000000000;
    self->field_610->Unk_Set(Unk_901440_call(0xb));
    self->field_618->field_f8 = 0x1000000000000;
    u32 i = 0;
    for (Unk_23bf7b8_Ptr& item : self->field_638) {
        Unk_92cc80_Data data;
        Unk_92d230(self, &data, i);
        item = Unk_23bf7b8_Make(self->field_8, self, &self->field_100);
        Unk_92e840(item.get(), &data);
        ++i;
    }
    u64 a = Unk_12b1550_Parts{}.Pane(Unk_12b1550_Name::Literal("A_near").field_0);
    u64 b = Unk_12b1550_Parts{}.Pane(Unk_12b1550_Name::Literal("A_far").field_0);
    self->field_700 = Unk_8efdd0(self->Parts(), &a);
    self->field_708 = Unk_8efdd0(self->Parts(), &b);
    self->field_620 = static_cast<Unk_92cc80_Mark*>(
        Unk_14aad40(static_cast<Unk_14aaec0_Parts*>(self->Parts()), Unk_1f1b080));
}

// 0x710092d230
void Unk_92d230(Unk_92cc80_View* self, Unk_92cc80_Data* data, u32 index) {
    Unk_239a418_Ref<Unk_239a418> messages =
        Unk_e7ea90(reinterpret_cast<Unk_91ed00_Files*>(self->field_60)->field_b0,
                   Unk_5cfaf0_Name("common/btl_app.dat"), 10)
            .m_ptr->field_60;
    u32 kind;
    switch (index) {
        case 0:
            data->field_0 = self->field_5e0[0];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_near1"));
            data->field_70 = messages;
            kind = 0;
            break;
        case 4:
            data->field_0 = self->field_5e0[4];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_far1"));
            data->field_70 = messages;
            kind = 4;
            break;
        case 2:
            data->field_0 = self->field_5e0[2];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_near3"));
            data->field_70 = messages;
            kind = 2;
            break;
        case 1:
            data->field_0 = self->field_5e0[1];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_near2"));
            data->field_70 = messages;
            kind = 1;
            break;
        case 3:
            data->field_0 = self->field_5e0[3];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_near4"));
            data->field_70 = messages;
            kind = 3;
            break;
        case 5:
            data->field_0 = self->field_5e0[5];
            data->field_8 = Unk_12b1550_Parts::Of(Unk_12b1550_Name::Literal("L_far2"));
            data->field_70 = messages;
            kind = 5;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    data->field_78[0] = 0xe88954670b1262c3;
    data->field_78[1] = 0xc8e9c2e05cb54a73;
    data->field_88 = kind;
}

struct Unk_14e62b0;
struct Unk_14e62b0_arg1;
struct Unk_14e6d50;
struct Unk_17919c0;
Unk_14e62c0_Cell Unk_14e6d50_split(const Unk_14e6d50* self);
void Unk_14e62b0_call(const Unk_14e62b0* self, const Unk_14e62b0_arg1* key);
Unk_14e62c0_Cell Unk_14e6540(void* grid);
u64 Unk_14e6510(void* grid, void* cell);
void Unk_14e61e0(void* grid, void* key, void* at, void* size);
void Unk_14e62c0(u64 grid, const u64& key, Unk_14e62c0_Cell* at, Unk_14e62c0_Cell* size);
void Unk_14e6d90(u64 grid, const Unk_14e62c0_Cell& cell, bool value);
bool Unk_14e6dd0(void* grid, void* cell);
void Unk_14e1a00(void* item, bool value);
void Unk_17919c0_set(Unk_17919c0* self);
bool Unk_8ebc70(u32 client);
bool Unk_91ab90(void* query, u32 client);

// How a position takes part in the choice of a move's target.
struct Unk_92f700_Flags {
    bool field_0 = false;  // it's shown
    bool field_1 = false;  // the move reaches it
    bool field_2 = false;  // it can be chosen
    bool field_3 = false;  // the cursor starts on it
    bool field_4 = false;
};
PKMN_SIZE_ASSERT(Unk_92f700_Flags, 0x5);

// A battle position and the move.
struct Unk_92f700_Target {
    Unk_23b9048* field_0 = nullptr;
    u8 field_8 = 0;
    Unk_7ee6b0* field_10 = nullptr;
    u32 field_18 = 0xff;  // the user's position
    u32 field_1c = 0xff;  // its position
    u32 field_20 = 0;     // the move
    bool field_24 = false;
    u32 field_28 = 1;       // how effective the move is
    bool field_2c = false;  // which is known
    Unk_92f700_Flags field_2d;
};
PKMN_OFFSET_ASSERT(Unk_92f700_Target, field_2d, 0x2d);
PKMN_SIZE_ASSERT(Unk_92f700_Target, 0x38);
struct Unk_92f700_Self;
void Unk_92f700(Unk_92f700_Self* self, Unk_92f700_Target* target);

// Asks how effective a move is on a position.
struct Unk_92d8f0_Query {
    Unk_23b9048* field_0;
    u32 field_8;
    u32 field_c;
    bool field_10 = false;
    u32 field_14 = 1;
};
PKMN_SIZE_ASSERT(Unk_92d8f0_Query, 0x18);

struct Unk_92d8f0_Data {
    u8 _0[0x78];
    bool field_78[8];
};

// The position in the battle of each of the six in the view.
inline u32 Unk_92d8f0_Client(s32 place) {
    switch (place) {
        case 0:
            return 0;
        case 1:
            return 2;
        case 2:
            return 4;
        case 3:
            return 6;
        case 4:
            return 1;
        case 5:
            return 3;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
}

inline bool Unk_92d8f0_IsFar(s32 place) {
    return place == 4 || place == 5;
}

// Marks the cells of one of a grid's items.
inline void Unk_92d8f0_Mark(u64 grid, const u64& key, bool enabled) {
    Unk_14e62c0_Cell at = {0, 0};
    Unk_14e62c0_Cell size = {0, 0};
    Unk_14e62c0(grid, key, &at, &size);
    for (s32 row = at.field_4; row < at.field_4 + size.field_4; ++row) {
        for (s32 column = at.field_0; column < at.field_0 + size.field_0; ++column)
            Unk_14e6d90(grid, Unk_14e62c0_Cell{column, row}, enabled);
    }
}

// 0x710092d8f0
void Unk_92d8f0(Unk_92cc80_View* self,
                Unk_23b9048* battle,
                Unk_92d8f0_Data* data,
                u32 user,
                u32 move,
                u32 pokemon,
                bool known,
                bool marked,
                bool cursor) {
    const s32 places[6] = {5, 4, 0, 1, 2, 3};
    Unk_92f700_Target targets[6];
    self->field_628 = battle;
    self->field_6f8 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_5d8));
    for (s32 place : places) {
        Unk_14e62b0_call(
            static_cast<const Unk_14e62b0*>(self->field_5d8),
            reinterpret_cast<const Unk_14e62b0_arg1*>(&self->field_5e0[place]->field_60));
    }
    s32 near = 0;
    s32 far = 0;
    u32 index = 0;
    for (s32 place : places) {
        Unk_92f700_Target& target = targets[index];
        const u32 client = Unk_92d8f0_Client(place);
        const u8 side = battle->vf282(client);
        target.field_0 = battle;
        target.field_8 = side;
        target.field_18 = user;
        target.field_1c = client;
        target.field_10 = battle->vf253(client);
        target.field_20 = move;
        target.field_24 = marked ? data->field_78[client] : false;
        if (known) {
            Unk_92d8f0_Query query;
            query.field_0 = battle;
            query.field_8 = pokemon;
            query.field_c = move;
            query.field_10 = Unk_8ebc70(client);
            if (Unk_91ab90(&query, client)) {
                target.field_2c = true;
                target.field_28 = query.field_14;
            }
        }
        Unk_92f700(reinterpret_cast<Unk_92f700_Self*>(self->field_638[place].get()), &target);
        if (target.field_10 != nullptr) {
            if (Unk_92d8f0_IsFar(place)) {
                ++far;
            } else {
                ++near;
            }
        }
        ++index;
    }
    if (far == 0 || near == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    const s32 columns = Unk_14e6540(self->field_5d8).field_0;
    const s32 nearWidth = columns / near;
    const s32 farWidth = columns / far;
    bool any = false;
    s32 farColumn = 0;
    s32 nearColumn = 0;
    u32 i = 0;
    for (s32 place : places) {
        const Unk_92f700_Target& target = targets[i++];
        if (target.field_2d.field_0) {
            u64 key = self->field_5e0[place]->field_60;
            Unk_14e62c0_Cell at = {0, 0};
            Unk_14e62c0_Cell size = {0, 0};
            if (Unk_92d8f0_IsFar(place)) {
                at = Unk_14e62c0_Cell{farColumn, 0};
                size = Unk_14e62c0_Cell{farWidth, 1};
                farColumn += farWidth;
            } else {
                at = Unk_14e62c0_Cell{nearColumn, 1};
                size = Unk_14e62c0_Cell{nearWidth, 1};
                nearColumn += nearWidth;
            }
            Unk_14e61e0(self->field_5d8, &key, &at, &size);
            Unk_92d8f0_Mark(reinterpret_cast<u64>(self->field_5d8), key, target.field_2d.field_2);
            any |= target.field_2d.field_2;
            if (any && cursor && target.field_2d.field_3) {
                self->field_6f8 = at;
            }
        }
    }
    Unk_14e62c0_Cell at = {0, 0};
    Unk_14e62c0_Cell size = {0, 0};
    if (any && cursor) {
        const u64 key = Unk_14e6510(self->field_5d8, &self->field_6f8);
        Unk_14e62c0(reinterpret_cast<u64>(self->field_5d8), key, &at, &size);
        if (size.field_0 > 1) {
            const s32 column = self->field_6f8.field_0;
            const s32 row = at.field_4 == 0;
            Unk_14e62c0_Cell cell = {column, row};
            for (s32 j = 0; j < size.field_0; ++j) {
                if (Unk_14e6dd0(self->field_5d8, &cell)) {
                    self->field_6f8.field_0 = cell.field_0;
                    break;
                }
                ++cell.field_0;
            }
        }
    }
    if (any) {
        Unk_14e1a00(self->field_5d8, true);
        Unk_14e1a00(self->field_618, false);
        self->field_630 = true;
    } else {
        Unk_14e1a00(self->field_5d8, false);
        Unk_14e1a00(self->field_618, true);
        self->field_630 = false;
        self->field_620->field_58_0 = false;
    }
    Unk_17919c0_set(static_cast<Unk_17919c0*>(self->field_700));
    Unk_17919c0_set(static_cast<Unk_17919c0*>(self->field_708));
}

void Unk_8f3750(void* icon, void* setup);
Unk_239a418_Allocator* Unk_e7f7f0(void* self);
void* Unk_fb7470(void* parts, void* key);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);

inline void* Unk_92e840_Parts(Unk_23f4760* view) {
    return *reinterpret_cast<void**>(reinterpret_cast<u8*>(view) + 0x1b0);
}

inline void* Unk_92e840_FindList(Unk_23f4760* view, const u64& name) {
    return Unk_14aad40(static_cast<Unk_14aaec0_Parts*>(Unk_92e840_Parts(view)), name);
}

inline void* Unk_92e840_Find(Unk_23f4760* view, u64 name) {
    if (name == Unk_5cfaf0_Name::Hash("") || name == 0) {
        return nullptr;
    }
    void* parts = Unk_92e840_Parts(view);
    u64 key = name;
    return Unk_fb7470(parts, &key);
}

// Puts a message in a text, if there are both.
inline void Unk_92e840_SetText(const Unk_239a418_Ref<Unk_239a418>& messages,
                               const u64& name,
                               Unk_239a418_Ref<Unk_239a418> text) {
    if (name != 0 && messages.m_ptr != nullptr) {
        u64 key = name;
        Unk_67d450(messages.m_ptr, &key, text.m_ptr);
    }
}

template <class T, class... Args>
inline std::unique_ptr<T, Unk_92e840_Deleter> Unk_92e840_Make(Unk_239a418_Allocator* allocator,
                                                              Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    T* icon;
    {
        Unk_2771620_Scope scope(allocator);
        icon = ::new (p) T(std::forward<Args>(args)...);
    }
    icon->vf2();
    return std::unique_ptr<T, Unk_92e840_Deleter>(
        icon, Unk_92e840_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x710092e840
void Unk_92e840(Unk_23bf7b8* self, const Unk_92cc80_Data* data) {
    Unk_23f4760* view = static_cast<Unk_23f4760*>(self->field_10);
    self->field_18 = *data;
    const Unk_12b1550_Parts& parts = self->field_18.field_8;
    self->field_a8.field_0 = Unk_92e840_FindList(view, parts.Pane("P_plus_00"));
    self->field_a8.field_8 = Unk_92e840_Find(view, parts.Pane("L_cursor00"));
    self->field_a8.field_10 = parts.Pane("T_poke_00");
    self->field_a8.field_18 = parts.Pane("T_player_00");
    self->field_a8.field_20 = parts.Sub2(Unk_12b1550_Name::Literal("L_seibetsu_00"));
    self->field_130.field_0 = parts.Anime("me");
    self->field_130.field_8 = parts.Anime("pattern_effect");
    self->field_130.field_10 = parts.Anime("player");
    self->field_130.field_28 = parts.Anime("hinshi");
    self->field_130.field_30 = parts.Anime("select");
    self->field_130.field_38 = parts.Anime("unselect");
    {
        const Unk_12b1550_Parts cursor = parts.Sub2(Unk_12b1550_Name::Literal("L_cursor00"));
        self->field_130.field_18 = cursor.Anime("keep");
        self->field_130.field_20 = cursor.Anime("select");
    }
    if (self->field_190.m_ptr != nullptr) {
        Unk_92e840_SetText(self->field_18.field_70, self->field_18.field_78[0], self->field_190);
    }
    if (self->field_198.m_ptr != nullptr) {
        Unk_92e840_SetText(self->field_18.field_70, self->field_18.field_78[1], self->field_198);
    }
    Unk_8f3750_Setup setup;
    setup.field_0 = data->field_8.Sub2(Unk_12b1550_Name::Literal("L_pokeicon_00"));
    setup.field_64 = data->field_88;
    if (strlen(setup.field_0.field_0.field_0) != 0) {
        self->field_170 =
            Unk_92e840_Make<Unk_23bd490>(Unk_e7f7f0(self), self->field_8, self->field_10);
        Unk_8f3750(self->field_170.get(), &setup);
    }
}
