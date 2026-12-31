// Scope: common
//
// A view of the battle app: takes its buttons and the panes of its two names, and makes its six
// items from the data of each. Placeholder names: rename once the classes are known.
#include <memory>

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

struct Unk_92cc80_List {
    u64 field_0[16] = {};
    u32 field_80 = 0;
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
    u64 field_130[8] = {};
    std::unique_ptr<u64, Unk_23f4660_Deleter> field_170;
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
void Unk_92e840(void*, void*);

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

class Unk_92cc80_View : public Unk_23f4660 {
public:
    u8 _5d0[8];
    void* field_5d8;
    void* field_5e0[4];
    void* field_600[2];
    Unk_92cc80_Button* field_610;
    Unk_92cc80_Button* field_618;
    void* field_620;
    u8 _628[0x10];
    Unk_23bf7b8_Ptr field_638[6];
    u8 _6f8[8];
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
    self->field_5e0[0] = Unk_e83fe0(&self->field_100, 0xd74cf4275495aa51);
    self->field_5e0[1] = Unk_e83fe0(&self->field_100, 0xd74cf1275495a538);
    self->field_5e0[2] = Unk_e83fe0(&self->field_100, 0xd74cf2275495a6eb);
    self->field_5e0[3] = Unk_e83fe0(&self->field_100, 0xd74cf7275495af6a);
    self->field_600[0] = Unk_e83fe0(&self->field_100, 0x17ae3f2967252768);
    self->field_600[1] = Unk_e83fe0(&self->field_100, 0x17ae422967252c81);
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
    self->field_620 = Unk_14aad40(static_cast<Unk_14aaec0_Parts*>(self->Parts()), Unk_1f1b080);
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
            data->field_0 = self->field_600[0];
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
            data->field_0 = self->field_600[1];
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
