#pragma once
// An area's object with a model of its own (Unk_23cf3c0, vtable 0x71023cf3d0): what it is
// derived from, what it holds, and how it reaches the objects its handles lead to. Its
// functions are in Unk_b3b430.cpp; Unk_23d2148 (Unk_23d2148.h) is derived from it.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
#include <memory>

#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_b2b110/Unk_23cf2b8.h"
#include "unsorted/unk_b2b110/Unk_23d08c0.h"
#include "unsorted/unk_b2b110/Unk_23d2148_Handle.h"
#include "unsorted/unk_b2b110/Unk_b490f0.h"

// Whether a type is Unk_23d08c0's or one derived from it.
bool Unk_b94160(void* type);

class Unk_23d0eb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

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
    virtual void* vf19();

    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23d0eb0, field_70, 0x70);

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23c1a68_Part : public Unk_239a418 {
public:
    u8 _60[0x138 - 0x60];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68_Part, field_138, 0x138);
class Unk_23c1a68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    u8 _60[0x170 - 0x60];
    Unk_239a418_Ref<Unk_23c1a68_Part> field_170;
    Unk_239a418_Ref<Unk_23c1a68_Part> field_178;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_170, 0x170);

class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
class Unk_23f7e30 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// An object with what frees it.
template <class T>
using Unk_23d2148_Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

struct Unk_23d2148_Id {
    u64 field_0;
};
static inline bool operator==(const Unk_23d2148_Id& a, const Unk_23d2148_Id& b) {
    return a.field_0 == b.field_0;
}
class Unk_23d2350;

// An object to hand on, and what is being done.
struct Unk_b7c4f0_State {
    Unk_239a418_Ref<Unk_239a418> field_0;
    s32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
};
// What both the area's objects and the sixteen of one of them are (Unk_23cf760's
// slots and members, vtable 0x71023cf770: Unk_b45810.cpp).
class Unk_b7c4f0_Object : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_23d2350* settings);
    virtual void vf9(Unk_23d2350* settings);
    virtual bool vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual bool vf15();
    virtual bool vf16(Unk_239a418_Allocator* allocator);
    virtual bool vf17();
    virtual bool vf18();
    virtual Unk_23d2148_Handle vf19();
    virtual void vf20();
    virtual Unk_23d2148_Handle vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_23d2148_Handle vf26();
    virtual Unk_23d2148_Handle vf27();
    virtual void vf28(Unk_239a418_Ref<Unk_239a418> object);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(u64 value, void* object);
    virtual void vf32();
    virtual void vf33(u64 value);
    virtual void vf34(bool start, u64 arg2, u64 arg3, u64 arg4, bool flag);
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
    virtual Unk_23cfd38* vf45();

    u32 field_60;
    Unk_239a418_Allocator* field_68 = nullptr;
    Unk_23d2148_Handle field_70;
    u32 field_78 = 0;
    bool field_7c = false;
    bool field_7d = false;
    u32 field_80 = 0;
    Unk_b7c4f0_State field_88;
};
PKMN_OFFSET_ASSERT(Unk_b7c4f0_Object, field_68, 0x68);

// The components of its model.
class Unk_23cf990 : public Unk_239a418 {};
class Unk_2399e38 : public Unk_239a418 {};
class Unk_239ca40 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();  // 0x710096ccf0

    u8 _60[8];
    Unk_23d2148_Handle field_68;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_68, 0x68);
struct Unk_b3d8c0_Entry;

class Unk_23cf3c0 : public Unk_b7c4f0_Object {
public:
    void* field_a0;
    // Names' hashes.
    Unk_23d2148_Id field_a8;
    Unk_23d2148_Id field_b0;
    Unk_23d2148_Id field_b8;
    Unk_23d2148_Id field_c0;
    Unk_23d2148_Id field_c8;
    bool field_d0;
    Unk_23d2148_Handle field_d8;
    Unk_23d2148_Handle field_e0;
    Unk_23d2148_Handle field_e8;
    Unk_23d2148_Handle field_f0;
    Unk_23d2148_Handle field_f8;
    Unk_239a418_Ref<Unk_23c1a68> field_100;
    Unk_23d2148_Handle field_108;
    Unk_239a418_Ref<Unk_239a418> field_110;
    Unk_239a418_Ref<Unk_239ca40> field_118;
    Unk_239a418_Ref<Unk_23982a8> field_120;
    bool field_128;
    Unk_239a418_Ref<Unk_23f7e30> field_130;
    Unk_b3d8c0_Entry* field_138;
    Unk_b3d8c0_Entry* field_140;
    Unk_23d2148_Owned<Unk_23cfd38> field_148;
    Unk_239a418_Ref<Unk_b7c4f0_Object> field_168[6];
    Unk_239a418_Ref<Unk_2399e38> field_198[6];
    bool field_1c8[6];
    Unk_23d2148_Handle field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23cf3c0, field_1c8, 0x1c8);
PKMN_SIZE_ASSERT(Unk_23cf3c0, 0x1d8);
