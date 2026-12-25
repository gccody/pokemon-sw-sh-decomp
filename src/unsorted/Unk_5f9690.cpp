// Scope: common
// Functions that keep something in an unordered_map whose memory comes from
// Unk_2771620's allocator, and the maps' operator[]. The mapped types are
// placeholders, named after each map's __rehash (src/unsorted/Unk_597350.cpp and
// Unk_678410.cpp). The other maps' operator[] are in Unk_bc4ff0.cpp.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_678410.h"

typedef Unk_239a418_Ref<Unk_239a418> Unk_5f9690_Ref;

struct Unk_5fa220 {
    u64 field_0;
};
struct Unk_5f92c0_Self {
    u8 _0[0x130];
    Unk_2771620_Map<u64, Unk_5fa220> field_130;
};
struct Unk_5f92c0_Return {
    Unk_5f92c0_Return(const Unk_5f92c0_Return&);
    u64 field_0;
};
Unk_5f92c0_Return Unk_5f9550(void*);

// 0x71005f92c0
Unk_5f92c0_Return Unk_5f92c0(void* a0, u64 id) {
    Unk_5f92c0_Self* self = static_cast<Unk_5f92c0_Self*>(a0);
    Unk_5f92c0_Return result = Unk_5f9550(self);
    self->field_130[std::move(id)].field_0 = result.field_0;
    return result;
}

// 0x71005f9690
template Unk_5fa220& Unk_2771620_Map<u64, Unk_5fa220>::operator[](u64&&);

struct Unk_63ecc0 {
    Unk_5f9690_Ref field_0;
};
struct Unk_63a930_Self {
    u8 _0[0x600];
    Unk_5f9690_Ref field_600;  // the current one
    u8 _608[0xf8];
    Unk_2771620_Map<s32, Unk_63ecc0> field_700;
};
PKMN_OFFSET_ASSERT(Unk_63a930_Self, field_700, 0x700);

// 0x710063a930
void Unk_63a930(void* a0, void* id) {
    Unk_63a930_Self* self = static_cast<Unk_63a930_Self*>(a0);
    self->field_600 = self->field_700[s32(*static_cast<s32*>(id))].field_0;
}

// 0x710063bf20
template Unk_63ecc0& Unk_2771620_Map<s32, Unk_63ecc0>::operator[](s32&&);

// What an object is made from.
struct Unk_682210_Desc {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    bool field_34;
    u32 field_38;
};
// The object (vtable 0x710239b788), 0x4a8 bytes.
class Unk_239b788 : public Unk_239a418 {
public:
    Unk_239b788(void* desc);
    u8 _60[0x448];
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);
// Something made from the object, 0x1f0 bytes.
struct Unk_6829a0_Return {
    Unk_6829a0_Return(const Unk_6829a0_Return&);
    u8 _0[0x1f0];
};
Unk_6829a0_Return Unk_6829a0(u64 object);
void Unk_682dd0(void*);
u64 Unk_5ff2a0(u64 object);
u64 Unk_5fd030(u64);
u64 Unk_5fd000(u64);

struct Unk_683330 {
    Unk_5f9690_Ref field_0;
};
struct Unk_682210_Arg4 {
    u8 _0[0xc];
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
struct Unk_682210_Arg5 {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x590];
    Unk_2771620_Map<u64, Unk_683330> field_5a0;
};

// 0x7100682210: makes an object and keeps it by its id
bool Unk_682210(void* a0, void* a1, void* a2, u64, void* a4, void* a5) {
    Unk_682210_Arg4* p4 = static_cast<Unk_682210_Arg4*>(a4);
    Unk_682210_Arg5* p5 = static_cast<Unk_682210_Arg5*>(a5);
    Unk_682210_Desc desc;
    desc.field_20 = 0x800000008;
    desc.field_28 = 0x100000b01;
    desc.field_30 = 1;
    desc.field_34 = false;
    desc.field_38 = 0;
    desc.field_14 = p4->field_14;
    desc.field_18 = p4->field_18;
    desc.field_1c = p4->field_c;
    desc.field_10 = p4->field_c;
    desc.field_0 = 0;
    desc.field_8 = *reinterpret_cast<u64*>(&desc.field_14);
    Unk_5f9690_Ref object(Unk_New().Create<Unk_239b788>(p5->field_8, &desc));
    Unk_6829a0_Return other = Unk_6829a0(reinterpret_cast<u64>(object.m_ptr));
    *static_cast<u64*>(a0) = Unk_5ff2a0(reinterpret_cast<u64>(object.m_ptr));
    *static_cast<u64*>(a1) = Unk_5fd030(reinterpret_cast<u64>(&other));
    *static_cast<u64*>(a2) = Unk_5fd000(reinterpret_cast<u64>(&other));
    p5->field_5a0[u64(*static_cast<u64*>(a0))].field_0 = std::move(object);
    Unk_682dd0(&other);
    return false;
}

