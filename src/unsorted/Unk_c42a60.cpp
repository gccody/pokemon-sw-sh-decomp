// Scope: common
//
// The start of the state "set_waza" (vtable 0x71023db490). Placeholder names: rename once the
// classes are known.
#include "contents/common/framework.h"

struct Unk_c3fd90;
u64 Unk_c3fd90_getField60(const Unk_c3fd90* self);
Unk_239a418_Ref<Unk_239a418> Unk_c40250(void* data);
Unk_239a418_Ref<Unk_239a418> Unk_c40290(void* data);
void Unk_c40a50(void* data, void* frame);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);

class Unk_23db1b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_c41290_Args {
    void* field_0;
    u8 _8[0x18];
    s32 field_20;
    u32 field_24;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_c41290_Args, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c41290_Args, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_c41290_Args, field_28, 0x28);

template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}
Unk_23f6218* Unk_b31900(void*, void*);
template <size_t N>
inline Unk_23f6218* Unk_Message(Unk_23f43c8* state, const char (&name)[N]) {
    return Unk_b31900(Unk_StateViews(state), &Unk_Temporary(Unk_5cfaf0_Name(name)));
}

class Unk_23db480 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_23f6218* field_78;
    u32 field_80;
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_23db480, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23db480, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23db480, field_84, 0x84);

// 0x7100c42a60
void Unk_23db480::vf7() {
    field_70 = Unk_d0c0_String("set_waza");
    field_78 = Unk_Message(this, "SystemMessageView");
    UNK_CHECK(field_78 != nullptr);
    Unk_23db1b8* data = Unk_DynamicCast<Unk_23db1b8>(Unk_HandleObject(field_68));
    Unk_c41290_Args* args = reinterpret_cast<Unk_c41290_Args*>(
        Unk_c3fd90_getField60(reinterpret_cast<const Unk_c3fd90*>(data)));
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
        Unk_1313580(words.Get(), 0, args->field_0);
        Unk_1314fd0(words.Get(), 1, args->field_24);
        field_84 = 9;
    } else if (kind == 5) {
        Unk_239a418_Ref<Unk_239a418> words = Unk_c40250(data);
        Unk_1313580(words.Get(), 0, args->field_0);
        Unk_1314fd0(words.Get(), 1, args->field_28);
        Unk_1314fd0(words.Get(), 2, args->field_24);
        field_84 = 10;
    } else {
        field_84 = 2;
    }
}
