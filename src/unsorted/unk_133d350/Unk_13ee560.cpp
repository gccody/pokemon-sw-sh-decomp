// Scope: common
// A script command: gives the scripts' words one more, of one of 23 kinds: a Pokemon of the party
// or of the boxes, the player, a name out of a file of texts, a name of an object, a number.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

using Unk_13ee560_Ref = Unk_239a418_Ref<Unk_239a418>;

// The object a script's number stands for (src/unsorted/Unk_d56dd0.h), as this function uses it.
class Unk_d56dd0_Object : public Unk_239a418 {
public:
    Unk_5cfaf0_Name Unk_d572b0();
    u32 Unk_d574a0();
};
// The other kind of it (vtable 0x71023ecd28).
class Unk_23ecd18 : public Unk_239a418 {
public:
    u8 _60[0x590];
    u32 field_5f0;
    char field_5f4[0x34];
};
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5f4, 0x5f4);

// A text (0x710067b7e0, 0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    explicit Unk_23a0e68(const u16* text);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// The names of a file's texts.
class Unk_239a660 {
public:
    u32 Unk_5e7b30(const Unk_5cfaf0_Name& name) const;
};
// A file of texts.
class Unk_13ee560_File : public Unk_239a418 {
public:
    // Which text has a name, -1 for none.
    u32 Unk_IndexOf(const u64& name) const {
        if (field_188 == nullptr)
            return -1;
        return field_188->Unk_5e7b30(reinterpret_cast<const Unk_5cfaf0_Name&>(name));
    }

    Unk_13ee560_Ref field_60;
    u8 _68[0x120];
    Unk_239a660* field_188;
};
PKMN_OFFSET_ASSERT(Unk_13ee560_File, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13ee560_File, field_188, 0x188);
using Unk_13ee560_FileRef = Unk_239a418_Ref<Unk_13ee560_File>;

struct Unk_13bd600_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual Unk_13ee560_FileRef vf18();
};

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_13ee560_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_13ee560_Party : public Unk_13ee560_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};
using Unk_13ee560_PartyRef = Unk_239a418_Ref<Unk_13ee560_Party>;
class Unk_13ee560_Manager : public Unk_13ee560_Counted {
public:
    Unk_13ee560_PartyRef field_58;
};
PKMN_OFFSET_ASSERT(Unk_13ee560_Manager, field_58, 0x58);
class Unk_13ee560_Cache : public Unk_239a418 {
public:
    u8 _60[0x60];
    Unk_13ee560_Ref field_c0;
};
PKMN_OFFSET_ASSERT(Unk_13ee560_Cache, field_c0, 0xc0);
class Unk_13ee560_Scenes : public Unk_239a418 {
public:
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_13ee560_Cache> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_13ee560_Scenes, field_1e0, 0x1e0);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13ee560_Manager> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_13ee560_Scenes> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_b8, 0xb8);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_13ee560_Ref field_1e8;
    u8 _1f0[0x18];
    Unk_13ee560_Ref field_208;
    u8 _210[0x10];
    Unk_13ee560_Ref field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_220, 0x220);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;
struct Unk_240b460;
extern Unk_240b460* Unk_27f0358;
struct Unk_1052c20_Data {
    u64 field_0;
    Unk_13ee560_Ref field_8;
};
struct Unk_1052c20_Result {
    ~Unk_1052c20_Result() {}

    Unk_1052c20_Data* m_ptr;
};
struct Unk_136b780;
class Unk_b6f8c0 {
public:
    u32 Unk_b6fa70(Unk_23a0e68* target) const;
};

