// Scope: common
//
// The shop app's state "first" (Unk_2439318; the app is in Unk_1418910.cpp): its start gets the
// app's views and what the state works with, its update goes from choosing something to
// paying for it. Placeholder names: rename once the class is known.
#include "contents/common/views.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_137b8b0;
struct Unk_137b940;
struct Unk_137baa0;
struct Unk_137bab0;
struct Unk_136b790;
struct Unk_136b7a0;
struct Unk_136b820;
struct Unk_141be30;
struct Unk_141be60;
struct Unk_141c5a0;
struct Unk_141e650;
struct Unk_eb8ea0;
class Unk_2432458;

// The items' data, and what the player has.
u32 Unk_785c80(u64 items, u16 item, u32 kind);
bool Unk_786cf0(u16 item);
u32 Unk_786b40_call(u32 item);
void Unk_12fad80(void* name, u32 item, void* a2);
u32 Unk_1367a30(Unk_2432458* bag, u16 item);
bool Unk_1367890(Unk_2432458* bag, u16 item, u16 count);
bool Unk_1367100(Unk_2432458* bag, u16 item, u16 count, bool a3);
u32 Unk_136b790_getField130(const Unk_136b790* self);
void Unk_136b7a0_update(Unk_136b7a0* self, u32 value);
void Unk_136b820_update(Unk_136b820* self, u32 value);
u32 Unk_137b8b0_getField64(const Unk_137b8b0* self);
void Unk_137b940_update(Unk_137b940* self, u32 value);
u32 Unk_137baa0_getField17c(const Unk_137baa0* self);
void Unk_137bab0_call(Unk_137bab0* self, u32 value);

// The views.
bool Unk_eb6530(void* view);
bool Unk_eb7790(void* bar);
u32 Unk_eb7830(void* bar);
void Unk_eb8a30(void* view, u32);
bool Unk_eb8c60(u64 view);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);
void Unk_141a9b0(void* view);
void Unk_141b400(void* view);
void Unk_141b600(void* view);
void Unk_141bdb0(void* view);
void Unk_141be00_call(void* view);
bool Unk_141be10_call(void* view);
bool Unk_141be30_call(Unk_141be30* view);
void Unk_141be60_update(Unk_141be60* view);
void Unk_141c5a0_call(const Unk_141c5a0* view);
void Unk_141c7d0(void* view, u32);
void Unk_141c820(void* view);
void Unk_141ca20(void* view);
void Unk_141d1a0(void* view);
void Unk_141e080(void* view);
void Unk_141e320(void* view);
void Unk_141e550(void* view);
void Unk_141e5d0(void* view);
bool Unk_141e650_call(Unk_141e650* view);
void Unk_141e680(void* view);

// The state's messages.
void Unk_141fee0(void* self, u64 message);
void Unk_1420090(void* self, u64 message, u32 item, u32 room);
void Unk_14203c0(void* self, u64 message, u32 item, u32 count, u32 price);
void Unk_14209d0(void* self, u64 message, u32 count);

class Unk_2439400;

// gflib3/Unk_New.h's, with the instance of Unk_2439400 that's elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {
        Unk_2771620_Scope scope(allocator);
        void* p = allocator->vf2(sizeof(T), alignof(T));
        if (p == nullptr)
            allocator->vf23();
        T* object = ::new (p) T(std::forward<Args>(args)...);
        Unk_Record<T>(p, allocator);
        return object;
    }
    template <class T>
    static void Unk_Record(void* p, Unk_239a418_Allocator* allocator) {
        T* object = static_cast<T*>(p);
        object->field_8 = allocator;
        object->field_10 = reinterpret_cast<u64>(object);
        object->field_18 = sizeof(T);
        object->field_20 = alignof(T);
    }

    void* Unk_1421210(void* allocator, void* work);
};

// 0x80 bytes: its constructor is 0x710067b990.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 capacity);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// What the views and the app share.
class Unk_2439318_Work : public Unk_239a418 {
public:
    s32 field_60;  // what's sold
    s32 field_64;  // what's paid with
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_2439318_Work, field_6c, 0x6c);

