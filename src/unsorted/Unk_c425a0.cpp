// Scope: common
//
// The step of a state (vtable 0x71023db3c0), and the start and the step of the state "set_waza"
// (vtable 0x71023db490) with two functions it calls. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/common/framework.h"

class Unk_c1b030 : public Unk_239a418 {};
struct Unk_c1bcb0;
struct Unk_bc64e0;
struct Unk_c3fd90;
struct Unk_c3fda0;
struct Unk_eb8ea0;

// The app's data; its type getter is out of line (0x7100c42080).
class Unk_23db1b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_c425a0_508 {
    u8 _0[0x320];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_c425a0_508, field_320, 0x320);

struct Unk_c425a0_Object {
    u8 _0[0x508];
    Unk_c425a0_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_c425a0_Object, field_508, 0x508);

// What 0x7100c3fd90 gives.
struct Unk_c3fd90_Data {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x19 - 0x14];
    u8 field_19;
    u8 _1a[0x1c - 0x1a];
    u32 field_1c;
    s32 field_20;
    u32 field_24;
    u32 field_28;
    u8 field_2c;
    bool field_2d;
};
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_c3fd90_Data, field_2d, 0x2d);

// What 0x7100eb8990 shows (as src/unsorted/Unk_eb7a20.cpp has it).
struct alignas(16) Unk_eb8990_Params {
    Unk_eb8990_Params()
        : field_0(),
          field_38(0),
          field_40(0x8abaf272a347e952),
          field_48(4),
          field_4c(true),
          field_4e(0xffff),
          field_50(0) {}

    Unk_239a418* field_0[7];
    u32 field_38;
    u64 field_40;
    u32 field_48;
    bool field_4c;
    u16 field_4e;
    u16 field_50;
    u8 _52[0x70 - 0x52];
};
static_assert(sizeof(Unk_eb8990_Params) == 0x70, "Unk_eb8990_Params");
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_50, 0x50);

bool Unk_c1b2c0(Unk_c1b030* object);
void Unk_c1bcb0_call(Unk_c1bcb0* self);
bool Unk_c1bce0(u64 object);
bool Unk_c1bd10(Unk_c1b030* object);
Unk_239a418_Ref<Unk_c1b030> Unk_c40290(void* data);
void Unk_c40fc0(void* data);
Unk_c3fd90_Data* Unk_c3fd90_getField60(const Unk_c3fd90* self);
void Unk_c3fda0_setField6c(Unk_c3fda0* self, u32 value);
bool Unk_bc64e0_call(const Unk_bc64e0* self, u64 hash);
void Unk_bc64a0(void* self, u64 hash);
void Unk_767f90(void* self, u32 a, u32 b);
void Unk_136e8b0(u32 value);
bool Unk_12fac60(void* name, void* object);
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 kind, u32 place);

bool Unk_eb8e80(u64 value);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* self);
u32 Unk_c43250(void* self);
void Unk_c434b0(void* self, u64 hash);
void Unk_c43620(void* self, u64 hash);
Unk_239a418_Ref<Unk_239a418> Unk_c40250(void* data);
void Unk_1313580(void* self, u32 a, void* b);
void Unk_1314fd0(void* self, u32 a, u32 b);
void Unk_c40a50(void* data, void* object);
struct Unk_1311c60;
Unk_239a418_Ref<Unk_239a418> Unk_c40230(u64 data, u32 index);
Unk_239a418_Ref<Unk_239a418> Unk_c40270(void* data);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* self, void* target, Unk_239a418& source);
void Unk_eb8990(Unk_23f6328* self, const Unk_eb8930_Params& params, const Unk_eb8990_Params& style);
u8 Unk_764b40(Unk_239a418* pokemon);
u32 Unk_766f50(void* pokemon, void* index, void* waza, void* end);
u32 Unk_766da0(void* pokemon, u8 level, void* index, void* waza, void* end);
void Unk_12fafe0(void* name, u32 value, void* object);

template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}
Unk_23f6218* Unk_b31900(void*, void*);
template <size_t N>
inline Unk_23f6218* Unk_Message(Unk_23f43c8* state, const char (&name)[N]) {
    return Unk_b31900(Unk_StateViews(state), &Unk_Temporary(Unk_5cfaf0_Name(name)));
}

inline void Unk_c43250_Call(void* name, u32 value, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fafe0(name, value, &object);
}

inline void Unk_c425a0_Call(void* name, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fac60(name, &object);
}

class Unk_23db3b0 : public Unk_23f43c8 {
public:
    u32 vf8() override;

    u32 field_78 = 0;
};
PKMN_SIZE_ASSERT(Unk_23db3b0, 0x80);
PKMN_OFFSET_ASSERT(Unk_23db3b0, field_78, 0x78);