// 0x7100682b30
template Unk_683330& Unk_2771620_Map<u64, Unk_683330>::operator[](u64&&);

struct Unk_697800 {
    Unk_5f9690_Ref field_0;
};
struct Unk_697e60 {
    Unk_5f9690_Ref field_0;
};
struct Unk_693e10_Arg2 {
    u8 _0[0x688];
    Unk_2771620_Map<u64, Unk_697800> field_688;
    Unk_2771620_Map<u64, Unk_697e60> field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_693e10_Arg2, field_6e0, 0x6e0);
Unk_5f9690_Ref Unk_5fe100_call(void*);
Unk_5f9690_Ref Unk_5fabc0_call(void*);

// 0x7100693e10: makes an object, and keeps it by its id
bool Unk_693e10(void* a0, void* a1, void* a2) {
    Unk_5f9690_Ref object = Unk_5fe100_call(a1);
    u64 id = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(object.m_ptr) + 0x58);
    *static_cast<u64*>(a0) = id;
    static_cast<Unk_693e10_Arg2*>(a2)->field_688[u64(id)].field_0 = object;
    return true;
}

// 0x7100693eb0: the same
bool Unk_693eb0(void* a0, void* a1, void* a2) {
    Unk_5f9690_Ref object = Unk_5fabc0_call(a1);
    u64 id = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(object.m_ptr) + 0xd0);
    *static_cast<u64*>(a0) = id;
    static_cast<Unk_693e10_Arg2*>(a2)->field_6e0[u64(id)].field_0 = object;
    return true;
}

// 0x7100696080
template Unk_697800& Unk_2771620_Map<u64, Unk_697800>::operator[](u64&&);
// 0x7100696320
template Unk_697e60& Unk_2771620_Map<u64, Unk_697e60>::operator[](u64&&);

struct Unk_697430 {
    Unk_697430() : field_8(0) {}
    Unk_5f9690_Ref field_0;
    u32 field_8;
};
struct Unk_695ad0_Self {
    u8 _0[0x630];
    Unk_2771620_Map<u64, Unk_697430> field_630;
};

// 0x7100695ad0
void Unk_695ad0(u64 a0, u64 id, void* object, u32 a3) {
    Unk_697430& value = reinterpret_cast<Unk_695ad0_Self*>(a0)->field_630[u64(id)];
    value.field_0 = *reinterpret_cast<const Unk_5f9690_Ref*>(&object);
    value.field_8 = a3;
}

// 0x7100695b40
template Unk_697430& Unk_2771620_Map<u64, Unk_697430>::operator[](u64&&);

// A hashed name (as Unk_5cfaf0_Name), empty at first.
struct Unk_c111c0 {
    // A literal's: it needs no string object.
    void operator=(const Unk_5cfad0_Literal& name) {
        field_0 = name.field_0;
        field_8 = name.field_8;
        field_10 = name.field_10;
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
        field_18 = nullptr;
    }

    u64 field_0 = 0xcbf29ce484222645;  // the hash of ""
    const char* field_8 = "";
    u64 field_10 = 0;
    Unk_2399470* field_18 = nullptr;
};
struct Unk_c0f860_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x2e8];
    u32 field_368;
    u32 field_36c;
    u8 _370[0x8];
    u8 field_378;
    u8 field_379;
    Unk_2771620_Map<u32, Unk_c111c0> field_380;  // the balls' names
    u32 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_c0f860_Self, field_3d8, 0x3d8);
void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);

// 0x7100c0f860: reads the command, and names the balls
void Unk_c0f860(void* a0, void* stream) {
    Unk_c0f860_Self* self = static_cast<Unk_c0f860_Self*>(a0);
    u32 field_3d8;
    Unk_140b690(reinterpret_cast<u64>(stream), &field_3d8, 1);
    Unk_140b690(reinterpret_cast<u64>(stream), &self->field_368, 1);
    Unk_140bd40(stream, &self->field_378, 1);
    Unk_140bd40(stream, &self->field_379, 1);
    u32 field_7c;
    Unk_140b690(reinterpret_cast<u64>(stream), &field_7c, 1);
    u32 field_36c;
    Unk_140b690(reinterpret_cast<u64>(stream), &field_36c, 1);
    self->field_36c = field_36c;
    self->field_3d8 = field_3d8;
    self->field_7c = field_7c;
    self->field_380[1] = "masterball";
    self->field_380[2] = "ultraball";
    self->field_380[3] = "greatball";
    self->field_380[4] = "monsterball";
    self->field_380[5] = "safariball";
    self->field_380[6] = "netball";
    self->field_380[7] = "diveball";
    self->field_380[8] = "nestball";
    self->field_380[9] = "repeatball";
    self->field_380[10] = "timerball";
    self->field_380[11] = "luxuryball";
    self->field_380[12] = "premierball";
    self->field_380[13] = "duskball";
    self->field_380[14] = "healball";
    self->field_380[15] = "quickball";
    self->field_380[16] = "cherishball";
    self->field_380[17] = "fastball";
    self->field_380[18] = "levelball";
    self->field_380[19] = "lureball";
    self->field_380[20] = "heavyball";
    self->field_380[21] = "loveball";
    self->field_380[22] = "friendball";
    self->field_380[23] = "moonball";
    self->field_380[24] = "sportball";
    self->field_380[25] = "dreamball";
    self->field_380[26] = "parallelball";
}

