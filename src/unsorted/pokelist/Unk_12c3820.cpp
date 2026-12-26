// Scope: common
//
// What three of the states of the list of the party's Pokemon do on entering
// ("PokeListFieldState", "PokeListStateZukan" and "PokeListStateBattle"): the
// views they show are looked up by name, and two of them are told of the
// choice. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/views.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_14aad40_Part, 0x59);
Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_eb6230(Unk_e807f0* view, u32 arg);
void Unk_e833a0(Unk_23f4760* body, const char* name);
void Unk_12beb20(void* app, u32 index);
void Unk_12c27e0(void* view);
void Unk_12c1b20(void* view);
void Unk_12c0c80(void* view, u32 index);

// The option bar's name.
extern const Unk_5cfad0_Literal Unk_23f6100;
// A sound's name.
extern const Unk_5cfad0_Literal Unk_242ced0 __attribute__((visibility("hidden")));

// The callables' functions: called, disposed of, copied, moved.
void Unk_12c6970(void* captured, void* index) __attribute__((visibility("hidden")));
struct Unk_12c6a10;
struct Unk_12c6a10_arg1;
struct Unk_12c6a20;
struct Unk_12c6a20_arg1;
void Unk_12c6a00_update() __attribute__((visibility("hidden")));
void Unk_12c6a10_set(const Unk_12c6a10*, Unk_12c6a10_arg1*) __attribute__((visibility("hidden")));
void Unk_12c6a20_set(const Unk_12c6a20*, Unk_12c6a20_arg1*) __attribute__((visibility("hidden")));
void Unk_12c7220(void* captured, void* index) __attribute__((visibility("hidden")));
struct Unk_12c72c0;
struct Unk_12c72c0_arg1;
struct Unk_12c72d0;
struct Unk_12c72d0_arg1;
void Unk_12c72b0_update() __attribute__((visibility("hidden")));
void Unk_12c72c0_set(const Unk_12c72c0*, Unk_12c72c0_arg1*) __attribute__((visibility("hidden")));
void Unk_12c72d0_set(const Unk_12c72d0*, Unk_12c72d0_arg1*) __attribute__((visibility("hidden")));

struct Unk_12c3820_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_12c3820_Callable(const Unk_12c3820_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_12c3820_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_12c3820_Callable& operator=(const Unk_12c3820_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_12c3820_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
// The views named "PokeListView" and "PokeListViewBattle".
class Unk_242c858 : public Unk_23f4660 {
public:
    // Shows or hides the part of the key.
    void Unk_Show(u64 key, bool on) { Unk_14aad40(Unk_Parts(), key)->field_58_0 = on; }
    const Unk_14aaec0_Parts* Unk_Parts() const {
        return *reinterpret_cast<Unk_14aaec0_Parts* const*>(reinterpret_cast<const u8*>(this) +
                                                            0x2b0);
    }
    void Unk_SetOnChoice(const Unk_12c3820_Callable& callable) { field_6b0 = callable; }

    u8 _pad[0x6b0 - sizeof(Unk_23f4660)];
    Unk_12c3820_Callable field_6b0;
};
class Unk_242cae8 : public Unk_23f4660 {
public:
    const Unk_14aaec0_Parts* Unk_Parts() const {
        return *reinterpret_cast<Unk_14aaec0_Parts* const*>(reinterpret_cast<const u8*>(this) +
                                                            0x2b0);
    }
};
// 0x710079b990
extern template bool Unk_61a530<Unk_23f6218>(Unk_239a498*);
extern template Unk_242c858* Unk_a7bb80_Views::Unk_a7bb80<Unk_242c858>(const Unk_5cfaf0_Name&);
extern template Unk_242cae8* Unk_a7bb80_Views::Unk_a7bb80<Unk_242cae8>(const Unk_5cfaf0_Name&);
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name&);

// How the app was opened (src/unsorted/pokelist/Unk_12b9000.cpp).
struct Unk_12b9000_Args {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12b9000_Args, field_10, 0x10);
class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12b9000_Args* field_60;
};

