// Scope: common
// A step of an event: the player's object is given a part (Unk_23ecab8), 41 steps later a request
// is made with the saved area and spot, and it's done while the object has such a part.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_27effd0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27f0240 {
    static const Unk_239a418_Type* Unk_GetType();  // 0x71013d28e0
};

class alignas(16) Unk_23ecab8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
    Unk_23ecab8();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();

    u8 _60[0x10];
    void* field_70;
    u8 _78[0x48];
};
PKMN_SIZE_ASSERT(Unk_23ecab8, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ecab8, field_70, 0x70);
extern template Unk_23ecab8* Unk_New::Create<Unk_23ecab8>(Unk_239a418_Allocator*);

// The insertion of a reference into a vector of them (src/unsorted/Unk_13ca950.h; the allocator's
// header is another one here).
struct Unk_13ca950_T {
    void* f0;
};
using Unk_13ca950_Vector = std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>;
extern template Unk_13ca950_Vector::iterator Unk_13ca950_Vector::insert(const_iterator,
                                                                        Unk_13ca950_T&&);
inline void Unk_13ca950_Insert(void* vector, void* position, void* reference) {
    static_cast<Unk_13ca950_Vector*>(vector)->insert(
        reinterpret_cast<const Unk_13ca950_Vector::const_iterator&>(position),
        std::move(*static_cast<Unk_13ca950_T*>(reference)));
}

void Unk_d64750(void* part, u32, u32, f32);

