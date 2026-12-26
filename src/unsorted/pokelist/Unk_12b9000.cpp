// Scope: common
//
// The start of the list of the party's Pokemon (0x71012b9000).
#include "contents/common/app_start.h"
#include "gflib3/Unk_5be980.h"
#include "gflib3/Unk_New.h"

// How the app was opened.
struct Unk_12b9000_Args {
    bool Unk_IsBattle() const { return field_0 == 0 || field_0 == 4; }

    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    u8 _14[0x108 - 0x14];
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12b9000_Args, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b9000_Args, field_108, 0x108);
class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12b9000_Args* field_60;
    u8 _68[0x70 - 0x68];
    void* field_70;
    u8 _78[0xf0 - 0x78];
    Unk_239a418_Ref<Unk_239a418> field_f0;

    void Unk_SetObject(Unk_239a418_Ref<Unk_239a418> object) { field_f0 = object; }
};
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_f0, 0xf0);
extern const Unk_5cfad0_Literal Unk_23f6100;
struct Unk_14aaec0_Parts;
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
// What a pane of the battle's list shows (+0x140).
struct Unk_12b9a10_Pane {
    u8 _0[0x140];
    void* field_140;
};
// The two views of the list.
class Unk_242c858 : public Unk_23f4660 {};
class Unk_242cae8 : public Unk_23f4660 {};
// The same views, by their layout.
class Unk_12b9a10_View : public Unk_239a418 {
public:
    u8 _60[0x2b0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    void* field_4c0;
    u8 _4c8[0x5d0 - 0x4c8];
    Unk_12b9000_Args* field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    u8 _5e0[0x6f8 - 0x5e0];
    Unk_12b9a10_Pane* field_6f8;
    Unk_12b9a10_Pane* field_700;
    Unk_12b9a10_Pane* field_708;
    Unk_12b9a10_Pane* field_710;

    void* Unk_Part(const u64& key) const {
        return Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr), key);
    }
    void Unk_SetArgs(Unk_12b9000_Args* args) {
        field_5d0 = args;
        field_5d8 = args->field_8;
    }
};
PKMN_OFFSET_ASSERT(Unk_12b9a10_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12b9a10_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12b9a10_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12b9a10_View, field_6f8, 0x6f8);
struct Unk_12b9a10_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
struct Unk_12b9000_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    Unk_12b9000_Args* field_720;
};
PKMN_OFFSET_ASSERT(Unk_12b9000_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_12b9000_Self, field_720, 0x720);
struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee78c0(const Unk_ee72b0_Owner* owner);
Unk_239f910* Unk_12ba750(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource);
Unk_23f4660_Name Unk_7950c0(const char* path);
void Unk_12b9660(void* app);
void Unk_12be930(void* data, bool a1);
void Unk_12b97f0(void* view);

// 0x71012b9000
void Unk_12b9000(Unk_12b9000_Self* self) {
    if (self->field_720->field_0 == 2 && self->field_720->field_108 <= 2 &&
        self->field_720->field_10 >= self->field_720->field_108) {
        self->field_720->field_10 = 3 - self->field_720->field_108 + self->field_720->field_10;
    }
    const u64 size = 0x1587800;
    u64 total = 0xa00000;
    if (self->field_720->Unk_IsBattle())
        total += size;
    Unk_e7c0f0(self, &self->field_550, total);
    if (self->field_720->Unk_IsBattle())
        self->field_550.Unk_Add(1, size, Unk_12ba750);
    Unk_12b9660(self);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_42_00.bffnt"), "font_fs_42_00.bffnt");
    Unk_LoadMessages(self, "common/btl_pokelist.dat");
    Unk_LoadMessages(self, "common/pokelist.dat");
    Unk_LoadMessages(self, "common/tokuseiinfo.dat");
    if (self->field_720->Unk_IsBattle()) {
        Unk_242c9a0* data = Unk_AppData<Unk_242c9a0>(self);
        UNK_CHECK(data != nullptr);
        Unk_12be930(data, false);
    }
    Unk_239a418_Ref<Unk_242c858> list = Unk_AddView<Unk_242c858>(self, "PokeListView");
    Unk_239a418_Ref<Unk_242cae8> battle = Unk_AddView<Unk_242cae8>(self, "PokeListViewBattle");
    Unk_12b97f0(battle.m_ptr);
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_239a418_Ref<Unk_239a418> owner(Unk_24ba5a8->field_88);
    Unk_AddView<Unk_23f6218>(self,
                             Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr)),
                             "SystemMessageView");
    Unk_242c9a0* data = Unk_AppData<Unk_242c9a0>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_720;
}

