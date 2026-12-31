// Scope: common
// The camp's state (vtable 0x7102428950) that shows a dish and then what comes of it: what it
// loads and fills in for them, and what each of its steps waits for. Placeholder names: rename once
// the class is known.
#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_1266a80.h"

struct Unk_125b9f0;
struct Unk_12670b0_Self;
struct Unk_1267880_Self;
struct Unk_1267a90;
struct Unk_1271ea0;
struct Unk_1271ec0;
struct Unk_1271ec0_arg1;
struct Unk_1271ed0;
struct Unk_1271ed0_arg1;
struct Unk_1272e60_Self;
struct Unk_13706d0_Self;
struct Unk_14d5250;
struct Unk_14d5270;
struct Unk_6323a0;
struct Unk_23a8100_Self;

struct Unk_24ba4f0_Object {
    u8 _0[0x108];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Object, field_108, 0x108);
extern Unk_24ba4f0_Object* Unk_24ba4f0;

void* Unk_1272d00(void* view);
void Unk_1267a90_call(const Unk_1267a90* view);
bool Unk_1128340(u64);
u64 Unk_1271670(void* state);
void Unk_1272a50(void* view);
u64 Unk_1272ba0(void* view);
void Unk_1272c70(void* view);
void Unk_1272d40(void* view);
void Unk_1272e60(Unk_1272e60_Self* view);
void Unk_1273350(void* view, void* picture);
void Unk_1266e00(void* view, const Unk_1266a80_Callable& done);
void Unk_14d5120(void* picture);
bool Unk_14d5250_check(const Unk_14d5250* picture);
void Unk_14d5280_call(void* picture);
bool Unk_794330(Unk_23a8100_Self* self, const void* name);

[[gnu::visibility("hidden")]] void Unk_1271ea0_set(const Unk_1271ea0* self);
[[gnu::visibility("hidden")]] void Unk_1271eb0_update();
[[gnu::visibility("hidden")]] void Unk_1271ec0_set(const Unk_1271ec0*, Unk_1271ec0_arg1*);
[[gnu::visibility("hidden")]] void Unk_1271ed0_set(const Unk_1271ed0*, Unk_1271ed0_arg1*);

Unk_239a418_Allocator* Unk_111b250(u32 kind);
u32 Unk_117a6c0(void* dish);
s32 Unk_117aee0(void* dish);
bool Unk_117af10(void* dish);
u32 Unk_117af90(void* dish);
void Unk_125b860(void* camp, u32 curry, u32 taste);
u64 Unk_125b9f0_getField610(const Unk_125b9f0* camp);
Unk_239a418_Ref2<Unk_239a418> Unk_125ba00(void* camp);
void Unk_1266f80(void* view, u32 grade);
void Unk_1266ff0(void* view, u64 name);
void Unk_12670b0(Unk_12670b0_Self* view, s32 index);
void Unk_12671e0(Unk_12670b0_Self* view, s32 index);
void Unk_1267310(void* view, u32 kind, bool);
void Unk_1267880(Unk_1267880_Self* view, u32, u32);
void Unk_1267bb0(void* view, bool isNew);
void Unk_1271fc0(Unk_1272e60_Self* view);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
bool Unk_135a1a0(Unk_239a418* flags, u64 flag);
bool Unk_13706d0(const Unk_13706d0_Self* book, s32 index);
void Unk_14d5190(void* picture, void* path, u64 allocator);
void Unk_14d5270_call(const Unk_14d5270* picture, u64 target);
void Unk_6323a0_call(const Unk_6323a0* camera, void* target);
u32 Unk_786a40(u32 id, u32 field);

struct Unk_24ba5a8_Object {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Object, field_90, 0x90);
extern Unk_24ba5a8_Object* Unk_24ba5a8;
struct Unk_24ba4e0_Object {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;  // the save's flags
    u8 _1c0[0xb8];
    Unk_239a418_Ref<Unk_239a418> field_278;  // and its curry book
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Object, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Object, field_278, 0x278);
extern Unk_24ba4e0_Object* Unk_24ba4e0;