// What the shop says, by what it sells (vtable 0x7102439400).
class Unk_2439400 : public Unk_239a4c0 {
public:
    // The message of that number: those of an item with a move have their own.
    u64 Get(u32 message, u16 item) const {
        if (field_58.m_ptr->field_60 == 2 && Unk_786cf0(item)) {
            switch (message) {
                case 1:
                    return 0x1d8304dd5cb21a97;
                case 2:
                    return 0x1d8303dd5cb218e4;
                case 3:
                    return 0x1d8306dd5cb21dfd;
            }
        }
        return field_60[message][field_58.m_ptr->field_60];
    }

    Unk_239a418_Ref<Unk_2439318_Work> field_58;
    u64 field_60[7][8];
};
PKMN_OFFSET_ASSERT(Unk_2439400, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_2439400, 0x220);
class Unk_2438f20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x810 - 0x60];
    Unk_239a418_Ref<Unk_2439318_Work> field_810;
};
PKMN_OFFSET_ASSERT(Unk_2438f20, field_810, 0x810);
// What was done with a view: a kind, and what was chosen.
struct Unk_2439318_Result {
    u32 field_0;
    u32 field_4;
};
// "View_Shop"
class Unk_2439200 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_2439318_Result GetResult() const { return field_5d8; }

    alignas(8) u8 field_5d0[8];
    Unk_2439318_Result field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_2439200, field_5d8, 0x5d8);
// "View_ItemNumSelect"
class Unk_24390d0 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_2439318_Result GetResult() const { return field_5cc; }
    void SetItem(u16 item, u32 price, u32 count, u32 most) {
        field_5d4 = item;
        field_5d8 = price;
        field_5dc = count;
        field_5e0 = most;
    }

    alignas(4) Unk_2439318_Result field_5cc;  // and how many
    u16 field_5d4;
    u32 field_5d8;  // the price
    u32 field_5dc;  // how many the player has
    u32 field_5e0;  // the most
};
PKMN_OFFSET_ASSERT(Unk_24390d0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_24390d0, field_5e0, 0x5e0);
// "TalkMessageView"
class Unk_23f6a68 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_61a530<Unk_2438f20>(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_23f6a68>(Unk_239a498* object);
template <>
Unk_2439200* Unk_a7bb80_Views::Unk_a7bb80<Unk_2439200>(const Unk_5cfaf0_Name& name);
template <>
Unk_24390d0* Unk_a7bb80_Views::Unk_a7bb80<Unk_24390d0>(const Unk_5cfaf0_Name& name);
template <>
Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);

extern const Unk_5cfad0_Literal Unk_23f6100;  // the name of the option bar's view

struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[0x8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern u64 Unk_27cecf0;

class Unk_2439318 : public Unk_23f43c8 {
public:
    void vf7() override;
    u32 vf8() override;

    u32 field_78;
    Unk_2438f20* field_80;
    Unk_2439200* field_88;
    Unk_24390d0* field_90;
    Unk_239a418_Ref<Unk_2439318_Work> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u64 field_b8;
    Unk_23f6a68* field_c0;
    u8 _c8[0x40];
    Unk_239a418_Ref<Unk_23a0e68> field_108[7];
    Unk_23f6118* field_140;
    Unk_239a418_Ref<Unk_239a418> field_148;
    u16 field_150;  // the item or move
    u32 field_154;  // how many come for free
    Unk_239a418_Ref<Unk_239a418> field_158;
};
PKMN_OFFSET_ASSERT(Unk_2439318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2439318, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2439318, field_158, 0x158);

namespace {

inline Unk_23f41d0* Frame(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(state->field_60));
}
// The object as a T, when it is one.
template <class T>
inline T* As(Unk_239a418& object) {
    return Unk_61a530<T>(static_cast<Unk_239a498*>(&object)) ? static_cast<T*>(&object) : nullptr;
}
// The view's layout's object of the panes (+0x2b0).
inline Unk_239a418_Ref<Unk_239a418>& Panes(Unk_23f4660* view) {
    return *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&view->field_100._8[0x1a8]);
}
inline void Set(Unk_239a418_Ref<Unk_239a418>& to, Unk_239a418_Ref<Unk_239a418> from) {
    to = from;
}