// 0x7100c425a0
u32 Unk_23db3b0::vf8() {
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(field_68));
    Unk_239a418_Ref<Unk_c1b030> object = Unk_c40290(data);
    u32 result = 0;
    switch (field_78) {
        case 0:
            if (Unk_c1b2c0(object.m_ptr)) {
                Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(object.m_ptr));
                field_78 = 1;
            }
            break;
        case 1:
            if (Unk_c1bce0(reinterpret_cast<u64>(object.m_ptr)) ||
                Unk_bc64e0_call(reinterpret_cast<const Unk_bc64e0*>(
                                    reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508),
                                0x3f4f0216364feea1))
                field_78 = 2;
            break;
        case 2:
            if (reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508->field_320 == 1) {
                Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data))->field_1c = 1;
                field_78 = 3;
                break;
            }
            Unk_c40fc0(data);
            {
                Unk_c3fd90_Data* pokemon =
                    Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data));
                Unk_767f90(pokemon->field_0.m_ptr, pokemon->field_8, pokemon->field_c);
                Unk_136e8b0(0x14);
                Unk_136e8b0(0x20);
                {
                    Unk_5cfaf0_Name name("EVOLVE_POKEMON");
                    Unk_c425a0_Call(&name, pokemon->field_0.m_ptr);
                }
                const u32 ok = Unk_13000b0(reinterpret_cast<u64>(field_8), pokemon->field_0.m_ptr,
                                           pokemon->field_10, 0);
                if (ok == 0 || pokemon->field_19 != 0) {
                    Unk_bc64a0(reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508,
                               0x3f4f0216364feea1);
                    pokemon->field_1c = 3;
                    field_78 = 3;
                } else {
                    Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 2);
                    result = 1;
                }
            }
            break;
        case 3:
            if (Unk_c1bce0(reinterpret_cast<u64>(object.m_ptr)))
                field_78 = 4;
            break;
        case 4:
            if (Unk_c1bd10(object.m_ptr)) {
                Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 3);
                result = 1;
            }
            break;
    }
    return result;
}

class Unk_23db480 : public Unk_23f43c8 {
public:
    void vf7() override;
    u32 vf8() override;

    Unk_23f6218* field_78;
    u32 field_80;
    u32 field_84;
};
PKMN_SIZE_ASSERT(Unk_23db480, 0x88);
PKMN_OFFSET_ASSERT(Unk_23db480, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23db480, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23db480, field_84, 0x84);

// 0x7100c42a60
void Unk_23db480::vf7() {
    field_70 = Unk_d0c0_String("set_waza");
    field_78 = Unk_Message(this, "SystemMessageView");
    UNK_CHECK(field_78 != nullptr);
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(field_68));
    Unk_c3fd90_Data* args = Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data));
    if (Unk_c40290(data).Get() != nullptr) {
        field_80 = 2;
        return;
    }
    const s32 kind = args->field_20;
    if (kind == 2) {
        field_80 = 2;
        return;
    }
    Unk_23f41d0* frame = Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60));
    Unk_c40a50(data, frame);
    field_80 = 0;
    if (kind == 3 || kind == 4) {
        Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
        Unk_1313580(words.Get(), 0, args->field_0.m_ptr);
        Unk_1314fd0(words.Get(), 1, args->field_24);
        field_84 = 9;
    } else if (kind == 5) {
        Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
        Unk_1313580(words.Get(), 0, args->field_0.m_ptr);
        Unk_1314fd0(words.Get(), 1, args->field_28);
        Unk_1314fd0(words.Get(), 2, args->field_24);
        field_84 = 10;
    } else {
        field_84 = 2;
    }
}

