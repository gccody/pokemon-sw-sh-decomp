// Scope: common
// A Pokemon of the battle scene makes an object of its own, puts it where the global's object is,
// links it to itself, and has gflib3's system make another from it, which it keeps the handle of.
// Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>
#include <cstdlib>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

class Unk_23c1a68 : public Unk_239a418 {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

struct Unk_ea9e40;
void Unk_974a00(void* other, void* self);
bool Unk_ea0fd0(u64 from, void* to);
void Unk_ea9e40_call(const Unk_ea9e40* self, void* place);

struct Unk_984250_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_984250_Global, field_60, 0x60);

struct Unk_984250_Entry {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
};
PKMN_SIZE_ASSERT(Unk_984250_Entry, 0x20);

struct Unk_984250_Scene {
    u8 _0[0xa0];
    Unk_984250_Entry field_a0[16];
    u8 _2a0[0x528 - 0x2a0];
    Unk_239a418_Ref<Unk_b33500> field_528;
    u8 _530[0x1f30 - 0x530];
    bool field_1f30;
};
PKMN_OFFSET_ASSERT(Unk_984250_Scene, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_984250_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_984250_Scene, field_1f30, 0x1f30);

class Unk_23c4ef0_Poke : public Unk_239a418 {
public:
    u8 _60[0x3b0 - 0x60];
    Unk_984250_Scene* field_3b0;
    u8 _3b8[0x4b8 - 0x3b8];
    Unk_239a418_Ref<Unk_23c1a68> field_4b8;
    u32 field_4c0;
    u8 _4c4[0x4f4 - 0x4c4];
    u32 field_4f4;
    u8 _4f8[0x508 - 0x4f8];
    Unk_239a418_Ref<Unk_239a418> field_508;
    u8 _510[0x580 - 0x510];
    Unk_239a418_Ref<Unk_23c1a68> field_580;
    Unk_239a418_Ref<Unk_239a418> field_588;
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_590, 0x590);

inline u64 Unk_984250_Value(Unk_239a418_Ref2<Unk_b33500> system) {
    return *Unk_b334c0(system.m_ptr, 0x19);
}
// Where the global's object is.
inline bool Unk_984250_Place(const Unk_984250_Global* global, Unk_b334e0_Pair& place) {
    Unk_239a418_Ref<Unk_239a418> object(global->field_60);
    if (object.m_ptr != nullptr)
        return Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
    return Unk_ea0fd0(0, &place);
}
inline void Unk_984250_Load(Unk_239a418_Ref<Unk_23c1a68> object, Unk_b334e0_Pair& place) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&object), &place);
}
// Puts the object there too.
inline void Unk_984250_Put(Unk_239a418_Ref<Unk_23c1a68> object) {
    const Unk_984250_Global* global = reinterpret_cast<const Unk_984250_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    if (Unk_984250_Place(global, place))
        Unk_984250_Load(object, place);
}
inline void Unk_984250_Link(Unk_239a418_Ref<Unk_23c1a68> object,
                            Unk_239a418_Ref<Unk_23c4ef0_Poke> self) {
    Unk_974a00(&object, &self);
}

// 0x7100984250
void Unk_984250(Unk_23c4ef0_Poke* self) {
    if (self->field_4c0 != 2 || self->field_4f4 != 0 || self->field_4b8.m_ptr != nullptr)
        return;
    const u32 at = self->field_590;
    if (at == 16)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (at >= 16)
        std::abort();
    self->field_4b8 = Unk_239a418_Ref<Unk_23c1a68>(
        Unk_New().Create<Unk_23c1a68>(self->field_3b0->field_a0[at].field_18));
    Unk_984250_Put(self->field_4b8);
    Unk_984250_Link(self->field_4b8, Unk_239a418_Ref<Unk_23c4ef0_Poke>(self));
    Unk_239a418_Allocator* allocator = self->field_3b0->field_a0[0].field_18;
    const Unk_b334e0_Names names = {0x68c3754f4bf8081a, 0x3f8fdc50380293a3, Unk_1f23098,
                                    Unk_1f23098};
    const u64 value = Unk_984250_Value(self->field_3b0->field_528);
    const Unk_984250_Global* global = reinterpret_cast<const Unk_984250_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    Unk_984250_Place(global, place);
    self->field_508 =
        Unk_b334e0_Ask(Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528).m_ptr, 1,
                       Unk_b334e0_Arg(allocator, names, value, 1,
                                      Unk_23d8db0_TakeRef(self->field_4b8.m_ptr->vf2()), place, 0));
}

// 0x710097ad40
void Unk_97ad40(void* a0, void* allocator, u32 kind) {
    Unk_23c4ef0_Poke* self = static_cast<Unk_23c4ef0_Poke*>(a0);
    if (!self->field_3b0->field_1f30)
        return;
    self->field_580 = Unk_239a418_Ref<Unk_23c1a68>(
        Unk_New().Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(allocator)));
    Unk_984250_Put(self->field_580);
    Unk_984250_Link(self->field_580, Unk_239a418_Ref<Unk_23c4ef0_Poke>(self));
    Unk_239a418_Allocator* scene = self->field_3b0->field_a0[0].field_18;
    Unk_b334e0_Names names = {0x68c3754f4bf8081a, 0xfab9c7bc5eb511e6, Unk_1f23098, Unk_1f23098};
    if (kind == 1)
        names.field_8 = 0xfab9e0bc5eb53c61;
    const u64 value = Unk_984250_Value(self->field_3b0->field_528);
    const Unk_984250_Global* global = reinterpret_cast<const Unk_984250_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    Unk_984250_Place(global, place);
    self->field_588 =
        Unk_b334e0_Ask(Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528).m_ptr, 1,
                       Unk_b334e0_Arg(scene, names, value, 1,
                                      Unk_23d8db0_TakeRef(self->field_580.m_ptr->vf2()), place, 0));
}
