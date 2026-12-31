// Scope: common
//
// What the camp's objects are told when it starts again: those of each kind, the nine records that
// the camp keeps, and what's looked at. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

struct Unk_11ca3a0;
struct Unk_11ca3a0_arg1;
struct Unk_11ca3b0;
struct Unk_11ca3b0_arg1;
struct Unk_1222a40;
struct Unk_1222a40_arg1;
struct Unk_1222a50;
struct Unk_1222a50_arg1;
struct Unk_122a410_arg1;
struct Unk_122a8a0;
struct Unk_122a8a0_arg1;
struct Unk_122a8b0;
struct Unk_122a8b0_arg1;
struct Unk_122a8c0_arg1;
struct Unk_122a900_arg1;
struct Unk_122a970;
struct Unk_122a970_arg1;
struct Unk_122a9d0;
struct Unk_122a9d0_arg1;
struct Unk_122a9e0;
struct Unk_122a9e0_arg1;
struct Unk_122a9f0;
struct Unk_122a9f0_arg1;
struct Unk_122aa20;
struct Unk_122aa20_arg1;
struct Unk_122aa30;
struct Unk_122aa30_arg1;
struct Unk_1179ec0;
struct Unk_1179ed0;
class Unk_2423028;

// The functions of the callables that ask for a kind of object.
void Unk_11c9ff0(void*, void*);
void Unk_11ca180_update();
void Unk_11ca3a0_set(const Unk_11ca3a0*, Unk_11ca3a0_arg1*);
void Unk_11ca3b0_set(const Unk_11ca3b0*, Unk_11ca3b0_arg1*);
void Unk_122a450(void*, void*);
void Unk_122a5e0_update();
void Unk_122a8a0_set(const Unk_122a8a0*, Unk_122a8a0_arg1*);
void Unk_122a8b0_set(const Unk_122a8b0*, Unk_122a8b0_arg1*);
void Unk_1222690(void*, void*);
void Unk_1222820_update();
void Unk_1222a40_set(const Unk_1222a40*, Unk_1222a40_arg1*);
void Unk_1222a50_set(const Unk_1222a50*, Unk_1222a50_arg1*);
// Those of what each object is told.
[[gnu::visibility("hidden")]] void Unk_122a410_call(void*, const Unk_122a410_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a420_update();
[[gnu::visibility("hidden")]] void Unk_122a430_update();
[[gnu::visibility("hidden")]] void Unk_122a440_update();
[[gnu::visibility("hidden")]] void Unk_122a8c0_call(void*, const Unk_122a8c0_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a8d0_update();
[[gnu::visibility("hidden")]] void Unk_122a8e0_update();
[[gnu::visibility("hidden")]] void Unk_122a8f0_update();
[[gnu::visibility("hidden")]] void Unk_122a900_call(void*, const Unk_122a900_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a940_update();
[[gnu::visibility("hidden")]] void Unk_122a950_update();
[[gnu::visibility("hidden")]] void Unk_122a960_update();
[[gnu::visibility("hidden")]] void Unk_122a970_call(const Unk_122a970*, const Unk_122a970_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a9c0_update();
[[gnu::visibility("hidden")]] void Unk_122a9d0_set(const Unk_122a9d0*, Unk_122a9d0_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a9e0_set(const Unk_122a9e0*, Unk_122a9e0_arg1*);
[[gnu::visibility("hidden")]] void Unk_122a9f0_call(const Unk_122a9f0*, const Unk_122a9f0_arg1*);
[[gnu::visibility("hidden")]] void Unk_122aa10_update();
[[gnu::visibility("hidden")]] void Unk_122aa20_set(const Unk_122aa20*, Unk_122aa20_arg1*);
[[gnu::visibility("hidden")]] void Unk_122aa30_set(const Unk_122aa30*, Unk_122aa30_arg1*);

struct Unk_1223aa0_Record {
    u64 field_0[4];
};
struct Unk_1223aa0_Records {
    Unk_1223aa0_Record field_0[9];
};
Unk_1223aa0_Records Unk_117ae60(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
Unk_239a418_Ref<Unk_239a418> Unk_1180360(void* camp);
bool Unk_1179ec0_getField58(const Unk_1179ec0* self);
bool Unk_1179ed0_getField59(const Unk_1179ed0* self);
void Unk_1205b60(void* self, bool value);
void Unk_12104b0(void* self);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    u8 field_90[0x350 - 0x90];
    Unk_239a418* field_350;
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

// The camera, kept while it's used.
class Unk_1223aa0_Held {
public:
    explicit Unk_1223aa0_Held(Unk_239a418* camera) : m_ptr(camera) {
        if (camera != nullptr)
            Unk_241c218_Ref::Add(camera);
    }
    ~Unk_1223aa0_Held() {
        if (m_ptr != nullptr)
            Unk_241c218_Ref::Drop(m_ptr);
    }

    Unk_239a418* m_ptr;
};

struct Unk_1223aa0_Self {
    Unk_241cb78* Unk_Camp() const {
        if (field_68.m_ptr == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(
            reinterpret_cast<Unk_239a498*>(field_68.m_ptr->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1223aa0_Self, field_68, 0x68);

// Calls it with each object of the class that 0x71011c9ff0 asks for.
inline void Unk_1157ef0_ForEach11c9ff0(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_11c9ff0, &Unk_11ca180_update, &Unk_11ca3a0_set,
                                        &Unk_11ca3b0_set));
    Unk_1157ef0(objects, &each);
}
// The same for 0x710122a450.
inline void Unk_1157ef0_ForEach122a450(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_122a450, &Unk_122a5e0_update, &Unk_122a8a0_set,
                                        &Unk_122a8b0_set));
    Unk_1157ef0(objects, &each);
}
// The same for 0x7101222690.
inline void Unk_1157ef0_ForEach1222690(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_1222690, &Unk_1222820_update, &Unk_1222a40_set,
                                        &Unk_1222a50_set));
    Unk_1157ef0(objects, &each);
}

// 0x7101223aa0 (Shield 0x7101223ad0)
void Unk_1223aa0(Unk_1223aa0_Self* self) {
    Unk_241cb78* camp = self->Unk_Camp();
    Unk_1157ef0_ForEach11c9ff0(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                               Unk_ea2670(Unk_TableOf(&Unk_122a410_call, &Unk_122a420_update,
                                                      &Unk_122a430_update, &Unk_122a440_update)));
    Unk_1157ef0_ForEach122a450(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                               Unk_ea2670(Unk_TableOf(&Unk_122a8c0_call, &Unk_122a8d0_update,
                                                      &Unk_122a8e0_update, &Unk_122a8f0_update)));
    Unk_1157ef0_ForEach(Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                        Unk_ea2670(Unk_TableOf(&Unk_122a900_call, &Unk_122a940_update,
                                               &Unk_122a950_update, &Unk_122a960_update)));
    {
        Unk_1223aa0_Records records = Unk_117ae60(self->Unk_Camp()->field_90);
        for (Unk_1223aa0_Record& record : records.field_0) {
            Unk_1157ef0_ForEach27d8f98(
                Unk_239a418_Ref<Unk_1158640_Owner>(self->Unk_Camp()->field_358).m_ptr,
                Unk_ea2670(&record, Unk_TableOf(&Unk_122a970_call, &Unk_122a9c0_update,
                                                &Unk_122a9d0_set, &Unk_122a9e0_set)));
        }
    }
    Unk_2423028* looked = Unk_59bee0<Unk_2423028>(
        reinterpret_cast<Unk_27771c8*>(Unk_1223aa0_Held(camp->field_350).m_ptr), {});
    if (looked != nullptr)
        Unk_1205b60(looked, false);
    const bool alone =
        Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(Unk_117faf0(camp).m_ptr)) &&
        !Unk_1179ed0_getField59(reinterpret_cast<const Unk_1179ed0*>(Unk_117faf0(camp).m_ptr));
    Unk_1157ef0_ForEach1222690(
        Unk_239a418_Ref<Unk_1158640_Owner>(self->Unk_Camp()->field_358).m_ptr,
        Unk_ea2670(&alone, Unk_TableOf(&Unk_122a9f0_call, &Unk_122aa10_update, &Unk_122aa20_set,
                                       &Unk_122aa30_set)));
    Unk_12104b0(Unk_1180360(self->Unk_Camp()).m_ptr);
}
