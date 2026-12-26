// Scope: common
// Starting a battle: its stage (the background of the place the player is at,
// with the weather over it) and the enemy's side, given to the battle's
// setup. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_24ba6f8_Queue.h"
#include "unsorted/Unk_5e7640.h"

struct Unk_d738b0_Request {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u64 field_18;
    s32 field_20;
    s32 field_24;
};
PKMN_SIZE_ASSERT(Unk_d738b0_Request, 0x28);
struct Unk_d74aa0_Request {
    u64 field_0;
    u32 field_8;
};

struct Unk_8e1ef0_Steps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_8e1ef0_Steps* Unk_24ba560;

// A hashed name: its hash, characters and their count, and what keeps them.
struct Unk_8a9570_Name {
    Unk_8a9570_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    Unk_8a9570_Name& operator=(const Unk_8a9570_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        return *this;
    }
    static const Unk_8a9570_Name& Default() {
        static const Unk_8a9570_Name s_default;
        return s_default;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

// The pokemon a battle in the field is started with.
class Unk_d789d0_Target : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x78 - 0x68];
    u8 field_78[0xb0 - 0x78];
    s32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d789d0_Target, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d789d0_Target, field_b0, 0xb0);
struct Unk_24ba5a8_Field90_60 {
    u8 _0[0x668];
    Unk_239a418_Ref<Unk_d789d0_Target> field_668;
};
class Unk_24ba5a8_Field90 : public Unk_239a418 {
public:
    Unk_24ba5a8_Field90_60* field_60;
    u8 _68[0x558 - 0x68];
    Unk_239a660* field_558;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Field90, field_558, 0x558);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

s32 Unk_d63270();
u64 Unk_d25c50();
u64 Unk_d79910();
const Unk_5e7640_String& Unk_13f6520();
void* Unk_e87600(void* a0, void* a1);
void Unk_7f4a10(void* a0, void* a1, Unk_239a418_Handle& a2, u32 a3, void* a4, u32 a5, void* a6);
void Unk_7f4b10(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                u32 a3,
                u32 a4,
                void* a5,
                u32 a6,
                void* a7);
void Unk_7f4c30(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                u32 a3,
                u32 a4,
                u32 a5,
                void* a6,
                u32 a7,
                u64 a8);
void Unk_7f6c00(void* a0, u64 a1, void* a2, void* a3, u32 a4, void* a5);
Unk_5cfaf0_Name Unk_ca4e30(Unk_d789d0_Target& a0);

struct Unk_d783e0_Request {
    u8 _0[0x280];
    u64 field_280;
    u64 field_288;
};
struct Unk_d783e0_Self {
    u8 _0[0x128];
    s32 field_128;
    s32 field_12c;
    u64 field_130;
};
class Unk_27d6158_Object {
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

    u8 _8[0x48];
    u8 field_50[8];
};
struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_27d6158_Object** field_b0;
    Unk_27d6158_Object** field_b8;
};
extern Unk_27d6158_Data* Unk_27d6158;
struct Unk_24ba6f8_Data {
    u8 _0[0x50];
    Unk_24ba6f8_Queue field_50;
};
extern Unk_24ba6f8_Data* Unk_24ba6f8;
void Unk_cde050(void* a0, void* a1, Unk_239a4c0_Ref<Unk_23a7be8> a2);
u64 Unk_d28d20(void* a0);
bool Unk_d465d0(void* a0, s32 a1);
void Unk_d79aa0(void* a0, const Unk_239a4c0_Ref<Unk_23a7be8>& a1, void* a2, const u64& a3);
void Unk_7f47e0(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                Unk_23a7be8* a3,
                void* a4,
                u32 a5,
                u64 a6,
                void* a7,
                void* a8);

namespace pkmn {
u8 GetVersion();
}