// Draws a view's parts in a pane (its class: src/unsorted/unk_14b14a0/Unk_14b2b20.cpp).
struct Unk_24422d8 {
    explicit Unk_24422d8(void* parts);  // a reference by value

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 _28[7];
};
namespace {
struct Unk_12b9a10_Object : Unk_24422d8 {
    explicit Unk_12b9a10_Object(Unk_239a418_Ref<Unk_239a418> parts) : Unk_24422d8(&parts) {}
};
PKMN_SIZE_ASSERT(Unk_12b9a10_Object, 0x60);
}  // namespace
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_12b9eb0(void* view, void* object);  // a reference by value
void Unk_12bce40(void* view);
void Unk_12bd120(void* view);
void Unk_12bd4c0(void* view);
void Unk_12bd970(void* view, u32 a1);
void Unk_12bdad0(void* view);
void Unk_12beb20(void* data, u32 index);
void Unk_12c2ba0(void* view);
void Unk_14d68a0(void* a0);
void Unk_1500ea0(void* view, void* bar);
void Unk_1503210(void* a0, void* part);

inline Unk_a7bb80_Views* Unk_ViewsOf(Unk_12b9000_Self* self) {
    return reinterpret_cast<Unk_a7bb80_Views*>(self->field_548);
}
template <class T>
inline Unk_12b9a10_View* Unk_FindView(Unk_a7bb80_Views* views, const Unk_5cfaf0_Name& name) {
    return reinterpret_cast<Unk_12b9a10_View*>(views->Unk_a7bb80<T>(name));
}
inline void Unk_ShowBar(Unk_12b9a10_View* view, Unk_12b9a10_View* bar) {
    if (view->field_4c0 != nullptr && bar->field_4c0 != nullptr)
        Unk_1500ea0(view->field_4c0, bar->field_4c0);
}
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// 0x71012b9a10
void Unk_12b9a10(Unk_12b9000_Self* self) {
    Unk_12b9a10_View* list = Unk_FindView<Unk_242c858>(Unk_ViewsOf(self), "PokeListView");
    Unk_12b9a10_View* battle = Unk_FindView<Unk_242cae8>(Unk_ViewsOf(self), "PokeListViewBattle");
    Unk_12b9a10_View* bar = Unk_FindView<Unk_23f6118>(Unk_ViewsOf(self), Unk_23f6100.Unk_5cfad0());
    Unk_242c9a0* data = Unk_AppData<Unk_242c9a0>(self);
    UNK_CHECK(data != nullptr);
    if (self->field_720->Unk_IsBattle()) {
        Unk_ShowBar(list, bar);
        Unk_12bce40(list);
        Unk_12beb20(data, self->field_720->field_10);
        list->Unk_SetArgs(self->field_720);
        Unk_12bd120(list);
        Unk_12bd4c0(list);
        Unk_12bdad0(list);
        Unk_12bd970(list, 1);
        void* part = list->Unk_Part(0x544235da55c01b2a);
        Unk_1503210(data->field_70, part);
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_e7eb10(reinterpret_cast<Unk_12b9a10_Owner*>(self->field_548)->field_b0, 1)
                .m_ptr->field_60);
        data->Unk_SetObject(object);
    } else {
        Unk_ShowBar(battle, bar);
        Unk_12c2ba0(battle);
        Unk_239a418_Ref<Unk_239a418> object(reinterpret_cast<Unk_239a418*>(
            Unk_New().Create<Unk_12b9a10_Object>(static_cast<Unk_239a418_Allocator*>(self->field_8),
                                                 Unk_239a418_Ref<Unk_239a418>(battle->field_2b0))));
        Unk_12b9eb0(battle, Unk_ByValue(object));
        Unk_14d68a0(battle->field_6f8->field_140);
        Unk_14d68a0(battle->field_700->field_140);
        Unk_14d68a0(battle->field_708->field_140);
        Unk_14d68a0(battle->field_710->field_140);
        battle->field_5d0 = self->field_720;
    }
}