template <class T>
inline T* To(const Unk_239a418_Ref<Unk_239a418>& object) {
    return reinterpret_cast<T*>(object.m_ptr);
}
// Which of an item's prices it is.
inline u32 PriceKind(const Unk_239a418_Ref<Unk_2439318_Work>& work) {
    switch (work.m_ptr->field_64) {
        case 1:
            return 3;
        case 2:
            return 2;
        default:
            return 1;
    }
}
inline u32 Price(Unk_2439318* self, u16 item) {
    return Unk_785c80(self->field_b8, item, PriceKind(self->field_98));
}
// What the player has to pay with.
inline u32 Money(Unk_2439318* self) {
    switch (self->field_98.m_ptr->field_64) {
        case 1:
            return Unk_137baa0_getField17c(To<Unk_137baa0>(self->field_a8));
        case 2:
            return Unk_136b790_getField130(To<Unk_136b790>(self->field_b0));
        default:
            return Unk_137b8b0_getField64(To<Unk_137b8b0>(self->field_a8));
    }
}
// Pays for one, or for some of an item.
inline void PayOne(Unk_2439318* self, u32 price) {
    switch (self->field_98.m_ptr->field_64) {
        case 1: {
            const u32 money = Unk_137baa0_getField17c(To<Unk_137baa0>(self->field_a8));
            Unk_137bab0_call(To<Unk_137bab0>(self->field_a8), money - price);
            break;
        }
        case 2: {
            const u32 money = Unk_136b790_getField130(To<Unk_136b790>(self->field_b0));
            Unk_136b7a0_update(To<Unk_136b7a0>(self->field_b0), money - price);
            break;
        }
        default:
            Unk_137b940_update(To<Unk_137b940>(self->field_a8), price);
            break;
    }
}
inline void Pay(Unk_2439318* self, u32 price, u32 count) {
    switch (self->field_98.m_ptr->field_64) {
        case 1: {
            const u32 money = Unk_137baa0_getField17c(To<Unk_137baa0>(self->field_a8));
            Unk_137bab0_call(To<Unk_137bab0>(self->field_a8), money - price * count);
            break;
        }
        case 2:
            Unk_136b820_update(To<Unk_136b820>(self->field_b0), price * count);
            break;
        default:
            Unk_137b940_update(To<Unk_137b940>(self->field_a8), price * count);
            break;
    }
}
inline void Report(const Unk_5cfaf0_Name& name, u32 item, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fad80(const_cast<Unk_5cfaf0_Name*>(&name), item, &object);
}
inline u32 Count(Unk_2439318* self, u16 item) {
    return Unk_1367a30(To<Unk_2432458>(self->field_a0), item);
}
inline u64 Message(Unk_2439318* self, u32 message, u16 item) {
    return To<Unk_2439400>(self->field_158)->Get(message, item);
}

}  // namespace

// 0x71024393e8
static const Unk_5cfad0_Literal Unk_24393e8("Play_UI_common_register");

