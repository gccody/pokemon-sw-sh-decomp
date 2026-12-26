// Scope: common
// A battle sequence command: makes an object for a position and keeps it with its group's.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_967ff0;
typedef void* Unk_9fcdf0_Make(void*, void*, void*, void*);
void* Unk_a37ff0(void*, void*, void*, void*);

// The objects a table made (src/unsorted/Unk_9fcdf0.cpp).
template <class T, Unk_9fcdf0_Make Make>
struct Unk_9fcdf0_Table {
    Unk_239a418_Ref2<Unk_239a418> Unk_9fcdf0(void* allocator, u32 kind, s32 id);
};
extern template Unk_239a418_Ref2<Unk_239a418>
Unk_9fcdf0_Table<Unk_967ff0, Unk_a37ff0>::Unk_9fcdf0(void*, u32, s32);

class alignas(16) Unk_23c2640 : public Unk_239a418 {
public:
    Unk_23c2640(void* owner, void* allocator, void* place, void* data);
    ~Unk_23c2640() override;

    u8 _60[0x500 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23c2640, 0x500);

struct Unk_24ba6d8_Data_0_388 {
    u8 _0[0x190];
    u32* field_190;  // where the object's data is from here
};
struct Unk_24ba6d8_Data_0 {
    u8 _0[0x388];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

bool Unk_947d00(u64 owner, void* place);
void Unk_98b320(void* self, u64 allocator, u32 pos, void* info);
void Unk_a38780(void* list, void* object);

struct Unk_9fca60_Info {
    s32 field_0;
    u16 field_4;
    s32 field_8;
    bool field_c;
    bool field_d;
    u32 field_10;
    s32 field_14;
    s32 field_18;
};
PKMN_SIZE_ASSERT(Unk_9fca60_Info, 0x1c);

struct Unk_9fca60_Group {
    u8 _0[0x60];
    u8 field_60[8];
};
struct Unk_9fca60_Place {
    u64 field_0;
    u64 field_8;
};
struct Unk_9fca60_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};

template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

// 0x71009fca60
// NON_MATCHING: the original keeps the new object's pointer where it's null, this passes a zero.
void Unk_9fca60(Unk_9fca60_Self* self, void* seq, const u64* cmd) {
    s32 which;
    s32 a;
    s32 b;
    s32 c;
    bool d;
    bool e;
    s32 f;
    Unk_23c4ef0_ReadS32(seq, &which);
    Unk_23c4ef0_ReadS32(seq, &a);
    Unk_23c4ef0_ReadS32(seq, &b);
    Unk_23c4ef0_ReadS32(seq, &c);
    Unk_23c4ef0_ReadBool(seq, &d);
    Unk_23c4ef0_ReadBool(seq, &e);
    Unk_23c4ef0_ReadS32(seq, &f);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(self->field_8->field_d8);
    Unk_239a418_Ref2<Unk_239a418> group =
        reinterpret_cast<Unk_9fcdf0_Table<Unk_967ff0, Unk_a37ff0>*>(
            *reinterpret_cast<void**>(reinterpret_cast<u8*>(self->field_8) + 0x6c8))
            ->Unk_9fcdf0(allocator, 1, reinterpret_cast<const Unk_23c4ef0_Cmd*>(cmd)->field_10);
    Unk_9fca60_Place place = {};
    Unk_947d00(reinterpret_cast<u64>(self->field_8), &place);
    u32* data = Unk_24ba6d8->field_388->field_190;
    void* from = reinterpret_cast<u8*>(data) + *data;
    const u32 pos = self->field_8->Unk_952670(which, 0);
    Unk_9fca60_Info info = {a, static_cast<u16>(b), c, d, e, 0, f, -1};
    Unk_239a418_Ref<Unk_23c2640> object(
        Unk_23c4ef0_Make<Unk_23c2640>(allocator, self->field_8, allocator, &place, from));
    Unk_98b320(object.m_ptr, reinterpret_cast<u64>(allocator), pos,
               &Unk_Temporary(Unk_9fca60_Info(info)));
    Unk_a38780(reinterpret_cast<Unk_9fca60_Group*>(group.m_ptr)->field_60, &object);
}
