// Scope: common
// The camp's state (vtable 0x7102428950) that shows a dish and then what comes of it: what each of
// its steps waits for. Placeholder names: rename once the class is known.
#include "contents/common/framework.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_1266a80.h"

struct Unk_1267a90;
struct Unk_1271ea0;
struct Unk_1271ec0;
struct Unk_1271ec0_arg1;
struct Unk_1271ed0;
struct Unk_1271ed0_arg1;
struct Unk_1272e60_Self;
struct Unk_14d5250;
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

inline const void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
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

class Unk_2428950 : public Unk_23f43c8 {
public:
    ~Unk_2428950() override;  // 0x7101271740
    u32 vf8() override;

    // The camp, which has to be there.
    Unk_2427960* Unk_GetCamp() const {
        return Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68));
    }

    u32 field_78;    // the step it's in
    void* field_80;  // the view of the dish
    void* field_88;  // and the one of what comes of it
    u8 _90[0x10];
    void* field_a0[2];  // the pictures, which load
    void* field_b0[2];
    void* field_c0;
    bool field_c8;  // whether the step's over
    bool field_c9;
    bool field_ca;
    s32 field_cc;  // how many frames it still waits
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

// Shows what came of the dish, and calls `done` when that's over.
inline void Unk_ShowResult(void* view, Unk_1266a80_Callable done) {
    Unk_1266e00(view, done);
}

// 0x7101270b30
u32 Unk_2428950::vf8() {
    Unk_1272d00(field_80);
    Unk_1267a90_call(static_cast<const Unk_1267a90*>(field_88));
    Unk_Update(field_b0[0]);
    Unk_Update(field_b0[1]);
    Unk_Update(field_a0[0]);
    Unk_Update(field_a0[1]);
    Unk_Update(field_c0);
    switch (field_78) {
        case 0: {
            bool ready = true;
            if (field_b0[0] != nullptr)
                ready &= Unk_14d5250_check(static_cast<const Unk_14d5250*>(field_b0[0]));
            if (field_b0[1] != nullptr)
                ready &= Unk_14d5250_check(static_cast<const Unk_14d5250*>(field_b0[1]));
            if (field_a0[0] != nullptr)
                ready &= Unk_14d5250_check(static_cast<const Unk_14d5250*>(field_a0[0]));
            if (field_a0[1] != nullptr)
                ready &= Unk_14d5250_check(static_cast<const Unk_14d5250*>(field_a0[1]));
            if (field_c0 != nullptr)
                ready &= Unk_14d5250_check(static_cast<const Unk_14d5250*>(field_c0));
            if (ready)
                ++field_78;
            break;
        }
        case 1:
            if (Unk_GetCamp()->field_60->Unk_Take(0x1b1f79364a922e92)) {
                Unk_GetCamp()->field_60->Unk_Register(0x42feeb904a651892, false);
                field_c8 = false;
                Unk_ShowResult(field_88,
                               Unk_1266a80_Callable(&Unk_1271ea0_set, &Unk_1271eb0_update,
                                                    &Unk_1271ec0_set, &Unk_1271ed0_set, this));
                field_78 = 3;
                Unk_1271670(this);
            }
            if (Unk_GetCamp()->field_60->Unk_Take(0x38198077917f71ee)) {
                Unk_GetCamp()->field_60->Unk_Register(0xfc21bd5245bf0608, false);
                Unk_1272a50(field_80);
                if (field_c0 != nullptr)
                    Unk_1273350(field_80, &field_c0);
                Unk_1272d40(field_80);
                field_c8 = false;
                field_c9 = false;
                field_ca = false;
                field_cc = 10;
                field_78 = 2;
            }
            break;
        case 2:
            Unk_1272e60(static_cast<Unk_1272e60_Self*>(field_80));
            if (Unk_GetCamp()->field_60->Unk_Take(0x22d3af0d2f15034a)) {
                field_ca = true;
                Unk_1272c70(field_80);
            }
            if (field_c9 && field_ca && !field_c8) {
                if (field_cc > 0)
                    --field_cc;
                if (field_cc == 0)
                    field_c8 = true;
            }
            if (field_c8 && Unk_1128340(1)) {
                field_c8 = false;
                Unk_1272ba0(field_80);
                Unk_794330(Unk_Sounds(),
                           Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_common_menu_open")));
                Unk_14d5120(field_b0[0]);
                Unk_14d5120(field_b0[1]);
                Unk_Show(field_a0[0]);
                Unk_Show(field_a0[1]);
                Unk_Show(field_c0);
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
