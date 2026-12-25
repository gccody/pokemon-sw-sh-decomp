// Scope: common
//
// A move's effects: asks for the archives they're in (0x71009b9ef0), and loads their particles once
// an archive is there (0x71009bb9b0). Placeholder names: rename once the classes are known.
#include <string.h>

#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_5e20.h"

class Unk_23a1db8;

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

// A parameter that nothing sets: an empty class.
struct Unk_9bad50_Tag {};
// The path of an effect's particles.
Unk_23f4660_Name Unk_9bad50(Unk_9bad50_Tag tag, u16 effect);

struct Unk_9b9ef0_Item {
    Unk_5dd790_Holder field_0;
    Unk_5dd790_Holder field_110;
    u8 _220[0x8];
    u32 field_228;
    u16 field_22c;
};
PKMN_OFFSET_ASSERT(Unk_9b9ef0_Item, field_22c, 0x22c);
PKMN_SIZE_ASSERT(Unk_9b9ef0_Item, 0x230);

// A Pokemon of the battle's.
class Unk_23c4ef0_Poke {
public:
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
};
struct Unk_9b9ef0_System {
    u8 _0[0xd8];
    void* field_d8;  // the heap
    u8 _e0[0x548 - 0xe0];
    Unk_239a418_Ref2<Unk_239a418> field_548[0xff];
};
PKMN_OFFSET_ASSERT(Unk_9b9ef0_System, field_548, 0x548);

struct Unk_9b9ef0_Self {
    u8 _0[0x8];
    Unk_9b9ef0_System* field_8;
    u8 _10[0x10];
    Unk_9b9ef0_Item field_20[5];
};

// What the callable that Unk_9b9ef0 sets captures.
struct Unk_9bb9b0_Captures {
    Unk_9b9ef0_Self* field_0;
    void* field_8;
    s32 field_10;
};

#pragma GCC visibility push(hidden)
void Unk_9bb9b0(Unk_9bb9b0_Captures* captures);
#pragma GCC visibility pop

// As Unk_5dd790_Load (src/unsorted/Unk_5dd790.h), with the holder looked up each time.
static void Unk_Load(Unk_9b9ef0_Self* self,
                     s64 index,
                     const Unk_23f4660_Name& name,
                     void* heap,
                     void* archive) {
    self->field_20[index].field_0.field_8 =
        Unk_239a528_LoadNamed<Unk_23a1db8>(Unk_24ba738, 0, name, 0, heap, archive);
    Unk_239a418_Ref<Unk_5dd790_File> file(
        static_cast<Unk_5dd790_File*>(self->field_20[index].field_0.field_8.m_ptr));
    if (file.m_ptr) {
        if (self->field_20[index].field_0.field_10.field_0 ||
            self->field_20[index].field_0.field_90.field_0)
            Unk_5e2930(file.m_ptr, self->field_20 + index, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// 0x71009bb9b0
void Unk_9bb9b0(Unk_9bb9b0_Captures* captures) {
    Unk_9b9ef0_Self* self = captures->field_0;
    Unk_239a418* object = self->field_20[captures->field_10].field_110.field_8.m_ptr;
    Unk_5e3870 list(object,
                    static_cast<const u8*>(static_cast<Unk_5dd790_File*>(object)->field_190));
    Unk_Load(self, captures->field_10,
             Unk_9bad50(Unk_9bad50_Tag(), self->field_20[captures->field_10].field_22c),
             captures->field_8, &list);
}

struct Unk_9bbb50;
struct Unk_9bbb70;
#pragma GCC visibility push(hidden)
void Unk_9bbb40_update();
void Unk_9bbb50_set(const Unk_9bbb50* self, Unk_9bbb50* value);
void Unk_9bbb70_set(const Unk_9bbb70* self, Unk_9bbb70* value);
#pragma GCC visibility pop

u8 Unk_981b70(Unk_23c4ef0_Poke* poke);
u16 Unk_95c030(u64 system, u16 effect);
// A path with its extension replaced (src/unsorted/Unk_96d3a0.cpp).
Unk_23f4660_Name Unk_96d3a0(void* path, void* extension, u32 kind);
// The path of the archive of a name.
Unk_23f4660_Name Unk_94b320(u64 system, void* name);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<void*>(static_cast<const void*>(&object));
}

// The path's characters: its string's, or the ones it was made from.
inline const char* const& Unk_Chars(const Unk_23f4660_Name& path) {
    return path.field_18 ? Unk_5e20_Chars(reinterpret_cast<const Unk_d0c0_String&>(path.field_0))
                         : path.field_10;
}

inline Unk_23f4660_Name Unk_WithoutExtension(const Unk_23f4660_Name& path) {
    if (path.field_18) {
        const char* chars = Unk_Chars(path);
        return Unk_96d3a0(&chars, const_cast<char*>(""), path.field_28);
    }
    Unk_23f4660_Name empty;
    return empty;
}

inline const char* Unk_BaseName(const Unk_23f4660_Name& path) {
    const char* slash = strrchr(Unk_Chars(path), '/');
    return slash ? slash + 1 : nullptr;
}

// A name made from characters.
struct Unk_5e20_Text {
    explicit Unk_5e20_Text(const char* chars) : Unk_5e20_Text(chars, strlen(chars)) {}
    Unk_5e20_Text(const char* chars, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(chars)), field_8(chars), field_10(length) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

// The other path taken over.
inline void Unk_Move(Unk_23f4660_Name& to, Unk_23f4660_Name&& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    Unk_23f4660_Name::Release(to.field_20);
    to.field_20 = from.field_20;
    from.field_20 = nullptr;
    to.field_28 = from.field_28;
    if (from.field_18) {
        Unk_23f4660_Name::Release(to.field_0);
        Unk_239a418* string = from.field_0;
        from.field_0 = nullptr;
        to.field_0 = string;
    } else {
        to.field_0 = from.field_0;
    }
}

// 0x71009b9ef0
void Unk_9b9ef0(Unk_9b9ef0_Self* self) {
    void* heap = self->field_8->field_d8;
    for (s64 i = 0; i != 5; ++i) {
        if (self->field_20[i].field_22c == 0xea)
            continue;
        // The Pokemon it's for, if any.
        Unk_239a418_Ref2<Unk_239a418> poke;
        if (self->field_20[i].field_228 != 0xff) {
            poke = self->field_8->field_548[self->field_20[i].field_228];
            if (poke.m_ptr && reinterpret_cast<Unk_23c4ef0_Poke*>(poke.m_ptr)->vf50() &&
                Unk_981b70(reinterpret_cast<Unk_23c4ef0_Poke*>(poke.m_ptr)))
                self->field_20[i].field_22c =
                    Unk_95c030(reinterpret_cast<u64>(self->field_8), self->field_20[i].field_22c);
        }
        Unk_23f4660_Name path = Unk_9bad50(Unk_9bad50_Tag(), self->field_20[i].field_22c);
        Unk_23f4660_Name archive = Unk_WithoutExtension(path);
        Unk_Move(archive, Unk_94b320(reinterpret_cast<u64>(self->field_8),
                                     Unk_AddressOf(Unk_5e20_Text(Unk_BaseName(archive)))));
        Unk_5dd790_Request(self->field_20[i].field_110, archive, heap);
        self->field_20[i].field_110.Unk_SetLoaded(Unk_add740_Callable::Unk_OfAll(
            Unk_9bb9b0_Captures{self, heap, static_cast<s32>(i)}, Unk_9bb9b0, Unk_9bbb40_update,
            Unk_9bbb50_set, Unk_9bbb70_set));
    }
}
