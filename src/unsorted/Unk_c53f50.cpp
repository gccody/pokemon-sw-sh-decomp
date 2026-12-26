// Scope: common
// A game object with two groups of holders (Unk_c5c850), two holders on
// their own, what it draws with, a mutex and references: its constructor,
// and its destructor, which lets go of the files that are in before the
// members go. Placeholder names: rename once
// the class is known.
#include <arm_neon.h>
#include <string.h>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_c5d4a0.h"

// The object a holder loads, with whether the file is in.
class Unk_c53f50_Data : public Unk_239a418 {
public:
    u8 _60[0x110];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_c53f50_Data, field_170, 0x170);

// Whether a set's files are in, and what lets go of them.
bool Unk_c556e0(void* a0);
void Unk_c557e0(void* a0);
void Unk_c54770(u64 a0);

// Whether the holder's file is in. The reference is read as one to the
// file's class: the original doesn't share its address with the ones the
// functions below use.
inline bool Unk_c53f50_HasFile(const Unk_236d3d8& holder) {
    Unk_c53f50_Data* data =
        reinterpret_cast<const Unk_239a418_Ref<Unk_c53f50_Data>&>(holder.field_8).m_ptr;
    return data && data->field_170;
}

inline void Unk_c53f50_Release(Unk_236d3d8& holder) {
    if (holder.field_8.m_ptr)
        Unk_5e2bc0(holder.field_8.m_ptr, &holder);
    holder.field_8.Reset();
}

struct Unk_c549d0 {
    Unk_c549d0() {}
    ~Unk_c549d0();

    Unk_239a418_Ref<Unk_239a418> field_0[14];
};
static_assert(sizeof(Unk_c549d0) == 0x70, "Unk_c549d0");

class Unk_c53f50_Mutex {
public:
    Unk_c53f50_Mutex() { nn::os::InitializeMutex(&field_0, false, 0); }
    ~Unk_c53f50_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};

// What the object draws with: colours, and five pairs of them with a level.
inline float32x4_t Unk_c539f0_White() {
    return float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
}
// Five colours, each with a level.
struct Unk_c539f0_Levels {
    Unk_c539f0_Levels() {
        for (u32 i = 0; i < 5; ++i) {
            field_0[i] = Unk_c539f0_White();
            field_50[i] = -0.2746f;
        }
    }

    float32x4_t field_0[5];
    f32 field_50[5];
};
struct Unk_c539f0_Look {
    f32 field_0 = 1.0f;
    f32 field_4 = 1.0f;
    float32x4_t field_10 = Unk_c539f0_White();
    float32x4_t field_20 = Unk_c539f0_White();
    float32x4_t field_30 = vdupq_n_f32(0.0f);
    Unk_c539f0_Levels field_40;
    Unk_c539f0_Levels field_b0;
};
struct Unk_c539f0_Tail {
    f32 field_0 = 1.0f;
    f32 field_4 = 1.0f;
    float32x4_t field_10 = Unk_c539f0_White();
    f32 field_20 = 0.0f;
    f32 field_24 = 1.0f;
    f32 field_28 = 1.0f;
    u32 field_2c[10];
    u32 field_54[3];
    bool field_60;
    u32 field_64 = 2;
    u32 field_68 = 0;
    u32 field_6c = 0;
    u32 field_70 = 0;
    float32x4_t field_80 = vdupq_n_f32(0.0f);
    f32 field_90 = 1.0f;
    u8 _94[0x80c];
    bool field_8a0;
    float32x4_t field_8b0[5] = {Unk_c539f0_White(), Unk_c539f0_White(), Unk_c539f0_White(),
                                Unk_c539f0_White(), Unk_c539f0_White()};

    Unk_c539f0_Tail() {
        memset(field_2c, 0, sizeof(field_2c));
        field_8a0 = true;
        field_60 = false;
    }
};
PKMN_OFFSET_ASSERT(Unk_c539f0_Tail, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c539f0_Tail, field_8a0, 0x8a0);
PKMN_SIZE_ASSERT(Unk_c539f0_Tail, 0x900);