Unk_1052c20_Result Unk_1052c20(Unk_240b460* self);
Unk_13ee560_FileRef Unk_13f9ea0(void* owner);
Unk_13ee560_Ref Unk_134f490(u64 boxes, u32 box, u32 index, void* allocator);
Unk_b6f8c0* Unk_136b780_getField60Ptr(Unk_136b780* player);
Unk_d56dd0_Object* Unk_13a6b50(void* objects, void* test);
Unk_23ecd18* Unk_13ef6a0(void* objects, void* test);
u64 Unk_67c910(u16* dst, u64 dstSize, const char* src, u64 srcSize);
u32 Unk_784960(void* party, u32 kind);
u8 Unk_786c50(u16 id);
u16 Unk_786cd0_call(u8 value);
void* Unk_e90930(void* self, void* key);
void Unk_13131d0(void* words, u32 index, void* file, u32 text, u8 arg4);
void Unk_13133a0(void* words, u32 index, Unk_23a0e68& text, u32 count, u32 arg4);
void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1313c10(void* words, u32 index, u32 id);
void Unk_1313ef0(void* words, u32 index, void* pokemon);
void Unk_13142b0(void* words, u32 index, u32 id);
void Unk_13149a0(void* words, u32 index, void* player);
void Unk_1314b50(void* words, u32 index, void* badges);
void Unk_1314be0(void* words, u32 index, u32 id);
void Unk_1314d30(void* words, u32 index, u32 id);
void Unk_1314e80(void* words, u32 index, u32 id);
void Unk_1314fd0(void* words, u32 index, u32 id);
void Unk_1315270(void* words, u32 index, u32 id, u32 count);
void Unk_1315590(void* words, u32 index, u16 id);
void Unk_1315880(void* words, u32 index, u64 name);
void Unk_1315a40(void* words, u32 index, u32 id);

struct Unk_13ee560_Test {
    const u64* field_0;
};
static inline Unk_d56dd0_Object* Unk_Find(void* objects, const u64& number) {
    Unk_13ee560_Test test{&number};
    return Unk_13a6b50(objects, &test);
}
static inline Unk_23ecd18* Unk_FindOther(void* objects, const u64& number) {
    Unk_13ee560_Test test{&number};
    return Unk_13ef6a0(objects, &test);
}
template <class T>
static inline T& Unk_Lvalue(T&& value) {
    return value;
}
static inline Unk_13ee560_Ref Unk_Words() {
    Unk_239a418_Ref<Unk_13ee560_Scenes> scenes(Unk_24ba5a8->field_b8);
    Unk_239a418_Ref<Unk_13ee560_Cache> cache(scenes.m_ptr->field_1e0);
    return cache.m_ptr->field_c0;
}
static inline void Unk_SetFirst(Unk_13ee560_Ref words,
                                u32 index,
                                Unk_13ee560_PartyRef party,
                                u32 kind) {
    const u32 found = Unk_784960(party.m_ptr, kind);
    if (found != 6)
        Unk_1313ef0(words.m_ptr, index, party.m_ptr->vf10(found));
}

static inline void Unk_SetName(void* words, u32 index, const Unk_5cfaf0_Name& name, u32 count) {
    u16 buffer[13];
    Unk_67c910(buffer, 13, name.field_8, name.field_10);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_239a418_Ref<Unk_23a0e68> text(
        Unk_New().Create<Unk_23a0e68>(allocator, static_cast<const u16*>(buffer)));
    Unk_13133a0(words, index, *text.m_ptr, count, 0);
}