struct Unk_d79aa0_Self {
    u8 _0[0x110];
    void* field_110;  // the table of the story's battles
    u64 field_118;    // which one
    u32 field_120;
    u8 _124[0x13f - 0x124];
    bool field_13f;
    u8 _140[0x145 - 0x140];
    bool field_145;
};
PKMN_OFFSET_ASSERT(Unk_d79aa0_Self, field_13f, 0x13f);
PKMN_OFFSET_ASSERT(Unk_d79aa0_Self, field_145, 0x145);
struct Unk_d79aa0_Entry {
    u64 field_0[8];
    u32 field_40;  // what kind of battle it is
    u32 field_44;
    u64 field_48[4];
};
PKMN_SIZE_ASSERT(Unk_d79aa0_Entry, 0x68);
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
class Unk_23e36f8 : public Unk_239a418 {};
extern template Unk_23e36f8* Unk_New::Create<Unk_23e36f8>(Unk_239a418_Allocator*);
void* Unk_de96f0(void* table, void* name);
u32 Unk_135a760(void* save, u64 name);
void Unk_cdd6b0(void* self);
void Unk_cddd90(void* self, void* entry);
void Unk_7f59c0(void* a0, Unk_239a418_Handle& a1, u64 a2, void* a3, void* a4);
void Unk_7f5a90(void* a0, Unk_239a418_Handle& a1, u64 a2, void* a3, void* a4);
void Unk_7f5b60(void* a0, Unk_239a418_Handle& a1, void* a2, u32 a3, void* a4, void* a5);
void Unk_7f5d30(void* a0,
                Unk_239a418_Handle& a1,
                void* a2,
                Unk_23a7be8& a3,
                Unk_23a7be8& a4,
                u32 a5,
                void* a6,
                void* a7);
void Unk_7f5f60(void* a0, Unk_239a418_Handle& a1, u64 a2, u32 a3, void* a4, void* a5);
void Unk_7f6110(void* a0, Unk_239a418_Handle& a1, void* a2, void* a3, void* a4);
void Unk_7f62c0(void* a0,
                Unk_239a418_Handle& a1,
                void* a2,
                u32 a3,
                u32 a4,
                u32 a5,
                void* a6,
                void* a7);
void Unk_7f64d0(void* a0, Unk_239a418_Handle& a1, Unk_23a7be8* a2, void* a3, void* a4);

namespace {

// A place's background, read by its name.
struct Unk_d77d50_Background {
    Unk_d77d50_Background() {
        field_0 = false;
        field_2 = 0;
        field_4 = 0;
        field_5 = false;
        field_6 = false;
        field_7 = false;
        field_8 = false;
        field_10[0] = vdupq_n_f32(0.0f);
        for (s32 i = 1; i < 16; ++i)
            field_10[i] = field_10[0];
        field_110 = 0xcbf29ce484222645;
        field_118 = Unk_8a9570_Name::Default();
        field_138 = 0;
        field_139 = 0;
    }

    void Unk_Load(Unk_5cfaf0_Name name) { Unk_e87600(&name, this); }

    bool field_0;
    u16 field_2;
    u8 field_4;
    bool field_5;
    bool field_6;
    bool field_7;
    bool field_8;
    float32x4_t field_10[16];
    u64 field_110;
    Unk_8a9570_Name field_118;
    u8 field_138;
    u8 field_139;
};

// It and what a battle adds to it.
struct Unk_d77d50_Stage {
    // No place, no weather.
    void Unk_Clear() {
        field_0.Unk_Load("NONE_NONE");
        field_140 = 0;
        field_141 = 0;
        field_142 = 0;
        field_143 = 0;
        field_144 = 0;
        field_146 = 0;
        field_148 = 0;
        field_14c = 0;
        field_150 = 0;
        field_154 = 0;
    }

    void Unk_SetWeather(s32 weather) {
        if (weather > 14)
            field_141 = weather - 15;
        else
            field_141 = weather;
        switch (weather) {
            case 0:
            case 1:
                field_140 = 0;
                break;
            case 4:
            case 5:
                field_140 = 3;
                break;
            case 2:
                field_140 = 2;
                break;
            case 3:
                field_140 = 2;
                field_142 = 3;
                break;
            case 8:
                field_140 = 0;
                field_142 = 2;
                break;
            case 7:
                field_140 = 4;
                break;
            case 6:
                field_140 = 1;
                break;
        }
    }

