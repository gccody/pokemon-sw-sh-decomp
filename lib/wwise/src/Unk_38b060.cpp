// Scope: common
// Wwise: the constructor of a playing context (vtable 0x7102382488).
// Placeholder names.
#include "Unk_237ff18.h"
#include "Unk_2383cc0.h"

extern "C" void* memcpy(void* dest, const void* src, size_t size);
struct Unk_3a56f0;
void Unk_3a56f0_set(Unk_3a56f0*);
struct Unk_3c4790;
void Unk_3c4790_update(Unk_3c4790* self);  // one reference more
u32 Unk_37f2f0(void* node);
void Unk_39ebc0(void* manager, u32 id, void* key, f32 value);
extern void* Unk_24bbbf8;
extern u32 Unk_2382480;  // the next ID
extern u32 Unk_24bcfd8;  // and the number of the next context

// What a context is for, not aligned here.
struct __attribute__((packed, aligned(4))) Unk_2382488_User {
    u32* field_0;  // a reference counted object, or null
    u64 field_8;
    u32 field_10;
    u32 field_14;

    Unk_2382488_User(const Unk_2383c78_User& other) : field_0(nullptr) {
        field_14 = other.field_14;
        field_8 = other.field_8;
        field_10 = other.field_10;
        u32* object = other.field_0;
        if (object != nullptr)
            ++*object;
        field_0 = object;
    }
};

// The IDs it is known by.
struct Unk_2382488_270 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
// The settings of its source, copied as a whole.
struct Unk_2382488_220 {
    u32 field_0;
    u8 _4[0x40];

    Unk_2382488_220() : field_0(0) {}
};

// What sends it events: its ID.
struct Unk_2382488_1f0 {
    u8 _0[0x10];
    u32 field_10;
};

// What a context is made with.
struct Unk_2382488_Param {
    u8 _0[8];
    Unk_2382488_1f0* field_8;
    void* field_10;
    u8 _18[8];
    Unk_2383c78_User field_20;
    u8 field_38[0x44];
    u8 _7c[8];
    u32 field_84;
    u8 _88[8];
    u32 field_90;
    u8 _94[4];
    Unk_3c44e0_Event field_98;
    u8 _9c[4];
    Unk_3c44e0_T* field_a0;
    u8 _a8[0xe0];
    u8 field_188_0 : 1;
    u8 field_188_1 : 1;
    u8 field_188_2 : 1;
    u8 field_188_3 : 1;
};
PKMN_OFFSET_ASSERT(Unk_2382488_Param, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2382488_Param, field_98, 0x98);


// The first base, with a pure slot 0.
struct Unk_23825f8 {
    virtual void vf0(u32 a1, bool a2) = 0;
    virtual ~Unk_23825f8() {}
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
    virtual u32 vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(u32 a1);
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual u32 vf23();
    virtual void vf24();

    u32 field_8;

    Unk_23825f8() : field_8(0) {}
};
// The second one, with one slot.
struct Unk_2382620 {
    virtual void vf5() = 0;
};
// The IDs it has with two managers (the destructor is 0x71003a5700).
struct Unk_2382488_170 {
    u64 _0[4];
    Unk_2382488_170() { Unk_3a56f0_set(reinterpret_cast<Unk_3a56f0*>(this)); }
    ~Unk_2382488_170();
};

class Unk_2382488 : public Unk_23825f8, public Unk_2382620, public Unk_237ff18, public Unk_2382488_170 {
public:
    Unk_2382488(void* a0, void* a1, u64 a2, void* a3, u32 a4);
    ~Unk_2382488() override;
    void vf0(u32 a1, bool a2) override;
    void vf5() override;