// The files of the pictures: of the curry by its taste, of what comes of it by how good it is, and
// one more.
[[gnu::visibility("hidden")]] extern const Unk_5cfad0_Literal Unk_2428a20[6];
[[gnu::visibility("hidden")]] extern const Unk_5cfad0_Literal Unk_2428ab0[5];
[[gnu::visibility("hidden")]] extern const Unk_5cfad0_Literal Unk_2428b28;

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960, field_70, 0x70);

template <class T>
inline void* Unk_AddressOf(T&& name) {
    return &name;
}
inline Unk_23a8100_Self* Unk_Sounds() {
    return reinterpret_cast<Unk_23a8100_Self*>(&Unk_24ba4f0->field_108);
}

// Lets go of the callable kept under `hash`: whether there was one
// (Unk_1127d00_Owner::Unk_Take, but with one way out).
inline bool Unk_TakeOnce(Unk_1127d00_Owner* owner, u64 hash) {
    owner->field_60.Lock();
    Unk_1127d00_Entry* entry = owner->Unk_1127fc0(hash);
    bool found = false;
    if (entry != owner->field_80 + 16) {
        entry->field_10.~Unk_23d4470_Callable();
        found = true;
    }
    owner->field_60.Unlock();
    return found;
}

// A picture: what it loads is drawn in it.
class alignas(16) Unk_2443a18 : public Unk_239a418 {
public:
    explicit Unk_2443a18(void* allocator);  // 0x71014d4e80

    u8 _60[0x150];
};
PKMN_SIZE_ASSERT(Unk_2443a18, 0x1b0);

// The view of the dish.
class Unk_1272e60_View : public Unk_239a418 {
public:
    void Unk_Set5cc(u32 value) { field_5cc = value; }
    void Unk_Set5d0(u32 value) { field_5d0 = value; }
    void Unk_Set5d4(bool value) { field_5d4 = value; }
    void Unk_Set5e0(u32 value) { field_5e0 = value; }
    void Unk_SetName(Unk_239a418_Ref2<Unk_239a418> name) { field_5d8 = name; }

    u8 _60[0x56c];
    u32 field_5cc;
    u32 field_5d0;
    bool field_5d4;
    Unk_239a418_Ref2<Unk_239a418> field_5d8;  // whose it is
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1272e60_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_1272e60_View, field_5d8, 0x5d8);

// A camera, by a reference whose drop is inline (as Unk_239a418's,
// src/gflib3/Unk_5e2700.cpp).
class Unk_2428950_CameraRef {
public:
    Unk_2428950_CameraRef(Unk_2428950_CameraRef&& other) : m_ptr(other.Release()) {}
    ~Unk_2428950_CameraRef() { Reset(); }

    Unk_2428950_CameraRef& operator=(Unk_2428950_CameraRef&& other) {
        Reset();
        m_ptr = other.Release();
        return *this;
    }

    Unk_239a418* m_ptr;

private:
    void Reset() {
        if (Unk_239a418* camera = m_ptr) {
            Unk_239a418_Handle* handle = camera->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                camera->vf3();
            }
            m_ptr = nullptr;
        }
    }
    Unk_239a418* Release() {
        Unk_239a418* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
};

// A dish, as it was cooked.
struct Unk_126fef0_Dish {
    u8 _0[0x80];
    u32 field_80;  // which curry it is
    u8 _84[0x28];
    s32 field_ac;  // how spicy, or of what taste
    u8 _b0[0x94];
    u32 field_144;  // how good
    u32 field_148;
    u8 _14c[0x154];
    u32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_126fef0_Dish, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_126fef0_Dish, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_126fef0_Dish, field_2a0, 0x2a0);

class Unk_2428950 : public Unk_23f43c8 {
public:
    ~Unk_2428950() override;  // 0x7101271740
    u32 vf8() override;