// 0x71013ee560
s64 Unk_13ee560(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    Unk_239a418_Ref<Unk_13ee560_Manager> manager(Unk_24ba5a8->field_90);
    Unk_13ee560_Ref player(Unk_24ba4e0->field_1e8);
    Unk_13ee560_PartyRef party(manager.m_ptr->field_58);
    Unk_13ee560_Ref words = Unk_Words();
    const u32 kind = args[1].i;
    const u32 index = args[2].i;
    switch (kind) {
        case 1:
            Unk_13149a0(words.m_ptr, index, player.m_ptr);
            break;
        case 0x19:
            Unk_SetFirst(words, index, party, args[3].i);
            break;
        case 0x10: {
            Unk_13bd600_Owner* owner = self->field_84;
            const u64 name = args[3].i;
            Unk_13ee560_Ref file;
            u32 text;
            if (args[4].i != 0) {
                file = Unk_13f9ea0(owner).m_ptr->field_60;
                text = Unk_13f9ea0(owner).m_ptr->Unk_IndexOf(name);
            } else {
                file = owner->vf18().m_ptr->field_60;
                text = owner->vf18().m_ptr->Unk_IndexOf(name);
            }
            Unk_13131d0(words.m_ptr, index, file.m_ptr, text, 0);
            break;
        }
        case 0xc: {
            u64 key = args[3].i;
            const u64 name = reinterpret_cast<u64>(Unk_e90930(manager.m_ptr, &key));
            if (name != 0xcbf29ce484222645)
                Unk_1315880(words.m_ptr, index, name);
            break;
        }
        case 0xf:
            Unk_1315590(words.m_ptr, index, args[3].i);
            break;
        case 0x1a:
            if (Unk_27f0358 != nullptr) {
                Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
                if (data.m_ptr != nullptr && data.m_ptr->field_8.m_ptr != nullptr) {
                    Unk_239a418_Ref2<Unk_239a418> other(data.m_ptr->field_8);
                    Unk_13149a0(words.m_ptr, index, other.m_ptr);
                }
            }
            break;
        case 3:
            Unk_1313c10(words.m_ptr, index, args[3].i);
            break;
        case 7:
            Unk_1314d30(words.m_ptr, index, args[3].i);
            break;
        case 0xd:
            Unk_1315a40(words.m_ptr, index, args[3].i);
            break;
        case 2:
            Unk_1314b50(words.m_ptr, index,
                        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208).m_ptr);
            break;
        case 8:
            Unk_1314e80(words.m_ptr, index, args[3].i);
            break;
        case 9:
            Unk_1314fd0(words.m_ptr, index, args[3].i);
            break;
        case 0x11:
            Unk_1313580(words.m_ptr, index, party.m_ptr->vf10(args[3].i));
            break;
        case 0x12: {
            const u32 box = args[3].i;
            const u32 slot = args[4].i;
            Unk_13ee560_Ref boxes(Unk_24ba4e0->field_220);
            Unk_13ee560_Ref pokemon =
                Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, slot, Unk_24ba560->field_68);
            Unk_1313580(words.m_ptr, index, pokemon.m_ptr);
            break;
        }
        case 5:
            Unk_13142b0(words.m_ptr, index, args[3].i);
            break;
        case 6:
            Unk_1314be0(words.m_ptr, index, args[3].i);
            break;
        case 0xb:
            Unk_1315270(words.m_ptr, index, args[3].i, args[4].i);
            break;
        case 0xa:
            Unk_1314fd0(words.m_ptr, index, Unk_786cd0_call(Unk_786c50(args[3].i)));
            break;
        case 0x18: {
            const Unk_b6f8c0* name = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
                Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr));
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
            Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(allocator, 4u));
            name->Unk_b6fa70(text.m_ptr);
            Unk_13133a0(words.m_ptr, index, *text.m_ptr, 0, 0);
            break;
        }
        case 0x17: {
            const u64 number = args[3].i;
            Unk_5cfaf0_Name name;
            u8 count = 1;
            Unk_239a418_Ref<Unk_d56dd0_Object> object(Unk_Find(Unk_27d6158, number));
            if (object.m_ptr != nullptr) {
                name.Unk_Take(Unk_Lvalue(object.m_ptr->Unk_d572b0()));
                count = object.m_ptr->Unk_d574a0();
            } else {
                Unk_239a418_Ref<Unk_23ecd18> other(Unk_FindOther(Unk_27d6158, number));
                if (other.m_ptr != nullptr) {
                    name.Unk_Take(Unk_Lvalue(Unk_5cfaf0_Name(other.m_ptr->field_5f4)));
                    count = other.m_ptr->field_5f0;
                }
            }
            Unk_SetName(words.m_ptr, index, name, count);
            break;
        }
    }
    return 0;
}