    u8 _190[8];
    u64 field_198;
    void* field_1a0;
    u32 field_1a8;
    u32 field_1ac;
    u64 field_1b0;
    u64 field_1b8;
    u32 field_1c0;
    Unk_2382488_User field_1c4;
    u8 _1dc[4];
    void* field_1e0;
    void* field_1e8;
    Unk_2382488_1f0* field_1f0;
    u64 field_1f8;
    u64 field_200;
    u32 field_208;
    u32 field_20c;
    u32 field_210;
    f32 field_214;
    f32 field_218;
    f32 field_21c;
    Unk_2382488_220 field_220;
    u32 field_264;
    u16 field_268;
    u8 field_26a_0 : 1;
    u8 field_26a_1 : 1;
    u8 field_26a_2 : 1;
    u8 field_26a_3 : 4;
    struct __attribute__((packed)) {
        u64 field_26b_0 : 17;
        u64 field_26b_17 : 1;
        u64 field_26b_18 : 3;
        u64 field_26b_21 : 1;
        u64 field_26b_22 : 1;
        u64 field_26b_23 : 3;
        u64 field_26b_26 : 1;
        u64 field_26b_27 : 2;
        u64 field_26b_29 : 1;
        u64 field_26b_30 : 3;
        u64 field_26b_33 : 1;
        u64 : 6;
    };
    Unk_2382488_270 field_270;
    u32 field_284;
    u32 field_288;
    u64 field_290;
    u32 field_298;
    Unk_3c44e0_Event field_29c;
    Unk_3c44e0_T* field_2a0;
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_2382488, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_2382488, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_2382488, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_2382488, field_2b8, 0x2b8);
PKMN_SIZE_ASSERT(Unk_2382488, 0x2c0);

// 0x710038b060
Unk_2382488::Unk_2382488(void* a0, void* a1, u64 a2, void* a3, u32 a4)
    : Unk_237ff18(static_cast<Unk_2382488_Param*>(a0)->field_10, a1, static_cast<Unk_2382488_Param*>(a0)->field_188_2),
      field_198(0), field_1a0(nullptr), field_1a8(0), field_1ac(0), field_1b0(0), field_1b8(0), field_1c0(0),
      field_1c4(static_cast<Unk_2382488_Param*>(a0)->field_20), field_1e0(nullptr), field_1e8(nullptr),
      field_1f0(static_cast<Unk_2382488_Param*>(a0)->field_8), field_1f8(a2), field_200(0), field_20c(0), field_214(1.0f),
      field_218(1.0f), field_21c(1.0f), field_264(a4), field_268(1) {
    Unk_2382488_Param* param = static_cast<Unk_2382488_Param*>(a0);
    field_26a_0 = 0;
    field_26a_1 = 0;
    field_26a_2 = 0;
    field_26a_3 = 0;
    field_26b_0 = 0;
    field_26b_17 = 1;
    field_26b_18 = 0;
    field_26b_21 = 1;
    field_26b_22 = a4 != 0;
    field_26b_23 = 0;
    field_26b_26 = 0;
    field_26b_27 = 0;
    field_26b_29 = param->field_188_3;
    field_26b_30 = 0;
    field_26b_33 = param->field_188_1;
    field_270 = *static_cast<Unk_2382488_270*>(a3);
    field_284 = 0;
    field_288 = param->field_84;
    field_290 = 0;
    field_298 = 0;
    field_29c = param->field_98;
    field_2a0 = nullptr;
    field_2a8 = nullptr;
    field_2b0 = 0;
    field_2b4 = 0;
    field_2b8 = 0xffffffff;
    u32 id = param->field_90;
    if (id != 0)
        field_26b_26 = 1;
    else
        id = Unk_2382480++;
    field_270.field_8 = id;
    field_270.field_4 = Unk_24bcfd8++;
    field_20c = 0x4101;
    memcpy(&field_220, param->field_38, sizeof(field_220));
    Unk_NodeKey* key = &field_10;
    switch (field_29c.field_0) {
    case 0x80:
    case 0x90:
    case 0xa0:
        key->field_18 = field_29c.field_1;
        key->field_20 = field_29c.field_2;
        break;
    default:
        key->field_18 = field_29c.field_1;
        key->field_20 = 0xff;
        break;
    }
    if (field_29c.field_0 != 0 && field_1f0 != nullptr)
        key->field_10 = field_1f0->field_10;
    key->field_8 = field_1c4.field_14;
    key->field_28 = this;
    if (field_29c.IsStart()) {
        Unk_NodeKey all = *key;
        all.field_8 = 0;
        Unk_39ebc0(Unk_24bbbf8, 0x81, &all, field_29c.field_3);
    }
    field_2a0 = param->field_a0;
    if (field_2a0 != nullptr) {
        Unk_3c4790_update(reinterpret_cast<Unk_3c4790*>(field_2a0));
        u32 kind = Unk_37f2f0(field_148);
        auto* item = field_2a0->field_40.AddLast();
        if (item != nullptr) {
            item->key = kind;
            item->item = reinterpret_cast<Unk_3c44e0_Ctx*>(this);
        }
    }
}