// The sizes and formats of what is drawn to.
struct Unk_c539f0_Size {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_c539f0_Desc {
    u64 field_0 = 0;
    Unk_c539f0_Size field_8[2];
    u32 field_20 = 8;
    u32 field_24 = 8;
    u32 field_28 = 0xb01;
    u32 field_2c = 1;
    u32 field_30 = 1;
    bool field_34 = false;
    u32 field_38 = 0;
};

class Unk_239b788 : public Unk_239a418 {
public:
    explicit Unk_239b788(void* desc);
    u8 _60[0x448];
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);

class Unk_239a2f0 : public Unk_239a418 {
public:
    Unk_239a2f0(u32 count, void* memory);
    u8 _60[0xe0];
};
PKMN_SIZE_ASSERT(Unk_239a2f0, 0x140);

struct Unk_5f8bc0_Self;
u32 Unk_5f8c10(const Unk_5f8bc0_Self* self, u32 kind);
u32 Unk_5f8c90(const Unk_5f8bc0_Self* self, u32 kind);
struct Unk_27736f0_Object {
    u8 _0[0x10];
    void* field_10;
};
extern Unk_27736f0_Object* Unk_27736f0;
extern u64 Unk_27d6160;

// vtable 0x71023dc5b8.
class Unk_23dc5b8 : public Unk_239a418 {
public:
    Unk_23dc5b8(u64 arg1, u64 arg2);
    ~Unk_23dc5b8() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    // 0x7100c5c740 (thunks 0x7100c5c830/0x7100c5c840)
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    static bool Unk_HasFiles(Unk_c5c850& sets) {
        for (Unk_c5d4a0& set : sets.field_0) {
            if (!Unk_c556e0(&set))
                return false;
        }
        return true;
    }
    static void Unk_Release(Unk_c5c850& sets) {
        for (Unk_c5d4a0& set : sets.field_0)
            Unk_c557e0(&set);
    }
    bool Unk_HasFiles() const {
        return Unk_c53f50_HasFile(field_a000) && Unk_c53f50_HasFile(field_a110);
    }
    void Unk_Release() {
        Unk_c53f50_Release(field_a110);
        Unk_c53f50_Release(field_a000);
    }

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u32 field_78 = 2;
    u32 field_7c = 0;
    bool field_80 = false;
    bool field_81 = false;
    bool field_82 = false;
    bool field_83;
    bool field_84;
    bool field_85 = true;
    u64 field_88 = 2;
    u8 _90[0x10];
    Unk_c5c850 field_a0;
    Unk_c5c850 field_5050;
    Unk_239f128 field_a000;
    Unk_239f128 field_a110;
    void* field_a220;
    void* field_a228;
    u32 field_a230 = 0;
    Unk_c539f0_Look field_a240;
    Unk_c539f0_Tail field_a360;
    bool field_ac60 = true;
    Unk_c549d0 field_ac68;
    Unk_c53f50_Mutex field_acd8;
    Unk_239a418_Ref<Unk_239a2f0> field_acf8;
    Unk_239a418_Ref<Unk_239b788> field_ad00;
    bool field_ad08[5];
    u64 field_ad10;
    u32 field_ad18 = 7;
    u32 field_ad1c;
    bool field_ad20;
    float32x4_t field_ad30;
};
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_5050, 0x5050);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a220, 0xa220);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_ac68, 0xac68);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a360, 0xa360);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_ad00, 0xad00);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_ad30, 0xad30);

// 0x7100c539f0
Unk_23dc5b8::Unk_23dc5b8(u64 arg1, u64 arg2) {
    field_a220 = reinterpret_cast<void*>(arg1);
    field_a228 = reinterpret_cast<void*>(arg2);
    for (bool& on : field_ad08)
        on = true;
    field_83 = false;
    field_84 = false;
    field_ad10 = Unk_27d6160;

    Unk_c539f0_Desc desc;
    for (Unk_c539f0_Size& size : desc.field_8) {
        size.field_8 = 0x1405;
        size.field_0 = 0x200;
        size.field_4 = 1;
    }
    field_ad00 = Unk_239a418_Ref<Unk_239b788>(
        Unk_New().Create<Unk_239b788>(field_8, static_cast<void*>(&desc)));
    Unk_239a418_Allocator* allocator = field_8;
    u32 width = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(field_ad00.m_ptr), 1);
    u32 height = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(field_ad00.m_ptr), 1);
    void* memory = Unk_27736f0->field_10;
    field_acf8 = Unk_239a418_Ref<Unk_239a2f0>(
        Unk_New().Create<Unk_239a2f0>(allocator, height * width, memory));
    field_ad1c = 0;
    field_ad20 = false;
    field_ad30 = vdupq_n_f32(0.0f);
}

// 0x7100c53f50
// (thunks 0x7100c54b40/0x7100c54b50, D0 0x7100c54b60, its thunks
// 0x7100c54b70/0x7100c54b80)
Unk_23dc5b8::~Unk_23dc5b8() {
    if (Unk_HasFiles(field_a0))
        Unk_Release(field_a0);
    if (Unk_HasFiles(field_5050))
        Unk_Release(field_5050);
    if (Unk_HasFiles())
        Unk_Release();
    Unk_c54770(reinterpret_cast<u64>(this));
    for (u32 i = 0; i < 14; ++i)
        field_ac68.field_0[i].Reset();
    field_a228 = nullptr;
    field_a220 = nullptr;
}

// 0x7100c549d0
Unk_c549d0::~Unk_c549d0() {}
