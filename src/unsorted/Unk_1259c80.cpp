// Scope: common
//
// Makes the camp's messages: what shows them in its windows, the files of its texts, and two
// buffers of characters (0x7101259c80).
// Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"

class Unk_2427c48;
class Unk_239a660;

// The camp's text files, in this order (0x7102427bb8).
extern const Unk_5cfad0_Literal Unk_2427bb8[5];

// What shows the messages (vtable 0x7102427f68).
class alignas(16) Unk_2427f68 {
public:
    explicit Unk_2427f68(Unk_239a418_Allocator* allocator);
    virtual ~Unk_2427f68();

    u8 _8[0x198];
};
PKMN_SIZE_ASSERT(Unk_2427f68, 0x1a0);

struct Unk_1263050;
struct Unk_1263060;
void Unk_1263050_setField18(Unk_1263050* self, u64 value);
void Unk_1263060_setField20(Unk_1263060* self, u64 value);
void* Unk_125da40(void* views, void* name);
Unk_23f4660_Name Unk_130be10(void* path, u32 language);

// A buffer of characters (0x710067b990 constructs it).
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 size);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

struct Unk_1259c80_Frame {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Frame, field_548, 0x548);

struct Unk_1259c80_Text {
    Unk_239a418_Ref<Unk_23a0e68> field_0;
    u8 _8[0x10];
};
PKMN_SIZE_ASSERT(Unk_1259c80_Text, 0x18);

struct Unk_1259c80_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68 - 0x10];
    Unk_1259c80_Frame* field_68;
    u8 _70[0x90 - 0x70];
    std::unique_ptr<Unk_2427f68, Unk_23f4660_Deleter> field_90;
    Unk_236d658 field_b0[5];
    Unk_1259c80_Text field_600[2];
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_600, 0x600);

// 0x7101259c80
void Unk_1259c80(Unk_1259c80_Self* self) {
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_a7bb80_Views* views = self->field_68->field_548;
    Unk_2427c48* system = views->Unk_a7bb80<Unk_2427c48>(Unk_5cfaf0_Name("system_msgwin"));
    void* talk = Unk_125da40(views, Unk_AddressOf(Unk_5cfaf0_Name("talk_msgwin")));
    self->field_90 = Unk_2771620_MakeUnique<Unk_2427f68>(allocator, allocator);
    Unk_1263050_setField18(reinterpret_cast<Unk_1263050*>(self->field_90.get()),
                           reinterpret_cast<u64>(system));
    Unk_1263060_setField20(reinterpret_cast<Unk_1263060*>(self->field_90.get()),
                           reinterpret_cast<u64>(talk));
    for (u32 i = 0; i < 5; ++i) {
        Unk_5dd790_Request<Unk_239a660>(self->field_b0[i],
                                        Unk_130be10(Unk_AddressOf(Unk_2427bb8[i].Unk_5cfad0()), 10),
                                        self->field_8);
    }
    self->field_600[0].field_0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x80));
    self->field_600[1].field_0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x100));
}
