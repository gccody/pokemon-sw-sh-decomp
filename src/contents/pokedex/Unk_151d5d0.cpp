// Scope: common
//
// The lists the Pokedex shows in every language, and their messages: loading them one step at a
// time, and taking them down. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_13083a0;
struct Unk_14d6820;
struct Unk_14d6890;

class Unk_242f498 : public Unk_239a418 {
public:
    Unk_242f498();
    u8 _x[0x100 - sizeof(Unk_239a418)];
};
extern template Unk_242f498* Unk_New::Create<Unk_242f498>(Unk_239a418_Allocator*);
void Unk_1307de0(void* self, void* name, u32 language, bool arg3);
bool Unk_1308340(void*);
bool Unk_13083a0_check(const Unk_13083a0*);
void Unk_14d6130(void* self, u64 heap);
void Unk_14d6770(void* list, bool, u32 language);
bool Unk_14d6820_check(const Unk_14d6820* list);
void Unk_14d6840(void* list);
bool Unk_14d6890_check(const Unk_14d6890* list);
void Unk_14d68a0(void* list);

// A list (vtable 0x7102443b20), with Unk_239a418's fields.
struct alignas(0x10) Unk_2443b20 {
    Unk_2443b20(u64 heap) { Unk_14d6130(this, heap); }

    void* _0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x180 - 0x28];
};
PKMN_SIZE_ASSERT(Unk_2443b20, 0x180);

struct Unk_27f1ce8_Type {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x78];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_27f1ce8_Type, field_88, 0x88);
extern Unk_27f1ce8_Type* Unk_27f1ce8;

// What's shown in a language.
struct Unk_151d5d0_Language {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_242f498> field_8;
    Unk_239a418_Ref2<Unk_242f498> field_10;
    Unk_239a418_Ref2<Unk_242f498> field_18;
    Unk_239a418_Ref2<Unk_242f498> field_20;
    Unk_239a418_Ref2<Unk_242f498> field_28;
    u32 field_30 = 10;  // the language
};
PKMN_SIZE_ASSERT(Unk_151d5d0_Language, 0x38);

struct Unk_2447af8_Entry {
    u64 field_0 = 0xcbf29ce484222645;
    u32 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_2447af8_Entry, 0x10);
PKMN_OFFSET_ASSERT(Unk_2447af8_Entry, field_8, 0x8);

class Unk_2447af8 : public Unk_23f4318 {
public:
    explicit Unk_2447af8(u64 arg);
    ~Unk_2447af8() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_60 = 0;
    u32 field_68 = 0;
    u32 field_6c = 1;
    u32 field_70[4]{};
    void* field_80 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_88[4];
    u8 field_a8[0x640]{};
    Unk_239a418_Ref2<Unk_239a418> field_6e8;
    u32 field_6f0 = 0;
    u16 field_6f4 = 0;
    u32 field_6f8 = 0;
    u8 field_6fc = 0;
    u8 field_6fd = 0;
    u32 field_700 = 0;
    u32 field_704 = 0;
    s32 field_708 = -1;
    u32 field_70c = 0;
    bool field_710 = false;
    u8 _711[0x1f];
    u32 field_730 = 0;
    bool field_734 = false;
    Unk_239a418_Ref<Unk_239a418> field_738;
    u32 field_740 = 0;
    Unk_2447af8_Entry field_748[49];
    u32 field_a58 = 0;
    bool field_a5c = false;
    Unk_151d5d0_Language field_a60[8];
    u16 field_c20 = 0;
    u8 field_c22 = 0;
    u8 field_c23 = 0;
};
PKMN_SIZE_ASSERT(Unk_2447af8, 0xc28);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_c20, 0xc20);

// 0x710151bfb0 (Shield 0x710151c050)
Unk_2447af8::Unk_2447af8(u64 arg) : Unk_23f4318(reinterpret_cast<void*>(arg)), field_748() {}

// The language functions only use the tail of the app.
struct Unk_151d5d0_Self {
    u8 _0[0xa60];
    Unk_151d5d0_Language field_a60[8];
    u16 field_c20;  // the language that's loading
    u8 field_c22;   // its step
    u8 field_c23;   // the step taking them down
};
PKMN_OFFSET_ASSERT(Unk_151d5d0_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_151d5d0_Self, field_c20, 0xc20);

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