// 0x7100c101f0
template Unk_c111c0& Unk_2771620_Map<u32, Unk_c111c0>::operator[](u32&&);

struct Unk_c80a70 {
    Unk_c80a70() {}
    float32x4_t field_0;
};
struct Unk_68cd70 {
    f32 field_0;
};
struct Unk_c7fe70_Entry {
    u8 _0[0x184];
    u32 field_184;
};
struct Unk_c7fe70_Self {
    u8 _0[0x100];
    Unk_c7fe70_Entry** field_100;
    u64 field_108;
    u8 _110[0x28];
    Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_c80a70, 16> field_138;
    Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70> field_190;
};
PKMN_OFFSET_ASSERT(Unk_c7fe70_Self, field_190, 0x190);
void Unk_c7b470(void*, void*, void*);
void Unk_c7b4c0(void*, u64, f32);

// 0x7100c7fe70: keeps a value by its name, and gives it to the entries
void Unk_c7fe70(void* a0, void* name, void* value) {
    Unk_c7fe70_Self* self = static_cast<Unk_c7fe70_Self*>(a0);
    self->field_138[*static_cast<const Unk_5cfaf0_Name*>(name)] = *static_cast<Unk_c80a70*>(value);
    for (Unk_c7fe70_Entry **it = self->field_100, **end = it + self->field_108; it != end; ++it) {
        if ((*it)->field_184 == 3) {
            Unk_c7b470(*it, name, value);
        }
    }
}

// 0x7100c7fef0
template Unk_c80a70& Unk_2771620_AlignedMap<Unk_5cfaf0_Name, Unk_c80a70, 16>::operator[](
    const Unk_5cfaf0_Name&);

// 0x7100c801c0
void Unk_c801c0(void* a0, void* name, f32 value) {
    Unk_c7fe70_Self* self = static_cast<Unk_c7fe70_Self*>(a0);
    self->field_190[*static_cast<const Unk_5cfaf0_Name*>(name)].field_0 = value;
    for (Unk_c7fe70_Entry **it = self->field_100, **end = it + self->field_108; it != end; ++it) {
        if ((*it)->field_184 == 3) {
            Unk_c7b4c0(*it, reinterpret_cast<u64>(name), value);
        }
    }
}

// 0x7100c80240
template Unk_68cd70& Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::operator[](
    const Unk_5cfaf0_Name&);

// 0x710068c1d0
template Unk_68cd70& Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::operator[](Unk_5cfaf0_Name&&);

struct Unk_135db30 {
    u32 field_0;
};
struct Unk_1359a60_Arg1 {
    u64 field_0;
    Unk_239a660* field_8;
};
struct Unk_24ba4e0_Type;
struct Unk_13471e0_Store;
extern Unk_24ba4e0_Type* Unk_24ba4e0;
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
Unk_5e7640_String Unk_135a8e0(void*, u64 index);
void Unk_135d8f0(Unk_13471e0_Store*, const u32& id, const u32& value);

// 0x7101359a60: gives a value to each name of a list
void Unk_1359a60(u64, void* a1, u32 value, void* map) {
    Unk_1359a60_Arg1* list = static_cast<Unk_1359a60_Arg1*>(a1);
    Unk_13471e0_Store* store = static_cast<Unk_13471e0_Store*>(Unk_137e480(Unk_24ba4e0, 0));
    if (list->field_8 == nullptr) {
        return;
    }
    u64 count = list->field_8->Unk_5e7bb0();
    for (u64 i = 0; i < count; ++i) {
        Unk_5e7640_String name = Unk_135a8e0(list, i);
        (*static_cast<Unk_2771620_Map<u64, Unk_135db30>*>(map))[name.Hash()].field_0 = value;
        Unk_135d8f0(store, static_cast<u32>(name.Hash()), value);
    }
}

// 0x710135d650
template Unk_135db30& Unk_2771620_Map<u64, Unk_135db30>::operator[](const u64&);

struct Unk_13faf90 {
    Unk_5f9690_Ref field_0;
};
struct Unk_13fa0c0_Self {
    u8 _0[0x4c0];
    Unk_2771620_Map<u64, Unk_13faf90> field_4c0;
};

// 0x71013fa0c0
void Unk_13fa0c0(void* a0, void* id, void* object) {
    static_cast<Unk_13fa0c0_Self*>(a0)->field_4c0[*static_cast<const u64*>(id)].field_0 =
        *static_cast<const Unk_5f9690_Ref*>(object);
}

// 0x71013fa120
template Unk_13faf90& Unk_2771620_Map<u64, Unk_13faf90>::operator[](const u64&);
