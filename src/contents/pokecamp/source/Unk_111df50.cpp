// Scope: common
// Whether a camp's application is ready to go on: its objects are made step by step
// (0x710111df50). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1157ef0.h"

class Unk_241ff00 {
public:
    bool vf20();
};

// The callables' functions: called, destroyed, copied, moved.
struct Unk_1124b50;
struct Unk_1124b50_arg1;
struct Unk_1124b60;
struct Unk_1124b60_arg1;
struct Unk_1124fe0;
struct Unk_1124fe0_arg1;
struct Unk_1125030;
struct Unk_1125030_arg1;
struct Unk_1125040;
struct Unk_1125040_arg1;
struct Unk_1124960;
struct Unk_1124960_arg1;
struct Unk_11249b0;
struct Unk_11249b0_arg1;
struct Unk_11249c0;
struct Unk_11249c0_arg1;
struct Unk_1124a50;
struct Unk_1124a50_arg1;
struct Unk_1124a60;
struct Unk_1124a60_arg1;
struct Unk_1124ae0;
struct Unk_1124ae0_arg1;
struct Unk_1124af0;
struct Unk_1124af0_arg1;
#pragma GCC visibility push(hidden)
void Unk_1124b00(void*, void*);
void Unk_1124b40_update();
void Unk_1124b50_set(const Unk_1124b50*, Unk_1124b50_arg1*);
void Unk_1124b60_set(const Unk_1124b60*, Unk_1124b60_arg1*);
void Unk_1124fe0_call(const Unk_1124fe0*, const Unk_1124fe0_arg1*);
void Unk_1125020_update();
void Unk_1125030_set(const Unk_1125030*, Unk_1125030_arg1*);
void Unk_1125040_set(const Unk_1125040*, Unk_1125040_arg1*);
bool Unk_11246c0(void*, void*);
void Unk_1124710_update();
void Unk_1124720_update();
void Unk_1124730_update();
void Unk_1124960_call(const Unk_1124960*, const Unk_1124960_arg1*);
void Unk_11249a0_update();
void Unk_11249b0_set(const Unk_11249b0*, Unk_11249b0_arg1*);
void Unk_11249c0_set(const Unk_11249c0*, Unk_11249c0_arg1*);
bool Unk_11249d0(void*, void*);
void Unk_1124a40_update();
void Unk_1124a50_set(const Unk_1124a50*, Unk_1124a50_arg1*);
void Unk_1124a60_set(const Unk_1124a60*, Unk_1124a60_arg1*);
void Unk_1124a70(void*, void*);
void Unk_1124ad0_update();
void Unk_1124ae0_set(const Unk_1124ae0*, Unk_1124ae0_arg1*);
void Unk_1124af0_set(const Unk_1124af0*, Unk_1124af0_arg1*);
#pragma GCC visibility pop