// 0x710141ee70
void Unk_2439318::vf7() {
    field_70 = Unk_d0c0_String("first");
    field_78 = 0;
    field_80 = As<Unk_2438f20>(*Frame(this));
    UNK_CHECK(field_80 != nullptr);
    field_88 = Unk_StateView<Unk_2439200>(this, "View_Shop");
    UNK_CHECK(field_88 != nullptr);
    field_90 = Unk_StateView<Unk_24390d0>(this, "View_ItemNumSelect");
    UNK_CHECK(field_90 != nullptr);
    field_98 = Unk_239a418_Ref<Unk_2439318_Work>(field_80->field_810);
    UNK_CHECK(field_98.m_ptr != nullptr);
    field_c0 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6a68>("TalkMessageView");
    UNK_CHECK(field_c0 != nullptr);
    Set(field_148, Panes(field_88));
    UNK_CHECK(field_148.m_ptr != nullptr);
    field_140 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    UNK_CHECK(field_140 != nullptr);
    field_158 = Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1421210(field_8, &field_98)));
    UNK_CHECK(field_158.m_ptr != nullptr);
    field_a0 = Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1d8);
    field_a8 = Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_208);
    field_b0 = Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8);
    field_b8 = Unk_27cecf0;
    for (u64 i = 0; i < 7; ++i)
        field_108[i] = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x200));
}

