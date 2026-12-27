// Scope: common
//
// Notes the curry that the camp has cooked: what it was, when, with which Pokemon and how good, in
// the save data's records, and tells the network of it. Placeholder names: rename once the classes
// are known.
#include <time.h>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_Lock.h"

// The camp's data; its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0xb0];
    u32 field_110;  // the main ingredient, if there's one
    u8 _114[0x28];
    s32 field_13c;  // the flavour
    u8 _140[0x94];
    u32 field_1d4;  // how good it is
    u32 field_1d8;  // its class
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_1d8, 0x1d8);

// The camp's player, and what is asked of them.
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
struct Unk_1179ef0;
struct Unk_1179f70;
struct Unk_1179f90;
u64 Unk_1179ef0_getField60(const Unk_1179ef0* player);
bool Unk_1179f70_check(const Unk_1179f70* player);
bool Unk_1179f90_check(const Unk_1179f90* player);

// Its type getter's parent is out of line.
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_bc6eb0;
struct Unk_1134fa0;
struct Unk_bf05e0_Arg {};
Unk_1134fa0* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

// A Pokemon of the camp's.
struct Unk_1108730;
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
struct Unk_767d90;
struct Unk_767560;
struct Unk_762fd0;
struct Unk_762930;
u32 Unk_767d90_call(const Unk_767d90* pokemon);
void Unk_767560_call(const Unk_767560* pokemon, void* name, u32 size);
u32 Unk_762fd0_call(const Unk_762fd0* pokemon);
u32 Unk_7670a0_call(const Unk_762930* pokemon);

u32 Unk_786a40(u32 item, u32 field);
struct Unk_5c6450;
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450* self);

// The records of the save data.
struct Unk_12284d0_Record {
    u16 field_0[13];  // the Pokemon's name
    u32 field_1c;
    u64 field_20 = 0;  // the player
    u8 field_28;       // the year of its century, the month from 1 and the day
    u8 field_29;
    u8 field_2a;
    u32 field_2c;
    u32 field_30;
    u8 field_34;
    u8 _38[8];
};
PKMN_SIZE_ASSERT(Unk_12284d0_Record, 0x40);
PKMN_OFFSET_ASSERT(Unk_12284d0_Record, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_12284d0_Record, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12284d0_Record, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12284d0_Record, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_12284d0_Record, field_34, 0x34);
struct Unk_13706d0_Self;
bool Unk_13706d0(const Unk_13706d0_Self* records, s32 index);
void Unk_1370760(u64 records, u32 index, u32 kind, u32 value, void* record);
s32 Unk_1370690(u64 records);
void Unk_136e8b0(u32 counter);
struct Unk_24ba4e0_Data {
    u8 _0[0x278];
    Unk_239a418_Ref2<Unk_239a418> field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_278, 0x278);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// The messages: a head with the allocator, then what they tell.
struct Unk_ebccd0_Self;
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    virtual void vf0();
    u64 field_8;
};
struct Unk_12284d0_Event : Unk_23f66d8 {
    Unk_12284d0_Event(u64 allocator, s64 value, s64 index, s64 ingredient, s64 count)
        : Unk_23f66d8(allocator),
          field_10(value),
          field_18(index),
          field_20(ingredient),
          field_28(count) {}
    s64 field_10;
    s64 field_18;
    s64 field_20;
    s64 field_28;
};
struct Unk_23f7068 : Unk_12284d0_Event {
    using Unk_12284d0_Event::Unk_12284d0_Event;
    void vf0() override;
};
struct Unk_23f7090 : Unk_12284d0_Event {
    using Unk_12284d0_Event::Unk_12284d0_Event;
    void vf0() override;
};
// What an event was sent with.
struct Unk_12284d0_Sent {
    explicit Unk_12284d0_Sent(const Unk_23f66d8& event) {
        Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(this), const_cast<Unk_23f66d8*>(&event));
    }
    ~Unk_12284d0_Sent() { Unk_f9c860(this); }
    void Post() { Unk_ebcfb0(this); }

    u64 field_0[0xd];
};

struct Unk_12284d0_Self {
    u8 _0[8];
    u64 field_8;
    u8 _10[0x58];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x4f8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_568;
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_12284d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12284d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12284d0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_12284d0_Self, field_570, 0x570);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}
inline Unk_241cb78* Unk_Camp(Unk_12284d0_Self* self) {
    return Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(self->field_68));
}
template <class T>
inline const T* Unk_PokemonOf(Unk_1134fa0* object) {
    return reinterpret_cast<const T*>(Unk_1108730_getField58(
        static_cast<const Unk_1108730*>(*Unk_1134fa0_getField710Ptr(object))));
}

inline s32 Unk_Ingredient(u32 item) {
    if (item == 0)
        return 0;
    return Unk_786a40(item, 0x15) + 1;
}

// 0x71012284d0
void Unk_12284d0(void* a0) {
    Unk_12284d0_Self* self = static_cast<Unk_12284d0_Self*>(a0);
    Unk_12284d0_Record record;
    Unk_241cb78* camp = Unk_Camp(self);
    const u32 value = camp->field_1d4;
    const u32 kind = camp->field_1d8;
    const u32 item = camp->field_110;
    const s64 flavour = camp->field_13c;
    const s32 ingredient = Unk_Ingredient(item);
    const s64 index = s64(ingredient) * 6 + flavour;
    const u64 now = Unk_5c63d0();
    const time_t time = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&now));
    const tm* today = localtime(&time);
    record.field_2a = today->tm_mday;
    record.field_28 = today->tm_year % 100;
    record.field_29 = today->tm_mon + 1;
    Unk_1134fa0* object;
    {
        Unk_239a418_Ref<Unk_27771c8> locked = Unk_LockRef<Unk_27771c8>(self->field_568);
        object = Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(locked.m_ptr), Unk_bf05e0_Arg());
    }
    record.field_1c = Unk_767d90_call(Unk_PokemonOf<Unk_767d90>(object));
    Unk_767560_call(Unk_PokemonOf<Unk_767560>(object), record.field_0, 13);
    record.field_2c = Unk_762fd0_call(Unk_PokemonOf<Unk_762fd0>(object));
    record.field_30 = Unk_7670a0_call(Unk_PokemonOf<Unk_762930>(object));
    record.field_34 = self->field_570;
    record.field_20 = Unk_1179ef0_getField60(
        reinterpret_cast<const Unk_1179ef0*>(Unk_117faf0(Unk_Camp(self)).m_ptr));
    const s32 key = index;
    Unk_239a418_Ref2<Unk_239a418> records(Unk_24ba4e0->field_278);
    const bool known = Unk_13706d0(reinterpret_cast<const Unk_13706d0_Self*>(records.m_ptr), key);
    Unk_1370760(reinterpret_cast<u64>(records.m_ptr), key, kind, value, &record);
    Unk_136e8b0(0x22);
    if (!known)
        Unk_136e8b0(0x2a);
    const s64 count = Unk_1370690(reinterpret_cast<u64>(records.m_ptr));
    camp = Unk_Camp(self);
    if (Unk_1179f70_check(reinterpret_cast<const Unk_1179f70*>(Unk_117faf0(camp).m_ptr))) {
        const Unk_23f7068 event(self->field_8, value, index, ingredient, count);
        Unk_12284d0_Sent sent(event);
        sent.Post();
    }
    if (Unk_1179f90_check(reinterpret_cast<const Unk_1179f90*>(Unk_117faf0(camp).m_ptr))) {
        const Unk_23f7090 event(self->field_8, value, index, ingredient, count);
        Unk_12284d0_Sent sent(event);
        sent.Post();
    }
}