// 0x7100c42db0
u32 Unk_23db480::vf8() {
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(field_68));
    Unk_239a418_Ref<Unk_c1b030> object = Unk_c40290(data);
    Unk_c3fd90_Data* field = Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data));
    switch (field_80) {
        case 0:
            if (Unk_c1b2c0(object.m_ptr)) {
                Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(object.m_ptr));
                field_80 = 1;
            }
            return 0;
        case 1:
            if (Unk_bc64e0_call(reinterpret_cast<const Unk_bc64e0*>(
                                    reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508),
                                0x3f4f0216364feea1))
                field_80 = field_84;
            return 0;
        case 2:
            switch (Unk_c43250(this)) {
                case 0:
                case 3:
                    field->field_1c = 2;
                    if (object.m_ptr == nullptr) {
                        Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 3);
                        return 1;
                    }
                    Unk_bc64a0(reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508,
                               0x3f4f0216364feea1);
                    field_80 = 3;
                    return 0;
                case 1: {
                    u32 next = 1;
                    if (object.m_ptr == nullptr) {
                        Unk_c40a50(data, Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60)));
                        next = 0;
                    }
                    field_80 = next;
                    field_84 = 6;
                    return 0;
                }
                case 2: {
                    u32 next = 1;
                    if (object.m_ptr == nullptr) {
                        Unk_c40a50(data, Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60)));
                        next = 0;
                    }
                    field_80 = next;
                    field_84 = 7;
                    return 0;
                }
            }
            return 0;
        case 3:
            if (Unk_c1bce0(reinterpret_cast<u64>(object.m_ptr)))
                field_80 = 4;
            return 0;
        case 4:
            if (Unk_c1bd10(object.m_ptr)) {
                Unk_c3fda0_setField6c(reinterpret_cast<Unk_c3fda0*>(data), 3);
                return 1;
            }
            return 0;
        case 5:
            if (Unk_eb8e80(reinterpret_cast<u64>(field_78)))
                field_80 = field_84;
            return 0;
        case 6:
            Unk_c434b0(this, 0x98e44e952c6493d2);
            field_80 = 5;
            field_84 = 2;
            return 0;
        case 7:
            Unk_c43620(this, 0xf35f0eae74ca7ce5);
            field_80 = 5;
            field_84 = 8;
            return 0;
        case 8:
            if (!Unk_eb8e80(reinterpret_cast<u64>(field_78)))
                return 0;
            switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(field_78))) {
                case 0:
                    field->field_1c = 4;
                    Unk_bc64a0(reinterpret_cast<Unk_c425a0_Object*>(object.m_ptr)->field_508,
                               0x3f4f0216364feea1);
                    field_80 = 3;
                    return 0;
                case 1: {
                    Unk_239a418_Ref<Unk_239a418> view = Unk_c40250(data);
                    Unk_1313580(view.m_ptr, 0, field->field_0.m_ptr);
                    Unk_1314fd0(view.m_ptr, 1, field->field_24);
                }
                    Unk_c434b0(this, 0xc61202a8124ba130);
                    field_80 = 5;
                    field_84 = 2;
                    return 0;
                default:
                    return 0;
            }
        case 9:
            Unk_c434b0(this, 0xc61202a8124ba130);
            field_80 = 5;
            field_84 = 2;
            return 0;
        case 10:
            Unk_c434b0(this, 0x6fac5aa076e21a87);
            field_80 = 5;
            field_84 = 2;
            return 0;
    }
    return 0;
}

// 0x7100c43250
u32 Unk_c43250(void* state) {
    Unk_23db480* self = static_cast<Unk_23db480*>(state);
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(self->field_68));
    Unk_c3fd90_Data* args = Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data));
    u32 index = args->field_2c;
    u32 waza = 0;
    u32 result;
    do {
        if (args->field_2d)
            result = Unk_766f50(args->field_0.m_ptr, &index, &waza, nullptr);
        else
            result = Unk_766da0(args->field_0.m_ptr, Unk_764b40(args->field_0.m_ptr), &index, &waza,
                                nullptr);
        args->field_2c = index;
        switch (result) {
            case 0: {
                args->field_24 = waza;
                {
                    Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
                    Unk_1313580(words.m_ptr, 0, args->field_0.m_ptr);
                    Unk_1314fd0(words.m_ptr, 1, waza);
                }
                Unk_5cfaf0_Name name("LEARN_SKILL");
                Unk_c43250_Call(&name, args->field_24, args->field_0.m_ptr);
                return 1;
            }
            case 1:
                args->field_24 = waza;
                {
                    Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
                    Unk_1313580(words.m_ptr, 0, args->field_0.m_ptr);
                    Unk_1314fd0(words.m_ptr, 1, waza);
                }
                return 2;
            case 3:
                if (!args->field_2d) {
                    args->field_2d = true;
                    index = 0;
                    result = 2;
                }
                break;
        }
    } while (result == 2);
    return 3;
}

// 0x7100c43620
void Unk_c43620(void* state, u64 hash) {
    Unk_23db480* self = static_cast<Unk_23db480*>(state);
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(self->field_68));
    Unk_239a418_Ref<Unk_239a418> buffer = Unk_c40230(reinterpret_cast<u64>(data), 0);
    Unk_239a418_Ref<Unk_239a418> text = Unk_c40230(reinterpret_cast<u64>(data), 1);
    Unk_239a418_Ref<Unk_239a418> first = Unk_c40230(reinterpret_cast<u64>(data), 2);
    Unk_239a418_Ref<Unk_239a418> second = Unk_c40230(reinterpret_cast<u64>(data), 3);
    {
        Unk_239a418_Ref<Unk_239a418> messages = Unk_c40270(data);
        Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
        Unk_67d450(messages.m_ptr, &hash, buffer.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), text.m_ptr, *buffer.m_ptr);
        Unk_67d450(messages.m_ptr, &Unk_Temporary<u64>(0x3c11b2c38f68a511), buffer.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), first.m_ptr, *buffer.m_ptr);
        Unk_67d450(messages.m_ptr, &Unk_Temporary<u64>(0x3c11afc38f689ff8), buffer.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), second.m_ptr, *buffer.m_ptr);
    }
    Unk_eb8930_Params params;
    Unk_eb8990_Params style;
    params.field_0 = text.m_ptr;
    params.field_12 = false;
    style.field_0[0] = first.m_ptr;
    style.field_0[1] = second.m_ptr;
    style.field_38 = 4;
    style.field_4c = false;
    Unk_e806b0(self->field_78, true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_eb8990(self->field_78, params, style);
}