    // The camp, which has to be there.
    Unk_2427960* Unk_GetCamp() const {
        return Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68));
    }

    u32 field_78;                                // the step it's in
    Unk_239a418_Ref<Unk_1272e60_View> field_80;  // the view of the dish
    Unk_239a418_Ref<Unk_239a418> field_88;       // and the one of what comes of it
    Unk_239a418_Ref<Unk_239a418> field_90;       // what the pictures are drawn on
    Unk_2428950_CameraRef field_98;              // and with
    Unk_239a418_Ref<Unk_2443a18> field_a0[2];    // the pictures, which load
    Unk_239a418_Ref<Unk_2443a18> field_b0[2];
    Unk_239a418_Ref<Unk_2443a18> field_c0;
    bool field_c8;  // whether the step's over
    bool field_c9;
    bool field_ca;
    s32 field_cc;  // how many frames it still waits
    u32 field_d0;  // how good the dish is
};
PKMN_OFFSET_ASSERT(Unk_2428950, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2428950, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2428950, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2428950, field_cc, 0xcc);

inline void Unk_Update(void* picture) {
    if (picture != nullptr)
        Unk_14d5280_call(picture);
}
inline void Unk_Show(void* picture) {
    if (picture != nullptr)
        Unk_14d5120(picture);
}

Unk_2428950_CameraRef Unk_14d4d20(void* allocator);
Unk_239a418_Ref<Unk_239a418> Unk_14d4cf0(void* allocator);

inline Unk_239a418_Ref<Unk_239a418> Unk_Flags(Unk_239a418_Ref<Unk_239a418>) {
    return Unk_24ba4e0->field_1b8;
}

inline Unk_239a418_Ref<Unk_2443a18> Unk_NewPicture(Unk_239a418_Allocator* heap) {
    return Unk_239a418_Ref<Unk_2443a18>(Unk_New().Create<Unk_2443a18>(heap, heap));
}

inline Unk_12670b0_Self* Unk_Stars(const Unk_239a418_Ref<Unk_239a418>& view) {
    return reinterpret_cast<Unk_12670b0_Self*>(view.m_ptr);
}

// The place of a curry in the book.
inline s32 Unk_BookIndex(u32 curry, s32 taste) {
    return (curry != 0 ? (Unk_786a40(curry, 0x15) + 1) * 6 : 0) + taste;
}

// Shows what came of the dish, and calls `done` when that's over.
inline void Unk_ShowResult(void* view, Unk_1266a80_Callable done) {
    Unk_1266e00(view, done);
}

