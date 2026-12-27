// Scope: common
// What a camp's application does when its state changes (0x7101120170). Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1157ef0.h"

class Unk_241ff00 {
public:
    void vf27();
};
class Unk_27771c8;

// The callables' functions: called, destroyed, copied, moved.
struct Unk_1126ac0;
struct Unk_1126ac0_arg1;
struct Unk_1126ad0;
struct Unk_1126ad0_arg1;
struct Unk_1126c90;
struct Unk_1126ca0;
bool Unk_11268f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1126ab0_update() __attribute__((visibility("hidden")));
void Unk_1126ac0_set(const Unk_1126ac0*, Unk_1126ac0_arg1*) __attribute__((visibility("hidden")));
void Unk_1126ad0_set(const Unk_1126ad0*, Unk_1126ad0_arg1*) __attribute__((visibility("hidden")));
void Unk_1126ae0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1126c80_update() __attribute__((visibility("hidden")));
void Unk_1126c90_set(const Unk_1126c90*, Unk_1126c90*) __attribute__((visibility("hidden")));
void Unk_1126ca0_set(const Unk_1126ca0*, Unk_1126ca0*) __attribute__((visibility("hidden")));

// The object that a made Pokemon is.
class Unk_1120170_Object : public Unk_239a418 {
public:
    void Unk_SetSize(float32x4_t size) {
        field_b0 = size;
        field_c0 = true;
    }

    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1120170_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1120170_Object, field_c0, 0xc0);
extern const float32x4_t Unk_27ea030 __attribute__((visibility("hidden")));

struct Unk_111ea30_Result {
    Unk_239a418_Ref2<Unk_239a418> Unk_Food() const { return field_368; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Maker() const { return field_370; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Parts() const { return field_3e0; }

    u8 _0[0x7c];
    u32 field_7c;  // the state that was
    u32 field_80;  // and the one that is
    u8 _84[0x1d4 - 0x84];
    u32 field_1d4;
    u8 _1d8[0x358 - 0x1d8];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[0x368 - 0x360];
    Unk_239a418_Ref2<Unk_239a418> field_368;
    Unk_239a418_Ref2<Unk_239a418> field_370;  // what makes the objects
    u8 _378[0x3e0 - 0x378];
    Unk_239a418_Ref2<Unk_239a418> field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3e0, 0x3e0);
Unk_111ea30_Result* Unk_111ea30(void* app);

struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_11ba0a0;
struct Unk_118cdd0_Self;
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
void Unk_11864a0(void* parts, u32 kind);
void Unk_11ba0a0_setField6c(Unk_11ba0a0* self, u32 value);
Unk_239a418_Ref<Unk_239a418> Unk_11b9140(void* food);
void Unk_1186160(void* parts, void* object);
Unk_239a418_Ref<Unk_239a418> Unk_118b1d0(Unk_118cdd0_Self* self,
                                         void* arg,
                                         Unk_27771c8* const* scene);

namespace {

struct Unk_11268f0_Captures {
    Unk_111ea30_Result** field_0;
};
struct Unk_1126ae0_Captures {
    Unk_239a418_Ref<Unk_1120170_Object>* field_0;
    Unk_111ea30_Result** field_8;
};

// An argument the callee takes by value.
template <class T>
inline void* ByValue(T value) {
    return &value;
}

}  // namespace

// 0x7101120170
void Unk_1120170(void* app) {
    Unk_111ea30_Result* camp = Unk_111ea30(app);
    u32 was = camp->field_7c;
    u32 is = camp->field_80;
    static_cast<Unk_241ff00*>(app)->vf27();
    if (was == 8) {
        Unk_1158640_Find(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                         Unk_ea2670(Unk_11268f0_Captures{&camp},
                                    Unk_TableOf(&Unk_11268f0, &Unk_1126ab0_update, &Unk_1126ac0_set,
                                                &Unk_1126ad0_set)));
    }
    switch (is) {
        case 8: {
            if (!Unk_1179ed0_getField59(
                    reinterpret_cast<const Unk_1179ed0*>(Unk_117faf0(camp).m_ptr)) &&
                Unk_1179ec0_getField58(
                    reinterpret_cast<const Unk_1179ec0*>(Unk_117faf0(camp).m_ptr))) {
                u32 kind = camp->field_1d4;
                Unk_11ba0a0_setField6c(reinterpret_cast<Unk_11ba0a0*>(camp->Unk_Food().m_ptr),
                                       kind);
                Unk_239a418_Ref<Unk_239a418> pokemon = Unk_11b9140(camp->Unk_Food().m_ptr);
                if (pokemon.m_ptr != nullptr) {
                    Unk_239a418_Ref<Unk_239a418> made = Unk_118b1d0(
                        reinterpret_cast<Unk_118cdd0_Self*>(camp->Unk_Maker().m_ptr),
                        ByValue(Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr)),
                        static_cast<Unk_27771c8* const*>(ByValue(Unk_239a418_Ref<Unk_239a418>())));
                    static_cast<Unk_1120170_Object*>(made.m_ptr)
                        ->Unk_SetSize(vmulq_n_f32(Unk_27ea030, 2.0f));
                    Unk_1157ef0_ForEach2419968(
                        Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                        Unk_ea2670(
                            Unk_1126ae0_Captures{
                                reinterpret_cast<Unk_239a418_Ref<Unk_1120170_Object>*>(&made),
                                &camp},
                            Unk_TableOf(&Unk_1126ae0, &Unk_1126c80_update, &Unk_1126c90_set,
                                        &Unk_1126ca0_set)));
                    Unk_1186160(Unk_239a418_Ref<Unk_239a418>(camp->field_3e0.m_ptr).m_ptr,
                                ByValue(Unk_239a418_Ref<Unk_239a418>(made)));
                }
            }
            break;
        }
        case 11:
            Unk_11864a0(camp->Unk_Parts().m_ptr, 2);
            break;
    }
}