inline bool Unk_IsListData(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = Unk_242c9a0::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

// The app's data, of a state, or null.
inline Unk_242c9a0* Unk_ListData(Unk_23f43c8* state) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(state->field_68.m_ptr);
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_IsListData(*object)
               ? reinterpret_cast<Unk_242c9a0*>(reinterpret_cast<u8*>(object) - 0x50)
               : nullptr;
}

class Unk_12c3820_State : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
};

// vtable 0x710242cc10
class Unk_242cc00 : public Unk_12c3820_State {
public:
    void vf7() override;

    Unk_23f6118* field_80;
    Unk_23f6218* field_88;
    Unk_242c858* field_90;
};

// 0x71012c3820
void Unk_242cc00::vf7() {
    field_78 = false;
    field_7c = 0;
    field_70 = Unk_d0c0_String("PokeListFieldState");
    field_88 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_90 = Unk_StateView<Unk_242c858>(this, "PokeListView");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_ViewE807f0(field_90, false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_90), 0);
    Unk_eb7730(field_80);
    field_90->Unk_SetOnChoice(Unk_12c3820_Callable(&Unk_12c6970, &Unk_12c6a00_update,
                                                   &Unk_12c6a10_set, &Unk_12c6a20_set, this));
    Unk_242c9a0* data = Unk_ListData(this);
    const Unk_12b9000_Args* args = data->field_60;
    Unk_12beb20(data, args->field_10);
    Unk_e80580(field_90, false, true);
}

// vtable 0x710242cd28
class Unk_242cd18 : public Unk_12c3820_State {
public:
    void vf7() override;

    Unk_23f6118* field_80;
    Unk_242c858* field_88;
};

// 0x71012c6a30
void Unk_242cd18::vf7() {
    field_78 = false;
    field_7c = 0;
    field_70 = Unk_d0c0_String("PokeListStateZukan");
    field_88 = Unk_StateView<Unk_242c858>(this, "PokeListView");
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    field_88->Unk_Show(0x212d82cf3f7e4950, false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_88), 0);
    Unk_eb7730(field_80);
    field_88->Unk_SetOnChoice(Unk_12c3820_Callable(&Unk_12c7220, &Unk_12c72b0_update,
                                                   &Unk_12c72c0_set, &Unk_12c72d0_set, this));
    Unk_12beb20(Unk_ListData(this), 0);
}

// vtable 0x710242ce10
class Unk_242ce00 : public Unk_12c3820_State {
public:
    void vf7() override;

    u8 _80[0x18];
    Unk_23f6218* field_98;
    Unk_242cae8* field_a0;
    Unk_23f6118* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_242ce00, field_98, 0x98);

// 0x71012c72e0
void Unk_242ce00::vf7() {
    field_78 = false;
    field_7c = 0;
    field_70 = Unk_d0c0_String("PokeListStateBattle");
    field_a0 = Unk_StateView<Unk_242cae8>(this, "PokeListViewBattle");
    field_98 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_a8 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_12c27e0(field_a0);
    Unk_12c1b20(field_a0);
    Unk_12c0c80(field_a0, 0);
    Unk_ViewE807f0(field_a0, false);
    Unk_242cae8* view = field_a0;
    Unk_23f4760* body = reinterpret_cast<Unk_23f4760*>(reinterpret_cast<u8*>(view) + 0x100);
    Unk_e833a0(body, "anime_f_in");
    const Unk_14aaec0_Parts* parts = view->Unk_Parts();
    Unk_14aad40(parts, 0x080a8e808288e407)->field_58_0 = true;
    Unk_e833a0(body, "anime_keep");
    Unk_1502120(Unk_242ced0.Unk_5cfad0());
    Unk_eb7730(field_a8);
}
