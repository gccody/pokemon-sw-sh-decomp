// Scope: common
//
// Makes the camp's toy, the balls of all its kinds with it, and asks for its effects' particles
// (0x710118d280).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_118cdd0.h"
#include "unsorted/Unk_1266a80.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_11315f0_Self;
class Unk_11315f0_Name;
struct Unk_11319e0;
class Unk_2419ad0 : public Unk_23c1b18 {};
class Unk_241e4c8 : public Unk_239a418 {};
class Unk_241de70 : public Unk_239a418 {};
class Unk_241dda0 : public Unk_239a418 {};
template <>
Unk_2419ad0* Unk_New::Create<Unk_2419ad0>(Unk_239a418_Allocator* allocator);
template <>
Unk_241e4c8* Unk_New::Create<Unk_241e4c8>(Unk_239a418_Allocator* allocator);
template <>
Unk_241de70* Unk_New::Create<Unk_241de70>(Unk_239a418_Allocator* allocator);
template <>
Unk_241dda0* Unk_New::Create<Unk_241dda0>(Unk_239a418_Allocator* allocator);

void* Unk_1133c30_call(u32 kind);
u64 Unk_112eb10(void* self, u32 kind, void* path, void* allocator, void* arg);
void Unk_11319e0_set(Unk_11319e0* self, bool value);
void Unk_11319f0(Unk_11315f0_Self* self,
                 u64 id,
                 const Unk_11315f0_Name& name,
                 const Unk_1266a80_Callable& done);
Unk_239a418* Unk_11914c0(void* owner, void* allocator, void* flag, void* arg);
Unk_23f4660_Name Unk_9569e0(const char* path);
Unk_23f4660_Name Unk_e89f70(const char* path);
Unk_23f4660_Name Unk_118d9c0(const char* path);

#pragma GCC visibility push(hidden)
void Unk_11912e0(void* storage, void* arg);
void Unk_1191360_update();
void Unk_1191370_update();
void Unk_1191380_update();
void Unk_1191410(void* storage, void* arg);
void Unk_1191490_update();
void Unk_11914a0_update();
void Unk_11914b0_update();
#pragma GCC visibility pop

// One ball, 0x4e0 bytes.
struct alignas(16) Unk_112eb10_Object {
    Unk_112eb10_Object(u32 kind, void* path, void* allocator, void* arg) {
        Unk_112eb10(this, kind, path, allocator, arg);
    }

    void* field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x4b8];
};
PKMN_SIZE_ASSERT(Unk_112eb10_Object, 0x4e0);

// 0x710118d280
Unk_239a418_Ref<Unk_239a418> Unk_118d280(Unk_118cdd0_Self* self, void* arg, void* balls) {
    Unk_239a418_Ref<Unk_239a418> toy = Unk_1157620(self->field_58, 3);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(Unk_1133c30_call(0x10));
    {
        const Unk_23f4660_Name paths[] = {
            Unk_9569e0("bin/chara/data/ob/ob0032_00_pball/mdl/ob0032_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0035_00_pball/mdl/ob0035_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0036_00_pball/mdl/ob0036_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0038_00_pball/mdl/ob0038_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0037_00_pball/mdl/ob0037_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0033_00_pball/mdl/ob0033_00.gfbmdl"),
            Unk_9569e0("bin/chara/data/ob/ob0034_00_pball/mdl/ob0034_00.gfbmdl"),
        };
        u32 kind = 0;
        for (const Unk_23f4660_Name& path : paths) {
            Unk_239a418* owner = toy.m_ptr;
            Unk_112eb10_Object* ball = Unk_New().Create<Unk_112eb10_Object>(
                allocator, kind++, Unk_AddressOf(path), allocator, balls);
            Unk_5d99d0(owner, Unk_118cdd0_Hold<Unk_23c1b18>(reinterpret_cast<Unk_23c1b18*>(ball)));
        }
    }
    Unk_2419ad0* effects = Unk_118cdd0_MakeChild<Unk_2419ad0>(toy.m_ptr);
    Unk_11319e0_set(reinterpret_cast<Unk_11319e0*>(effects), true);
    Unk_11319f0(reinterpret_cast<Unk_11315f0_Self*>(effects), 0xa957e3270a9644aa,
                reinterpret_cast<const Unk_11315f0_Name&>(static_cast<const Unk_23f4660_Name&>(
                    Unk_e89f70("bin/appli/pokecamp/game/particle/ef_care/ef_care_ball_end.ptcl"))),
                Unk_1266a80_Callable(Unk_11912e0, Unk_1191360_update, Unk_1191370_update,
                                     Unk_1191380_update, Unk_118cdd0_Nothing()));
    Unk_11319f0(
        reinterpret_cast<Unk_11315f0_Self*>(effects), 0x10bae3972d4ff062,
        reinterpret_cast<const Unk_11315f0_Name&>(static_cast<const Unk_23f4660_Name&>(
            Unk_118d9c0("bin/appli/pokecamp/game/particle/ef_care/ef_care_ball_mirror.ptcl"))),
        Unk_1266a80_Callable(Unk_1191410, Unk_1191490_update, Unk_11914a0_update,
                             Unk_11914b0_update, Unk_118cdd0_Nothing()));
    Unk_239a418* parts = Unk_11914c0(toy.m_ptr, toy.m_ptr->field_8, self->field_60, arg);
    Unk_118cdd0_MakePart<Unk_241e4c8>(parts);
    Unk_118cdd0_MakePart<Unk_241de70>(parts);
    Unk_118cdd0_MakePart<Unk_241dda0>(parts);
    return toy;
}