struct Unk_111ea30_Result {
    Unk_239a418_Ref2<Unk_239a418> Unk_Maker() const { return field_370; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Music() const { return field_3a8; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Link() const { return field_3d8; }

    u8 _0[0x358];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[0x370 - 0x360];
    Unk_239a418_Ref2<Unk_239a418> field_370;  // what makes the objects
    u8 _378[0x3a8 - 0x378];
    Unk_239a418_Ref2<Unk_239a418> field_3a8;
    u8 _3b0[0x3c8 - 0x3b0];
    Unk_239a418_Ref<Unk_239a418> field_3c8;  // the visitors' parties
    u8 _3d0[0x3d8 - 0x3d0];
    Unk_239a418_Ref2<Unk_239a418> field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_3d8, 0x3d8);
Unk_111ea30_Result* Unk_111ea30(void* app);

struct Unk_111df50_Self {
    u8 _0[0x908];
    u32 field_908;  // the step
};
PKMN_OFFSET_ASSERT(Unk_111df50_Self, field_908, 0x908);

struct Unk_24ba5a8_Type {
    Unk_239a418_Ref2<Unk_239a418> Unk_Field() const { return field_90; }

    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// What a visitor is made with.
struct Unk_118cdd0_Arg {
    u64 field_0;
    u64 field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
};
PKMN_OFFSET_ASSERT(Unk_118cdd0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118cdd0_Arg, field_20, 0x20);

struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_1180260;
struct Unk_11bd1b0;
struct Unk_113f310;
struct Unk_1183860;
struct Unk_1184950_Self;
struct Unk_1185330_Holder;
struct Unk_118cdd0_Self;
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
u32 Unk_1180260_call(const Unk_1180260*);
void Unk_113f310_call(Unk_113f310*, u32 kind);
void Unk_11bcdb0(void*);
u32 Unk_11bd1b0_getField78(const Unk_11bd1b0*);
u8 Unk_1143f40();  // 0 or 1
bool Unk_1183860_check(const Unk_1183860*);
bool Unk_1183840(void*);
u64 Unk_1183870(void*);
Unk_239a418_Ref<Unk_239a418> Unk_1183900(Unk_1184950_Self* parties, u64 index);
Unk_239a418_Ref<Unk_239a418> Unk_1184950(Unk_1184950_Self* parties, u64 index);
u64 Unk_1185330(const Unk_1185330_Holder* parties, u64 index);
Unk_239a418_Ref<Unk_239a418> Unk_118cdd0(Unk_118cdd0_Self* self,
                                         u64 kind,
                                         Unk_118cdd0_Arg* arg,
                                         u64 name);
void Unk_111dd50(void* app, void* scene);
bool Unk_11190e0();
Unk_239a418_Ref<Unk_239a418> Unk_e910e0(void* field);
bool Unk_e46ca0(void* save);
void Unk_111eb40(void* app);

namespace {

struct Nothing {};
struct Unk_1124b00_Captures {
    u8* field_0;
};
struct Unk_11249d0_Captures {
    u64* field_0;
};
struct Unk_1124a70_Captures {
    Unk_111ea30_Result** field_0;
};

// An argument the callee takes by value.
template <class T>
inline void* ByValue(T value) {
    return &value;
}

}  // namespace

// 0x710111df50
bool Unk_111df50(void* a0) {
    Unk_111df50_Self* app = static_cast<Unk_111df50_Self*>(a0);
    bool isReady = static_cast<Unk_241ff00*>(a0)->vf20();
    Unk_111ea30_Result* camp = Unk_111ea30(app);
    switch (app->field_908) {
        case 0: {
            if (Unk_1179ec0_getField58(
                    reinterpret_cast<const Unk_1179ec0*>(Unk_117faf0(camp).m_ptr))) {
                ++app->field_908;
                break;
            }
            if (Unk_1179ed0_getField59(
                    reinterpret_cast<const Unk_1179ed0*>(Unk_117faf0(camp).m_ptr))) {
                Unk_11bcdb0(camp->Unk_Link().m_ptr);
                if (Unk_11bd1b0_getField78(
                        reinterpret_cast<const Unk_11bd1b0*>(camp->Unk_Link().m_ptr)) == 1) {
                    Unk_1158640_Find27e9f48(
                        Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                        Unk_ea2670(Nothing(),
                                   Unk_TableOf(&Unk_11246c0, &Unk_1124710_update,
                                               &Unk_1124720_update, &Unk_1124730_update)));
                }
                u8 isDone = false;
                Unk_1157ef0_ForEach(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                                    Unk_ea2670(Unk_1124b00_Captures{&isDone},
                                               Unk_TableOf(&Unk_1124960_call, &Unk_11249a0_update,
                                                           &Unk_11249b0_set, &Unk_11249c0_set)));
                if (isDone)
                    ++app->field_908;
            } else {
                Unk_239a418_Ref<Unk_239a418> parties(camp->field_3c8.m_ptr);
                if (Unk_1183860_check(reinterpret_cast<const Unk_1183860*>(parties.m_ptr)) &&
                    Unk_1183840(parties.m_ptr)) {
                    u64 i = 0;
                    for (; i < Unk_1183870(parties.m_ptr); ++i) {
                        Unk_1184950_Self* from = reinterpret_cast<Unk_1184950_Self*>(parties.m_ptr);
                        Unk_118cdd0_Arg arg = {0, 0, Unk_1183900(from, i),
                                               Unk_239a418_Ref<Unk_239a418>(),
                                               Unk_1184950(from, i)};
                        Unk_239a418_Ref<Unk_239a418> made = Unk_118cdd0(
                            reinterpret_cast<Unk_118cdd0_Self*>(camp->Unk_Maker().m_ptr), i, &arg,
                            Unk_1185330(reinterpret_cast<const Unk_1185330_Holder*>(parties.m_ptr),
                                        i));
                        Unk_111dd50(app, ByValue(Unk_239a418_Ref<Unk_239a418>(made)));
                    }
                    Unk_1158640_Find27e9f48(
                        Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                        Unk_ea2670(Unk_11249d0_Captures{&i},
                                   Unk_TableOf(&Unk_11249d0, &Unk_1124a40_update, &Unk_1124a50_set,
                                               &Unk_1124a60_set)));
                    Unk_1157ef0_ForEach2419968(
                        Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                        Unk_ea2670(Unk_1124a70_Captures{&camp},
                                   Unk_TableOf(&Unk_1124a70, &Unk_1124ad0_update, &Unk_1124ae0_set,
                                               &Unk_1124af0_set)));
                    ++app->field_908;
                }
            }
            break;
        }
        case 1: {
            // As numbers: the flags are and-ed without being tested.
            u8 isDone = Unk_1180260_call(reinterpret_cast<const Unk_1180260*>(camp)) & 1;
            Unk_1157ef0_ForEach2419968(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                                       Unk_ea2670(Unk_1124b00_Captures{&isDone},
                                                  Unk_TableOf(&Unk_1124b00, &Unk_1124b40_update,
                                                              &Unk_1124b50_set, &Unk_1124b60_set)));
            Unk_1157ef0_ForEach1124b70(
                Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                Unk_ea2670(Unk_1124b00_Captures{&isDone},
                           Unk_TableOf(&Unk_1124fe0_call, &Unk_1125020_update, &Unk_1125030_set,
                                       &Unk_1125040_set)));
            Unk_113f310_call(reinterpret_cast<Unk_113f310*>(camp->Unk_Music().m_ptr), 2);
            {
                Unk_239a418_Ref<Unk_239a418> state = Unk_117faf0(camp);
                if (Unk_1179ed0_getField59(reinterpret_cast<const Unk_1179ed0*>(state.m_ptr))) {
                    Unk_239a418_Ref<Unk_239a418> link(camp->field_3d8.m_ptr);
                    isDone = Unk_11bd1b0_getField78(
                                 reinterpret_cast<const Unk_11bd1b0*>(link.m_ptr)) == 1
                                 ? isDone
                                 : Unk_1143f40() & isDone;
                }
            }
            if (isDone)
                ++app->field_908;
            break;
        }
    }
    isReady &= app->field_908 == 2;
    isReady &= Unk_11190e0();
    Unk_239a418_Ref<Unk_239a418> save = Unk_e910e0(Unk_24ba5a8->Unk_Field().m_ptr);
    isReady &= !Unk_e46ca0(save.m_ptr);
    Unk_113f310_call(reinterpret_cast<Unk_113f310*>(camp->Unk_Music().m_ptr), 1);
    if (isReady)
        Unk_111eb40(app);
    return isReady;
}