    Unk_d77d50_Background field_0;
    u8 field_140;
    u8 field_141;
    u8 field_142;
    u8 field_143;
    u8 field_144;
    u16 field_146;
    u16 field_148;
    u32 field_14c;
    u32 field_150;
    u8 field_154;
};
PKMN_SIZE_ASSERT(Unk_d77d50_Stage, 0x160);

// The text with a name, as a name.
inline Unk_5cfaf0_Name Text(const Unk_24ba5a8_Field90* player, const u64& name) {
    Unk_5e7640_String text =
        player->field_558 != nullptr
            ? player->field_558->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
            : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String*>(&text)->Unk_5cfaf0();
}

// What a request's options are in the setup.
inline void SetOptions(Unk_24ba6f8_Queue* queue, const u32& options) {
    if (options & 2)
        queue->field_a60 |= 0x2200;
    if (options & 4)
        queue->field_a60 |= 0x10;
    if (options & 8)
        queue->field_a60 |= 0x10000;
    if (options & 0x20)
        queue->field_a60 |= 0x800000;
    if (options & 0x80)
        queue->field_a60 |= 0x100000;
    if (options & 0x40)
        queue->field_a60 |= 0x1000000;
    if (options & 0x10)
        queue->field_a60 |= 0x400000;
    if (options & 0x100)
        queue->field_a60 |= 0x4000000;
}

// The player's object in the field.
inline u64 FindPlayer() {
    for (Unk_27d6158_Object **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        const u64 player = Unk_d28d20((*it)->field_50);
        if (player != 0 && !(*it)->vf17())
            return player;
    }
    return 0;
}

}  // namespace

// 0x7100d77d50
void Unk_d77d50(Unk_d738b0_Request* request, Unk_24ba6f8_Queue* queue, void* arg) {
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = Unk_24ba5a8->field_90;
    u64 place = Unk_d79910();
    if (request->field_18 != 0xcbf29ce484222645)
        place = request->field_18;
    if (arg != nullptr)
        *static_cast<u64*>(arg) = place;
    const Unk_5cfaf0_Name name = Text(player.m_ptr, place);
    stage.field_0.Unk_Load(name);
    stage.Unk_SetWeather(Unk_d63270());
    switch (request->field_0) {
        case 0: {
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f4a10(queue, data, *handle.Get(), request->field_8, &stage, 0, allocator);
            break;
        }
        case 1:
            if (request->field_4 == 0) {
                Unk_24ba5a8_Field90* own = data->field_90.m_ptr;
                if (request->field_c != 0) {
                    Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90(own);
                    Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
                    Unk_7f4b10(queue, data, *handle.Get(), request->field_8, request->field_c,
                               &stage, 1, allocator);
                } else {
                    Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
                    Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
                    Unk_7f4a10(queue, data, *handle.Get(), request->field_8, &stage, 1, allocator);
                }
            } else {
                Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
                Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
                Unk_7f4c30(queue, data, *handle.Get(), request->field_4, request->field_8,
                           request->field_c, &stage, 1, reinterpret_cast<u64>(allocator));
            }
            break;
    }
    const u64 map = Unk_d25c50();
    if (map == 0x5da9396aa5fce487 || map == 0x928ff788573e04dd)
        queue->field_a60 |= 0x20000;
    SetOptions(queue, request->field_10);
    queue->field_acc = request->field_24;
}