// 0x710151d5d0
void Unk_151d5d0(Unk_151d5d0_Self* self) {
    const size_t index = self->field_c20;
    if (index >= 8)
        return;
    const u64 heap = Unk_27f1ce8->field_88;
    Unk_151d5d0_Language& language = self->field_a60[index];
    switch (self->field_c22) {
        case 0:
            language.field_0 = Unk_239a418_Ref2<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
                Unk_New().Create<Unk_2443b20>(Unk_27f1ce8->field_8, heap)));
            Unk_14d6770(language.field_0.m_ptr, false, language.field_30);
            self->field_c22++;
        case 1:
            if (!Unk_14d6820_check(reinterpret_cast<const Unk_14d6820*>(language.field_0.m_ptr)))
                return;
            Unk_14d68a0(language.field_0.m_ptr);
            self->field_c22++;
        case 2:
            language.field_8 = Unk_239a418_Ref2<Unk_242f498>(
                Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(heap)));
            Unk_1307de0(language.field_8.m_ptr,
                        Unk_AddressOf(Unk_5cfaf0_Name("common/pokedex.dat")), language.field_30,
                        true);
            self->field_c22++;
        case 3:
            if (!Unk_1308340(language.field_8.m_ptr))
                return;
            self->field_c22++;
        case 4:
            language.field_10 = Unk_239a418_Ref2<Unk_242f498>(
                Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(heap)));
            Unk_1307de0(language.field_10.m_ptr,
                        Unk_AddressOf(Unk_5cfaf0_Name("common/zkn_form.dat")), language.field_30,
                        true);
            self->field_c22++;
        case 5:
            if (!Unk_1308340(language.field_10.m_ptr))
                return;
            self->field_c22++;
        case 6:
            language.field_18 = Unk_239a418_Ref2<Unk_242f498>(
                Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(heap)));
            Unk_1307de0(language.field_18.m_ptr,
                        Unk_AddressOf(Unk_5cfaf0_Name("common/zkn_type.dat")), language.field_30,
                        true);
            self->field_c22++;
        case 7:
            if (!Unk_1308340(language.field_18.m_ptr))
                return;
            self->field_c22++;
        case 8:
            language.field_20 = Unk_239a418_Ref2<Unk_242f498>(
                Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(heap)));
            Unk_1307de0(language.field_20.m_ptr,
                        Unk_AddressOf(Unk_5cfaf0_Name("common/zkn_height.dat")), language.field_30,
                        true);
            self->field_c22++;
        case 9:
            if (!Unk_1308340(language.field_20.m_ptr))
                return;
            self->field_c22++;
        case 10:
            language.field_28 = Unk_239a418_Ref2<Unk_242f498>(
                Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(heap)));
            Unk_1307de0(language.field_28.m_ptr,
                        Unk_AddressOf(Unk_5cfaf0_Name("common/zkn_weight.dat")), language.field_30,
                        true);
            self->field_c22++;
        case 11:
            if (!Unk_1308340(language.field_28.m_ptr))
                return;
            self->field_c20++;
            self->field_c22 = 0;
    }
}

// 0x710151db90
bool Unk_151db90(Unk_151d5d0_Self* self) {
    switch (self->field_c23) {
        case 0:
            for (s32 i = 0; i < 8; ++i) {
                if (self->field_a60[i].field_0.m_ptr &&
                    !Unk_14d6820_check(
                        reinterpret_cast<const Unk_14d6820*>(self->field_a60[i].field_0.m_ptr)))
                    return false;
            }
            self->field_c23++;
        case 1:
            for (s32 i = 0; i < 8; ++i) {
                if (self->field_a60[i].field_0.m_ptr)
                    Unk_14d6840(self->field_a60[i].field_0.m_ptr);
            }
            self->field_c23++;
        case 2:
            for (s32 i = 0; i < 8; ++i) {
                if (self->field_a60[i].field_8.m_ptr &&
                    !Unk_13083a0_check(
                        reinterpret_cast<const Unk_13083a0*>(self->field_a60[i].field_8.m_ptr)))
                    return false;
                if (self->field_a60[i].field_10.m_ptr &&
                    !Unk_13083a0_check(
                        reinterpret_cast<const Unk_13083a0*>(self->field_a60[i].field_10.m_ptr)))
                    return false;
                if (self->field_a60[i].field_18.m_ptr &&
                    !Unk_13083a0_check(
                        reinterpret_cast<const Unk_13083a0*>(self->field_a60[i].field_18.m_ptr)))
                    return false;
                if (self->field_a60[i].field_20.m_ptr &&
                    !Unk_13083a0_check(
                        reinterpret_cast<const Unk_13083a0*>(self->field_a60[i].field_20.m_ptr)))
                    return false;
                if (self->field_a60[i].field_28.m_ptr &&
                    !Unk_13083a0_check(
                        reinterpret_cast<const Unk_13083a0*>(self->field_a60[i].field_28.m_ptr)))
                    return false;
            }
            self->field_c23++;
        case 3:
            for (s32 i = 0; i < 8; ++i) {
                if (self->field_a60[i].field_0.m_ptr &&
                    !Unk_14d6890_check(
                        reinterpret_cast<const Unk_14d6890*>(self->field_a60[i].field_0.m_ptr)))
                    return false;
            }
            self->field_c23++;
        case 4:
            for (s32 i = 0; i < 8; ++i) {
                Unk_239a418_Ref2<Unk_239a418>().Swap(self->field_a60[i].field_0);
                Unk_239a418_Ref2<Unk_242f498>().Swap(self->field_a60[i].field_8);
                Unk_239a418_Ref2<Unk_242f498>().Swap(self->field_a60[i].field_10);
                Unk_239a418_Ref2<Unk_242f498>().Swap(self->field_a60[i].field_18);
                Unk_239a418_Ref2<Unk_242f498>().Swap(self->field_a60[i].field_20);
                Unk_239a418_Ref2<Unk_242f498>().Swap(self->field_a60[i].field_28);
            }
            self->field_c23++;
        case 5:
            return true;
    }
    return false;
}