class Unk_23ea168;
template <class T>
bool Unk_61a530(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23ea168>(Unk_239a498* object);

// A part of an object: its interface at +0x50, as a member (as Unk_98a420_Object's).
struct Unk_d63d00_Part {
    u8 _0[0x50];
    Unk_239a498 field_50;
};

// An object of the field: what allocates its parts, and the parts.
class Unk_d63d00_Object {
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
    virtual bool vf17();

    template <class T>
    T* Unk_Add() {
        if (field_1f8 == nullptr)
            return nullptr;
        T* part = Unk_New().Create<T>(field_1f8);
        if (part != nullptr)
            static_cast<Unk_239a458*>(part)->vf4();
        part->field_70 = this;
        part->vf7();
        Unk_d63d00_Part** begin = field_208;
        {
            Unk_239a418_Ref<T> copy(part);
            Unk_13ca950_Insert(&field_208, begin, &copy);
        }
        static_cast<Unk_239a458&>(*part).vf5();
        return part;
    }
    template <class T>
    bool Unk_Has() const {
        for (Unk_d63d00_Part **part = field_208, **end = field_210; part != end; ++part) {
            Unk_239a498* interface = &(*part)->field_50;
            if (Unk_IsKind<T>(interface->vf_type()))
                return true;
        }
        return false;
    }

    u8 _8[0x48];
    Unk_239a498 field_50;
    u8 _58[0x1f8 - 0x58];
    Unk_239a418_Allocator* field_1f8;
    u8 _200[8];
    Unk_d63d00_Part** field_208;
    Unk_d63d00_Part** field_210;
    u8 _218[0x390 - 0x218];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_d63d00_Object, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d63d00_Object, field_390, 0x390);

struct Unk_d63d00_Manager {
    u8 _0[0xb0];
    Unk_d63d00_Object** field_b0;
    Unk_d63d00_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d63d00_Manager, field_b0, 0xb0);
extern Unk_d63d00_Manager* Unk_27d6158;

// The player's object.
static inline Unk_d63d00_Object* Unk_d63d00_Player() {
    Unk_d63d00_Manager* manager = Unk_27d6158;
    for (Unk_d63d00_Object **object = manager->field_b0, **end = manager->field_b8; object != end;
         ++object) {
        Unk_239a498* interface = &(*object)->field_50;
        if (Unk_61a530<Unk_23ea168>(interface) && !(*object)->vf17())
            return reinterpret_cast<Unk_d63d00_Object*>(reinterpret_cast<u64>(interface) - 0x50);
    }
    return nullptr;
}
u64 Unk_969be0(void* manager, void* out);

static inline Unk_d63d00_Object* Unk_d63d00_Current() {
    u8 out[8];
    return reinterpret_cast<Unk_d63d00_Object*>(Unk_969be0(Unk_27d6158, out));
}

struct Unk_d63d00_Areas : Unk_239a418 {
    u8 _60[0x558 - 0x60];
    Unk_239a660* field_558;
};
PKMN_OFFSET_ASSERT(Unk_d63d00_Areas, field_558, 0x558);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_d63d00_Areas> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_d63d00_Saved : Unk_239a418 {
    u8 _60[0x10];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_d63d00_Saved, field_70, 0x70);
struct Unk_24ba4e0_Type {
    u8 _0[0x1c0];
    Unk_239a418_Ref<Unk_d63d00_Saved> field_1c0;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// Where the game was saved: the area and the spot in it.
static inline void Unk_d63d00_GetSpot(u64& area, u64& spot) {
    Unk_239a418_Ref<Unk_d63d00_Saved> saved = Unk_24ba4e0->field_1c0;
    area = saved.m_ptr->field_70;
    spot = saved.m_ptr->field_78;
}

void* Unk_e905e0(void* areas, void* name, void* key);
const Unk_5e7640_String& Unk_13f6520();
static inline Unk_5cfaf0_Name Unk_d63d00_NameOf(const Unk_d63d00_Areas* areas,
                                                const Unk_5cfaf0_Name& name) {
    Unk_5e7640_String text =
        areas->field_558 != nullptr ? areas->field_558->Unk_5e7a30(name) : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String*>(&text)->Unk_5cfaf0();
}

// A place: the area's document and name, and where in it (src/unsorted/Unk_c60a50.cpp).
struct Unk_c60e50 {
    Unk_c60e50();
    void Unk_c60f40(const Unk_5cfaf0_Name& name, u64 hash, f32 a, f32 b, u64 hash2);
    u64 _0[0x90 / 8];
};
// What's asked for (as src/unsorted/Unk_d71d80.cpp's).
struct Unk_d63d00_Request {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u64 field_8;
    Unk_c60e50 field_10;
    u32 field_a0 = 0x10100;
    u16 field_a4 = 0;
    u32 field_a8 = static_cast<u32>(-1);
    u64 field_b0 = 0xcbf29ce484222645;
    u64 field_b8;
    u64 field_c0 = 0;
    u64 field_c8 = 0;
    u64 field_d0 = 0xcbf29ce484222645;
    const char* field_d8 = "";
    u64 field_e0 = 0;
    Unk_239a418_Ref<Unk_239a418> field_e8;
    bool field_f0 = false;
    u8 _f1[0x17];  // as big as this: the frame shows it
};
Unk_239a418_Ref<Unk_239a418> Unk_d7eea0(void* request);

class Unk_23ec9e8 : public Unk_23f4e40 {
public:
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    u64 field_88;
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_23ec9e8, field_94, 0x94);

// 0x7100d63d00
u32 Unk_23ec9e8::vf9(Unk_23f4e40_Context* /*context*/) {
    Unk_239a418_Ref<Unk_d63d00_Areas> areas = Unk_24ba5a8->field_90;
    switch (field_94) {
        case 1: {
            field_90 = 0;
            field_94 = 2;
            Unk_d64750(Unk_d63d00_Player()->Unk_Add<Unk_23ecab8>(), 1, 60, 0.0f);
            return 0;
        }
        case 2:
            if (++field_90 >= 41)
                field_94 = 5;
            return 0;
        case 5: {
            Unk_c60e50 place;
            u64 area = 0;
            u64 spot;
            u64 key = 0;
            Unk_d63d00_GetSpot(area, spot);
            Unk_d63d00_Object* object = Unk_d63d00_Current();
            if (object != nullptr && (object->field_390 == 0xdf864be11fd1f902 ||
                                      object->field_390 == 0xdf864ae11fd1f74f)) {
                area = 0x019b5dc049d8cb3e;
                spot = 0xeeb2e8e0ca20d1f9;
            }
            Unk_e905e0(areas.m_ptr, &area, &key);
            Unk_5cfaf0_Name name =
                Unk_d63d00_NameOf(areas.m_ptr, reinterpret_cast<const Unk_5cfaf0_Name&>(key));
            place.Unk_c60f40(name, area, 0.0f, 1.0f, spot);
            Unk_d63d00_Request request;
            request.field_10 = place;
            request.field_a8 = 8;
            request.field_0 = 9;
            request.field_b0 = field_88;
            Unk_d7eea0(&request);
            field_94 = 6;
            return 0;
        }
        case 6:
            field_94 = 7;
            return 0;
        case 7:
            return Unk_d63d00_Player()->Unk_Has<Unk_23ecab8>();
    }
    return 1;
}