// 0x7100d783e0
void Unk_d783e0(void* a0, void* a1) {
    Unk_d783e0_Self* self = static_cast<Unk_d783e0_Self*>(a0);
    Unk_d783e0_Request** request = static_cast<Unk_d783e0_Request**>(a1);
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_239a4c0_Ref<Unk_23a7be8> object(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_cde050(*request, allocator, object);
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = Unk_24ba5a8->field_90;
    self->field_130 = Unk_d79910();
    if ((*request)->field_280 != 0xcbf29ce484222645)
        self->field_130 = (*request)->field_280;
    const Unk_5cfaf0_Name name = Text(player.m_ptr, self->field_130);
    stage.field_0.Unk_Load(name);
    stage.Unk_SetWeather(Unk_d63270());
    u64 music = (*request)->field_288;
    if (music == 0xcbf29ce484222645)
        music = 0x48232cc4d6902eac;
    const u64 key = music;
    if (self->field_12c == 4) {
        Unk_d79aa0(self, object, &stage, key);
        return;
    }
    {
        void* queue = &Unk_24ba6f8->field_50;
        Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
        Unk_7f47e0(queue, data, *handle.Get(), object.m_ptr, &stage, 0, music, allocator,
                   allocator);
    }
    const u64 found = FindPlayer();
    if (found != 0 && Unk_d465d0(reinterpret_cast<void*>(found), 2))
        Unk_24ba6f8->field_50.field_a60 |= 2;
    if (self->field_128 == 1)
        Unk_24ba6f8->field_50.field_a60 |= 1;
}

// 0x7100d789d0
void Unk_d789d0(void* a0, u64* a1) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a0);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = Unk_24ba5a8->field_90;
    u64 place = Unk_d79910();
    if (a1 != nullptr)
        *a1 = place;
    const Unk_5cfaf0_Name name = Text(player.m_ptr, place);
    stage.field_0.Unk_Load(name);
    Unk_24ba5a8_Field90_60* scene =
        Unk_239a418_Ref<Unk_24ba5a8_Field90>(Unk_24ba5a8->field_90).m_ptr->field_60;
    Unk_239a418_Ref<Unk_d789d0_Target> target = scene->field_668;
    const u32 flag = target.m_ptr->field_b0 == 1;
    Unk_7f6c00(queue,
               reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(target.m_ptr->field_60).m_ptr),
               &target.m_ptr->field_78, &stage, flag, allocator);
    {
        Unk_5cfaf0_Name name = Unk_ca4e30(*target.Get());
        queue->field_330.Unk_Take(name);
    }
    SetOptions(queue, 2);
}

// 0x7100d78de0
void Unk_d78de0(Unk_d74aa0_Request* request, void* a1, bool flag) {
    Unk_24ba6f8_Queue* queue = static_cast<Unk_24ba6f8_Queue*>(a1);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = Unk_24ba5a8->field_90;
    const u64 place = Unk_d79910();
    const Unk_5cfaf0_Name name = Text(player.m_ptr, place);
    stage.field_0.Unk_Load(name);
    {
        Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
        Unk_7f4a10(queue, data, *handle.Get(), request->field_8, &stage, 0, allocator);
    }
    SetOptions(queue, 0x112);
    if (flag)
        queue->field_a60 |= 0x2000000;
    queue->field_a60 |= 0x8000000;
}