// 0x710141f560
u32 Unk_2439318::vf8() {
    switch (field_78) {
        case 0:
            Unk_141ca20(field_88);
            Unk_141c820(field_88);
            field_78 = 1;
            break;
        case 1:
            Unk_e806b0(field_88, true, true);
            Unk_141e5d0(field_88);
            Unk_eb7730(field_140);
            field_78 = 2;
            break;
        case 2:
            if (!Unk_eb6530(field_88) && Unk_eb7790(field_140)) {
                Unk_141c5a0_call(reinterpret_cast<const Unk_141c5a0*>(field_88));
                Unk_141c7d0(field_88, 1);
                Unk_ViewE807f0(field_88, false);
                field_78 = 3;
            }
            break;
        case 3: {
            const Unk_2439318_Result result = field_88->GetResult();
            switch (result.field_0) {
                case 1: {
                    field_150 = result.field_4;
                    const u32 price = Price(this, field_150);
                    const u32 money = Money(this);
                    const bool one = price != 0 && money / price == 1;
                    const u32 room = 999 - Count(this, field_150);
                    if (field_98.m_ptr->field_60 == 3) {
                        if (Unk_1367890(To<Unk_2432458>(field_a0), field_150, 1)) {
                            Unk_141fee0(this, Message(this, 6, 0));
                            field_78 = 0xe;
                        } else if (money < price) {
                            Unk_141fee0(this, Message(this, 5, 0));
                            field_78 = 0xe;
                        } else {
                            field_78 = 0xc;
                        }
                    } else {
                        if (room == 0) {
                            Unk_141fee0(this, Message(this, 4, 0));
                            field_78 = 0xe;
                        } else if (money < price) {
                            Unk_141fee0(this, Message(this, 5, 0));
                            field_78 = 0xe;
                        } else if (room == 1 || one) {
                            field_90->field_5cc.field_4 = 1;
                            Unk_141be60_update(reinterpret_cast<Unk_141be60*>(field_90));
                            Unk_eb8a30(field_c0, 0);
                            field_78 = 8;
                        } else {
                            Unk_1420090(this, Message(this, 3, field_150), field_150, room);
                            field_78 = 5;
                        }
                    }
                    break;
                }
                case 0:
                    field_98.m_ptr->field_6c = 1;
                    field_78 = 0xf;
                    break;
            }
            break;
        }
        case 4:
            if (Unk_141be10_call(field_90))
                field_78 = 6;
            break;
        case 5: {
            const u32 price = Price(this, field_150);
            const u32 money = Money(this);
            const u32 count = Count(this, field_150);
            u32 most = 999;
            if (price != 0)
                most = std::min<u32>(money / price, 999);
            most = std::min<u32>(most, 999 - Count(this, field_150));
            Unk_141b400(field_90);
            field_90->SetItem(field_150, price, count, most);
            Unk_141b600(field_90);
            Unk_141be00_call(field_90);
            Unk_ViewE807f0(field_90, false);
            Unk_141bdb0(field_90);
            field_78 = 4;
            break;
        }
        case 6:
            switch (field_90->field_5cc.field_0) {
                case 1:
                    Unk_141be60_update(reinterpret_cast<Unk_141be60*>(field_90));
                    Unk_eb8a30(field_c0, 1);
                    field_78 = 8;
                    break;
                case 0:
                    Unk_141be60_update(reinterpret_cast<Unk_141be60*>(field_90));
                    Unk_eb8a30(field_c0, 1);
                    field_78 = 7;
                    break;
            }
            break;
        case 7:
            if (Unk_141be30_call(reinterpret_cast<Unk_141be30*>(field_90)) &&
                Unk_eb8e80(reinterpret_cast<u64>(field_c0))) {
                Unk_141a9b0(field_90);
                Unk_141e550(field_88);
                field_78 = 3;
            }
            break;
        case 8:
            if (Unk_141be30_call(reinterpret_cast<Unk_141be30*>(field_90)) &&
                Unk_eb8e80(reinterpret_cast<u64>(field_c0))) {
                Unk_141a9b0(field_90);
                const u32 price = Price(this, field_150);
                const u32 count = field_90->GetResult().field_4;
                const u64 message =
                    count > 1 ? Message(this, 2, field_150) : Message(this, 1, field_150);
                Unk_14203c0(this, message, field_150, count, price * count);
                field_78 = 9;
            }
            break;
        case 9:
            if (Unk_eb8c60(reinterpret_cast<u64>(field_c0))) {
                const Unk_2439318_Result result = field_90->GetResult();
                if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(field_c0)) == 0) {
                    const u32 count = result.field_4;
                    const u32 price = Price(this, field_150);
                    if (field_98.m_ptr->field_60 == 3) {
                        Unk_1367100(To<Unk_2432458>(field_a0), field_150, 1, true);
                        PayOne(this, price);
                        Unk_141e320(field_88);
                    } else {
                        Unk_1367100(To<Unk_2432458>(field_a0), field_150, count, true);
                        Pay(this, price, count);
                        Unk_141e080(field_88);
                    }
                    Unk_141d1a0(field_88);
                    Unk_1502120(Unk_24393e8.Unk_5cfad0());
                    Unk_141fee0(this, Message(this, 0, 0));
                    if (field_98.m_ptr->field_60 != 3) {
                        Report("BUY", field_150, Unk_239a418_Ref<Unk_239a418>());
                        if (field_98.m_ptr->field_60 == 0 || field_98.m_ptr->field_60 == 1) {
                            const u32 isBall = Unk_786b40_call(field_150);
                            if (count >= 10 && isBall != 0) {
                                const u32 free = count / 10;
                                const u32 room = 999 - Count(this, 0xc);
                                if (free > room)
                                    field_154 = room;
                                else
                                    field_154 = free;
                                if (field_154 != 0) {
                                    field_78 = 0xd;
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    Unk_eb8a30(field_c0, 1);
                }
                field_78 = 0xe;
            }
            break;
        case 0xc: {
            const u32 price = Price(this, field_150);
            Unk_14203c0(this, Message(this, 1, 0), field_150, 1, price);
            field_78 = 9;
            break;
        }
        case 0xd:
            if (Unk_eb8e80(reinterpret_cast<u64>(field_c0))) {
                Unk_14209d0(this, 0x336905b0305b4e3b, field_154);
                Unk_1367100(To<Unk_2432458>(field_a0), 0xc, field_154, true);
                Unk_141e080(field_88);
                field_154 = 0;
                field_78 = 0xe;
            }
            break;
        case 0xe:
            if (Unk_eb8e80(reinterpret_cast<u64>(field_c0))) {
                Unk_ViewE807f0(field_c0, false);
                Unk_141e550(field_88);
                field_78 = 3;
            }
            break;
        case 0xf:
            Unk_141e680(field_88);
            Unk_141c7d0(field_88, 0);
            Unk_eb77f0(field_140);
            field_78 = 0x10;
            break;
        case 0x10:
            if (Unk_141e650_call(reinterpret_cast<Unk_141e650*>(field_88)))
                return Unk_eb7830(field_140);
            break;
    }
    return 0;
}
