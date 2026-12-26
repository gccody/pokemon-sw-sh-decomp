// Scope: common
//
// Two functions of the Pokedex's frame (vtable 0x7102447bb8): whether all of it has loaded, and
// taking it down step by step. Placeholder names: rename once the classes are known.
#include "contents/common/app_start.h"

struct Unk_1505a10;
struct Unk_1505a20;
struct Unk_151d5d0_Self;
bool Unk_e7ea20(void* messages);
bool Unk_14b9450(void*);
void Unk_14b9510(void*);
bool Unk_14dba00(void*);
void Unk_14dbab0(void*);
bool Unk_15030d0_get(u64);
void Unk_15032c0(void*);
bool Unk_1505a10_check(const Unk_1505a10*);
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_1505a30(void*);
bool Unk_1505cf0(void*);
bool Unk_1518c80(void*);
bool Unk_151c520(void*);
void Unk_151d5d0(Unk_151d5d0_Self*);
bool Unk_151db90(Unk_151d5d0_Self*);

class Unk_2432ae0 : public Unk_239a418 {
public:
    bool Unk_137a050();
};
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref2<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The Pokedex app (vtable 0x7102447af8).
class Unk_2447af8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7101520be0

    u8 _60[0x20];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    u8 _a8[0x6e8 - 0xa8];
    Unk_239a418_Ref2<Unk_239a418> field_6e8;
    u8 _6f0[0x738 - 0x6f0];
    Unk_239a418_Ref<Unk_239a418> field_738;
};
PKMN_OFFSET_ASSERT(Unk_2447af8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_738, 0x738);

struct Unk_1520400_Self : Unk_AppStart_App {
    u8 _550[0x788 - 0x550];
    u32 field_788;  // the step
};
PKMN_OFFSET_ASSERT(Unk_1520400_Self, field_788, 0x788);

inline bool Unk_IsDexLoaded() {
    return Unk_239a418_Ref2<Unk_2432ae0>(Unk_24ba4e0->field_1f8).Get()->Unk_137a050();
}

inline bool Unk_IsNullOrLoaded(void* messages) {
    if (messages && !Unk_e7ea20(messages))
        return false;
    return true;
}

// 0x710151f490
bool Unk_151f490(void* a0) {
    Unk_AppStart_App* self = static_cast<Unk_AppStart_App*>(a0);
    const bool messages = Unk_IsNullOrLoaded(self->field_b8);
    Unk_2447af8* app = Unk_AppData<Unk_2447af8>(self);
    UNK_CHECK(app != nullptr);
    const bool b0 = Unk_14b9450(app->field_80);
    const bool b1 = Unk_14dba00(app->field_88);
    const bool b2 = Unk_14dba00(app->field_90);
    const bool b3 = Unk_14dba00(app->field_98);
    const bool b4 = Unk_14dba00(app->field_a0);
    const bool b5 = Unk_15030d0_get(reinterpret_cast<u64>(app->field_6e8.m_ptr));
    bool loaded = false;
    if (Unk_IsDexLoaded() || Unk_1518c80(app->field_738.m_ptr))
        loaded = b5 & (messages & (b0 & b1 & b2 & b3 & b4));
    Unk_151d5d0(reinterpret_cast<Unk_151d5d0_Self*>(app));
    return loaded;
}

// 0x7101520400
bool Unk_1520400(void* a0) {
    Unk_1520400_Self* self = static_cast<Unk_1520400_Self*>(a0);
    Unk_2447af8* app = Unk_AppData<Unk_2447af8>(self);
    UNK_CHECK(app != nullptr);
    switch (self->field_788) {
        case 0:
            app->field_738.Reset();
            Unk_14b9510(app->field_80);
            Unk_14dbab0(app->field_88);
            Unk_14dbab0(app->field_90);
            Unk_14dbab0(app->field_98);
            Unk_14dbab0(app->field_a0);
            self->field_788++;
        case 1:
            if (app->field_6e8.m_ptr) {
                if (!Unk_15030d0_get(reinterpret_cast<u64>(app->field_6e8.m_ptr)) ||
                    (!Unk_1505a10_check(
                         reinterpret_cast<const Unk_1505a10*>(app->field_6e8.m_ptr)) &&
                     !Unk_1505a20_check(
                         reinterpret_cast<const Unk_1505a20*>(app->field_6e8.m_ptr)))) {
                    Unk_15032c0(app->field_6e8.m_ptr);
                    return false;
                }
                Unk_1505a30(app->field_6e8.m_ptr);
            }
            self->field_788++;
        case 2: {
            bool done = true;
            if (app->field_6e8.m_ptr) {
                if (Unk_1505cf0(app->field_6e8.m_ptr))
                    Unk_239a418_Ref2<Unk_239a418>().Swap(app->field_6e8);
                else
                    done = false;
            }
            if (!Unk_151c520(app))
                done = false;
            if (!Unk_151db90(reinterpret_cast<Unk_151d5d0_Self*>(app)))
                done = false;
            if (done) {
                self->field_788 = 0;
                return true;
            }
            break;
        }
    }
    return false;
}