namespace {

// The save's work values, once there's a player.
inline Unk_239a418_Ref<Unk_239a418> Work() {
    Unk_239a418_Ref<Unk_24ba5a8_Field90> player = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

inline const Unk_d79aa0_Entry& Entry(void* table, const Unk_112dd40& name) {
    return *static_cast<Unk_d79aa0_Entry*>(Unk_de96f0(table, const_cast<Unk_112dd40*>(&name)));
}

inline u32 Friend() {
    Unk_239a418_Ref<Unk_239a418> work = Work();
    switch (Unk_135a760(work.m_ptr, 0xc0af8f3b3677602d)) {
        case 2:
            return 0x9b;
        case 1:
            return 0x9a;
        default:
            return 0x99;
    }
}

inline u32 Rival() {
    Unk_239a418_Ref<Unk_239a418> work = Work();
    switch (Unk_135a760(work.m_ptr, 0xc0af8f3b3677602d)) {
        case 0:
            return 0xe4;
        case 1:
            return 0xe5;
        case 2:
            return 0xe6;
        default:
            return 0x99;
    }
}

inline u32 VersionKind() {
    switch (pkmn::GetVersion()) {
        case 0x2c:
            return 0xda;
        case 0x2d:
            return 0x120;
        default:
            return 0xda;
    }
}

inline Unk_239a418_Ref<Unk_23e36f8> Maker(Unk_239a418_Allocator* allocator) {
    return Unk_239a418_Ref<Unk_23e36f8>(Unk_New().Create<Unk_23e36f8>(allocator));
}

}  // namespace

// 0x7100d79aa0: a battle of the story's, by what its entry in the table says
// it is.
void Unk_d79aa0(void* a0,
                const Unk_239a4c0_Ref<Unk_23a7be8>& party,
                void* stage,
                const u64& music) {
    Unk_d79aa0_Self* self = static_cast<Unk_d79aa0_Self*>(a0);
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    const Unk_d79aa0_Entry* entry =
        static_cast<Unk_d79aa0_Entry*>(Unk_de96f0(self->field_110, &self->field_118));
    switch (entry->field_40) {
        case 4: {
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f5a90(queue, *handle.Get(), reinterpret_cast<u64>(party.m_ptr), stage, allocator);
            break;
        }
        case 5: {
            const u32 kind = Friend();
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f5b60(queue, *handle.Get(), party.m_ptr, kind, stage, allocator);
            break;
        }
        case 6: {
            const u32 kind = Friend();
            Unk_d79aa0_Entry entry0 = Entry(self->field_110, "JK_K");
            Unk_239a418_Ref<Unk_23e36f8> maker0 = Maker(allocator);
            Unk_cdd6b0(maker0.m_ptr);
            Unk_cddd90(maker0.m_ptr, &entry0);
            Unk_239a4c0_Ref<Unk_23a7be8> party0(
                Unk_New().Create<Unk_23a7be8>(allocator, allocator));
            Unk_cde050(maker0.m_ptr, allocator, Unk_239a4c0_Ref<Unk_23a7be8>(party0.m_ptr));
            Unk_d79aa0_Entry entry1 = Entry(self->field_110, "JK_T");
            Unk_239a418_Ref<Unk_23e36f8> maker1 = Maker(allocator);
            Unk_cdd6b0(maker1.m_ptr);
            Unk_cddd90(maker1.m_ptr, &entry1);
            Unk_239a4c0_Ref<Unk_23a7be8> party1(
                Unk_New().Create<Unk_23a7be8>(allocator, allocator));
            Unk_cde050(maker1.m_ptr, allocator, Unk_239a4c0_Ref<Unk_23a7be8>(party1.m_ptr));
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f5d30(queue, *handle.Get(), party.m_ptr, *party0.m_ptr, *party1.m_ptr, kind, stage,
                       allocator);
            break;
        }
        case 7: {
            {
                void* queue = &Unk_24ba6f8->field_50;
                Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
                Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
                Unk_7f59c0(queue, *handle.Get(), reinterpret_cast<u64>(party.m_ptr), stage,
                           allocator);
            }
            self->field_13f = true;
            break;
        }
        case 8: {
            Unk_239a418_Ref<Unk_239a418> work = Work();
            u32 kind = Unk_135a760(work.m_ptr, 0x125ec4ca02dd636a);
            {
                void* queue = &Unk_24ba6f8->field_50;
                Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
                Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
                Unk_7f5f60(queue, *handle.Get(), reinterpret_cast<u64>(party.m_ptr), kind, stage,
                           allocator);
            }
            self->field_145 = true;
            break;
        }
        case 9: {
            const u32 kind = Rival();
            const u32 other = VersionKind();
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f62c0(queue, *handle.Get(), party.m_ptr, kind, 0xd9, other, stage, allocator);
            break;
        }
        case 10: {
            const u32 kind = Rival();
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f62c0(queue, *handle.Get(), party.m_ptr, kind, 0xd9, 0xdb, stage, allocator);
            break;
        }
        case 11: {
            const u32 kind = Rival();
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f62c0(queue, *handle.Get(), party.m_ptr, kind, 0xd9, 0xdc, stage, allocator);
            break;
        }
        case 12: {
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f6110(queue, *handle.Get(), party.m_ptr, stage, allocator);
            break;
        }
        case 13: {
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f64d0(queue, *handle.Get(), party.m_ptr, stage, allocator);
            break;
        }
        default: {
            void* queue = &Unk_24ba6f8->field_50;
            Unk_239a418_Ref<Unk_24ba5a8_Field90> field_90 = data->field_90;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_90.Get()->m_handle;
            Unk_7f47e0(queue, data, *handle.Get(), party.m_ptr, stage, 0, music, allocator,
                       allocator);
            break;
        }
    }
    Unk_24ba6f8->field_50.field_acc = self->field_120;
    if (entry->field_40 == 1)
        Unk_24ba6f8->field_50.field_a60 |= 0x10000000;
}