// 0x7101270b30
u32 Unk_2428950::vf8() {
    Unk_1272d00(field_80.m_ptr);
    Unk_1267a90_call(reinterpret_cast<const Unk_1267a90*>(field_88.m_ptr));
    Unk_Update(field_b0[0].m_ptr);
    Unk_Update(field_b0[1].m_ptr);
    Unk_Update(field_a0[0].m_ptr);
    Unk_Update(field_a0[1].m_ptr);
    Unk_Update(field_c0.m_ptr);
    switch (field_78) {
        case 0: {
            bool ready = true;
            if (field_b0[0].m_ptr != nullptr)
                ready &= Unk_14d5250_check(reinterpret_cast<const Unk_14d5250*>(field_b0[0].m_ptr));
            if (field_b0[1].m_ptr != nullptr)
                ready &= Unk_14d5250_check(reinterpret_cast<const Unk_14d5250*>(field_b0[1].m_ptr));
            if (field_a0[0].m_ptr != nullptr)
                ready &= Unk_14d5250_check(reinterpret_cast<const Unk_14d5250*>(field_a0[0].m_ptr));
            if (field_a0[1].m_ptr != nullptr)
                ready &= Unk_14d5250_check(reinterpret_cast<const Unk_14d5250*>(field_a0[1].m_ptr));
            if (field_c0.m_ptr != nullptr)
                ready &= Unk_14d5250_check(reinterpret_cast<const Unk_14d5250*>(field_c0.m_ptr));
            if (ready)
                ++field_78;
            break;
        }
        case 1:
            if (Unk_GetCamp()->field_60->Unk_Take(0x1b1f79364a922e92)) {
                Unk_GetCamp()->field_60->Unk_Register(0x42feeb904a651892, false);
                field_c8 = false;
                Unk_ShowResult(field_88.m_ptr,
                               Unk_1266a80_Callable(&Unk_1271ea0_set, &Unk_1271eb0_update,
                                                    &Unk_1271ec0_set, &Unk_1271ed0_set, this));
                field_78 = 3;
                Unk_1271670(this);
            }
            if (Unk_GetCamp()->field_60->Unk_Take(0x38198077917f71ee)) {
                Unk_GetCamp()->field_60->Unk_Register(0xfc21bd5245bf0608, false);
                Unk_1272a50(field_80.m_ptr);
                if (field_c0.m_ptr != nullptr)
                    Unk_1273350(field_80.m_ptr, &field_c0);
                Unk_1272d40(field_80.m_ptr);
                field_c8 = false;
                field_c9 = false;
                field_ca = false;
                field_cc = 10;
                field_78 = 2;
            }
            break;
        case 2:
            Unk_1272e60(reinterpret_cast<Unk_1272e60_Self*>(field_80.m_ptr));
            if (Unk_GetCamp()->field_60->Unk_Take(0x22d3af0d2f15034a)) {
                field_ca = true;
                Unk_1272c70(field_80.m_ptr);
            }
            if (field_c9 && field_ca && !field_c8) {
                if (field_cc > 0)
                    --field_cc;
                if (field_cc == 0)
                    field_c8 = true;
            }
            if (field_c8 && Unk_1128340(1)) {
                field_c8 = false;
                Unk_1272ba0(field_80.m_ptr);
                Unk_794330(Unk_Sounds(),
                           Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_common_menu_open")));
                Unk_14d5120(field_b0[0].m_ptr);
                Unk_14d5120(field_b0[1].m_ptr);
                Unk_Show(field_a0[0].m_ptr);
                Unk_Show(field_a0[1].m_ptr);
                Unk_Show(field_c0.m_ptr);
                Unk_GetCamp()->field_60->Unk_Register(0xa75623c38886a69d, false);
                field_78 = 1;
            }
            break;
        case 3:
            if (field_c8 && Unk_1128340(1)) {
                Unk_GetCamp()->field_70 = 2;
                Unk_794330(Unk_Sounds(), Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_network_result")));
                Unk_GetCamp()->field_60->Unk_Register(0xdd987ff4bfdd3315, false);
                field_78 = 4;
            }
            break;
        case 4:
            return Unk_TakeOnce(Unk_GetCamp()->field_60, 0x3f267f527cae8361);
    }
    return false;
}

// Shows the dish: loads its pictures, and fills both views in.
// 0x710126fef0
void Unk_126fef0(Unk_2428950* self, Unk_126fef0_Dish* dish) {
    Unk_2427960* camp = self->Unk_GetCamp();
    Unk_239a418_Ref<Unk_239a418> flags = Unk_Flags(Unk_24ba5a8->field_90);
    Unk_125b860(camp, dish->field_80, dish->field_ac);
    self->field_d0 = dish->field_144;
    Unk_239a418_Allocator* allocator = Unk_111b250(0x13);
    self->field_90 = Unk_14d4cf0(self->field_8);
    self->field_98 = Unk_14d4d20(self->field_8);
    for (s32 i = 0; i < 2; ++i) {
        self->field_b0[i] = Unk_NewPicture(self->field_8);
        Unk_14d5190(self->field_b0[i].m_ptr,
                    Unk_AddressOf(Unk_1306f20(Unk_2428a20[dish->field_ac])),
                    reinterpret_cast<u64>(allocator));
        Unk_14d5270_call(reinterpret_cast<const Unk_14d5270*>(self->field_b0[i].m_ptr),
                         reinterpret_cast<u64>(self->field_90.m_ptr));
    }
    if (dish->field_144 != 1) {
        for (s32 i = 0; i < 2; ++i) {
            self->field_a0[i] = Unk_NewPicture(self->field_8);
            Unk_14d5190(self->field_a0[i].m_ptr,
                        Unk_AddressOf(Unk_1306f20(Unk_2428ab0[dish->field_144])),
                        reinterpret_cast<u64>(allocator));
            Unk_14d5270_call(reinterpret_cast<const Unk_14d5270*>(self->field_a0[i].m_ptr),
                             reinterpret_cast<u64>(self->field_90.m_ptr));
        }
    }
    if (Unk_135a1a0(flags.m_ptr, 0x67f239d261a2c946)) {
        self->field_c0 = Unk_NewPicture(self->field_8);
        Unk_14d5190(self->field_c0.m_ptr, Unk_AddressOf(Unk_1306f20(Unk_2428b28)),
                    reinterpret_cast<u64>(allocator));
        Unk_14d5270_call(reinterpret_cast<const Unk_14d5270*>(self->field_c0.m_ptr),
                         reinterpret_cast<u64>(self->field_90.m_ptr));
    }
    Unk_6323a0_call(reinterpret_cast<const Unk_6323a0*>(self->field_98.m_ptr),
                    self->field_90.m_ptr);
    Unk_1266ff0(self->field_88.m_ptr,
                Unk_125b9f0_getField610(reinterpret_cast<const Unk_125b9f0*>(camp)));
    Unk_1266f80(self->field_88.m_ptr, dish->field_144);
    switch (dish->field_144) {
        case 0:
            Unk_12670b0(Unk_Stars(self->field_88), 0);
            Unk_12671e0(Unk_Stars(self->field_88), 0);
            break;
        case 1:
            Unk_12670b0(Unk_Stars(self->field_88), 1);
            Unk_12671e0(Unk_Stars(self->field_88), 0);
            break;
        case 2:
            Unk_12670b0(Unk_Stars(self->field_88), 2);
            Unk_12671e0(Unk_Stars(self->field_88), 1);
            break;
        case 3:
        case 4:
            Unk_12670b0(Unk_Stars(self->field_88), 3);
            Unk_12671e0(Unk_Stars(self->field_88), 2);
            break;
    }
    if (Unk_117aee0(dish) < 10)
        Unk_1267310(self->field_88.m_ptr, 0, Unk_117af10(dish));
    else if (Unk_117aee0(dish) < 20)
        Unk_1267310(self->field_88.m_ptr, 1, Unk_117af10(dish));
    else
        Unk_1267310(self->field_88.m_ptr, 2, Unk_117af10(dish));
    const s32 index = Unk_BookIndex(dish->field_80, dish->field_ac);
    Unk_1267bb0(self->field_88.m_ptr,
                !Unk_13706d0(reinterpret_cast<const Unk_13706d0_Self*>(
                                 Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_278.m_ptr).m_ptr),
                             index));
    const u32 total = Unk_117a6c0(dish) + dish->field_2a0;
    Unk_1267880(reinterpret_cast<Unk_1267880_Self*>(self->field_88.m_ptr), total,
                Unk_117af90(dish));
    self->field_80.m_ptr->Unk_Set5cc(dish->field_148);
    self->field_80.m_ptr->Unk_Set5d0(dish->field_80);
    self->field_80.m_ptr->Unk_Set5d4(self->field_c0.m_ptr != nullptr);
    {
        Unk_239a418_Ref2<Unk_239a418> name = Unk_125ba00(camp);
        if (name.m_ptr != nullptr)
            self->field_80.m_ptr->Unk_SetName(name);
    }
    self->field_80.m_ptr->Unk_Set5e0(self->field_d0);
    Unk_1271fc0(reinterpret_cast<Unk_1272e60_Self*>(self->field_80.m_ptr));
    self->field_78 = 0;
}
