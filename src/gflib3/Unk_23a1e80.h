// Scope: common
// The object of vtable 0x71023a1e80, which has the effect system (NintendoWare's vfx): the values
// of its map (+0x630), the callables it calls each frame (+0x740) and what it's made with.
// Placeholder names: rename once the classes are known.
#pragma once
#include <memory>
#include <vector>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239c738.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

struct Unk_696c00_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
    s32 field_8;
};

// A callable that says whether it's done: four functions, then what they work on.
class Unk_693f50_Callable {
public:
    struct Header {
        bool (*field_0)(void* storage, void* arg);
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_693f50_Callable(Unk_693f50_Callable&& other) noexcept : header() { Unk_Take(other); }
    Unk_693f50_Callable& operator=(Unk_693f50_Callable&& other) noexcept {
        Unk_Reset();
        Unk_Take(other);
        return *this;
    }
    ~Unk_693f50_Callable() { Unk_Reset(); }

    bool operator()(void* arg) { return header.field_0(storage, arg); }
    void Unk_Take(Unk_693f50_Callable& other) {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_693f50_Callable, 0x80);

// What the effect system is made with (NintendoWare's vfx: 0x71017dd310), and so the object.
class Unk_23a1f18 {
public:
    virtual ~Unk_23a1f18() {}  // 0x7100694160, 0x7100696610

    const void* field_8;  // the device
    void* field_10;
    void* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    s32 field_48;
    s32 field_4c;
    u64 field_50;
};
PKMN_SIZE_ASSERT(Unk_23a1f18, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a1f18, field_48, 0x48);

// Allocates for the effect system: 0x71006965d0 and 0x71006965e0 pass on to the allocator.
class Unk_23a1ee8 {
public:
    virtual ~Unk_23a1ee8();
    virtual void vf2();
    virtual void vf3();

    Unk_239a418_Allocator* field_8;
};

struct Unk_17dd310_Info;
// The effect system (0x71017dd310 constructs it).
struct Unk_2494740 {
    explicit Unk_2494740(const Unk_17dd310_Info* info);
    virtual ~Unk_2494740();

    u8 _8[0x1700];
};
PKMN_SIZE_ASSERT(Unk_2494740, 0x1708);

struct Unk_697800 {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_697e60 {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct alignas(8) Unk_696620 {
    u8 _0[0x8];
};
// 0x71006939f0 constructs it.
void Unk_6939f0(void* self);
struct Unk_23a1e80_States {
    Unk_23a1e80_States() { Unk_6939f0(this); }

    u64 _0[0x1c0];
};
// How a target is blended.
struct Unk_23a1e80_Target {
    u8 field_0_0 : 1;
    u8 field_0_1 : 7;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 _7[0x19];
};
PKMN_SIZE_ASSERT(Unk_23a1e80_Target, 0x20);

class Unk_693070_Node;
class Unk_239b788;
class Unk_239aff8;

class Unk_23a1e80 : public Unk_239a4c0 {
public:
    Unk_23a1e80(const Unk_23a1f18& desc, Unk_239a418_Allocator* allocator);  // 0x7100693070
    ~Unk_23a1e80() override;

    Unk_23a1ee8 field_58;
    Unk_23a1ee8 field_68;
    std::unique_ptr<Unk_2494740, Unk_23f4660_Deleter> field_78;
    Unk_239a418_Ref<Unk_239b788> field_98;
    Unk_239a418_Ref<Unk_239aff8> field_a0;
    u32 field_a8 = 0;
    u32 field_ac = 0xff;
    u32 field_b0 = 0;
    u32 field_b4 = 0;
    u64 _b8[0x80];
    u64 field_4b8 = 0;
    u64 field_4c0 = 0;
    u64 field_4c8 = 0;
    u64 field_4d0 = 0;
    u64 field_4d8 = 0;
    Unk_2399590_Lock field_4e0;
    u32 field_4f8 = 0;
    u32 field_4fc = 0x3f;
    u64 field_500 = 0;
    u64 _508[0x20];
    u64 field_608 = 0;
    u64 field_610 = 0;
    Unk_2399590_Lock field_618;
    Unk_2771620_Map<u64, Unk_696c00_Value> field_630;
    Unk_2771620_Map<u64, Unk_697800> field_688;
    Unk_2771620_Map<u64, Unk_697e60> field_6e0;
    Unk_239a418_Ref<Unk_693070_Node> field_738;
    Unk_2771620_Array<Unk_693f50_Callable> field_740;
    Unk_2399590_Lock field_770;
    std::vector<Unk_696620, Unk_2771620_Allocator<Unk_696620>> field_788;
    bool field_7b8 = false;
    u64 field_7c0 = 0;
    Unk_23a1e80_States field_7c8;
    Unk_23a1e80_Target field_15c8[1] = {};
    Unk_239c738_BlendInfo field_15e8 = {};
    Unk_239c738_BlendState field_1618;
    std::unique_ptr<void, Unk_5faec0_Deleter> field_1640;  // the blend state's memory
    Unk_239a418_Ref<Unk_239a418> field_1660;
    u64 _1668[9];
    bool field_16b0 = false;
};
PKMN_SIZE_ASSERT(Unk_23a1e80, 0x16b8);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_15c8, 0x15c8);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_1618, 0x1618);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_1660, 0x1660);
PKMN_OFFSET_ASSERT(Unk_23a1e80, field_16b0, 0x16b0);
