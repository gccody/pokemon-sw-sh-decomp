// Scope: common
//
// Script commands of game/unk_133d350 (0x71013eb6a0-0x71013ebeb0), entries of
// a command table that take the script's context and its arguments (as
// src/field/content/Unk_13f1360.h): requests to the managers Unk_24ba5a8 and
// Unk_24ba6f8 hold, and what the state of the object at +0x90 of Unk_24ba5a8
// reads as. 0x71013ecf40, after the commands of
// src/field/content/Unk_13ec650.cpp, is the copy of Unk_23ed920's type getter
// that 0x71013eb7a0 calls: it comes out of this file. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// What 0x7100d738b0 and 0x7100d77d50 are given: a hash (64-bit FNV-1a, the
// basis: the hash of "") among words that start as zero, and -1. The shape of
// Unk_d74aa0_Request (src/field/content/Unk_13ec650.cpp), its first 8 bytes
// two words here.
struct Unk_d738b0_Request {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    u64 field_18 = 0xcbf29ce484222645;
    s32 field_20 = 0;
    s32 field_24 = -1;
};
PKMN_OFFSET_ASSERT(Unk_d738b0_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d738b0_Request, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_d738b0_Request, 0x28);

// What the manager Unk_24ba5a8 holds at +0x90: its state and a count.
class Unk_13eb6a0_Field90 : public Unk_239a418 {
public:
    u8 _60[0x7d0 - 0x60];
    u32 field_7d0;
    u8 _7d4[0x7d8 - 0x7d4];
    u32 field_7d8;
};
PKMN_OFFSET_ASSERT(Unk_13eb6a0_Field90, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_13eb6a0_Field90, field_7d8, 0x7d8);

struct Unk_13eb6a0_Globals {
    u8 _0[0x68];
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> field_68;
    u8 _70[0x90 - 0x70];
    Unk_239a418_Ref2<Unk_13eb6a0_Field90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_13eb6a0_Globals, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13eb6a0_Globals, field_90, 0x90);

extern Unk_13eb6a0_Globals* Unk_24ba5a8;

// The manager Unk_24ba6f8: what it holds at +0x50 is given to its requests.
struct Unk_24ba6f8_Queue {
    u8 _0;
};

struct Unk_24ba6f8_Field_a60 {
    u8 _0[0x58];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Field_a60, field_58, 0x58);

struct Unk_24ba6f8_Type {
    u8 _0[0x50];
    Unk_24ba6f8_Queue field_50;
    u8 _51[0xa60 - 0x51];
    Unk_24ba6f8_Field_a60* field_a60;
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Type, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Type, field_a60, 0xa60);

extern Unk_24ba6f8_Type* Unk_24ba6f8;

void Unk_d77d50(Unk_d738b0_Request* request, Unk_24ba6f8_Queue* queue, void* arg);
void Unk_e889f0(Unk_24ba6f8_Type* self, void* arg1, void* arg2);

// src/field/content/Unk_ce3810.cpp
void* Unk_ce39d0();
void* Unk_ce39f0();

// What the requests to Unk_24ba6f8 end with.
static void Refresh(void* arg1, void* arg2) {
    Unk_e889f0(Unk_24ba6f8, arg1, arg2);
}

// The leaf placeholder (src/unsorted/leaf/Unk_e7c1a0.cpp) Unk_24ba6f8 is
// asked.
struct Unk_e88ff0;
bool Unk_e88ff0_check(const Unk_e88ff0* self);

// What 0x71014522a0 fills in from an id (0x14 bytes, stored as two 64-bit
// words and a word): a 16-bit value and a byte first.
struct Unk_14522a0_Result {
    u16 field_0;
    u8 field_2;
    u8 _3[0x10 - 0x3];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14522a0_Result, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_14522a0_Result, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_14522a0_Result, 0x14);

void Unk_14522a0(Unk_14522a0_Result* out, Unk_239a418_Allocator* allocator, s32 id);

// What 0x7101453a90 clears (0x118 bytes) and 0x7101453ab0 fills in.
struct Unk_1453a90_Object {
    u8 _0[0x118];
};
PKMN_SIZE_ASSERT(Unk_1453a90_Object, 0x118);

void Unk_1453a90(Unk_1453a90_Object* self);
void Unk_1453ab0(Unk_1453a90_Object* self, Unk_239a418_Allocator* allocator, u32 value);

// The leaf placeholder (src/unsorted/leaf/Unk_1453cb0.cpp): its first byte's
// low two bits, as a signed word (the caller sign-extends it).
struct Unk_1453cb0;
s32 Unk_1453cb0_get(const Unk_1453cb0* self);

// The step 0x71013eb7a0 asks for (vtable 0x71023ed930): flags set through the
// leaf placeholders (src/unsorted/leaf/Unk_d754d0.cpp) and directly.
class Unk_23ed920 : public Unk_23f4e40 {
public:
    // Its type (0x71027f0318): out of line here, the copy at 0x71013ecf40.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    u8 _88[0x141 - 0x88];
    bool field_141;
    bool field_142;
    u8 _143;
    bool field_144;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_144, 0x144);

struct Unk_d754d0;
void Unk_d754d0_set(Unk_d754d0* self, bool value, bool arg2);
struct Unk_d754f0;
void Unk_d754f0_set(Unk_d754f0* self, bool value);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_d738b0(Unk_239a418_Ref2<Unk_8e1ef0_Manager> owner,
                                               const Unk_d738b0_Request& request);

// The step the handle still refers to, if it's an Unk_23ed920.
static Unk_239a418_Ref<Unk_23ed920> Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23ed920>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23ed920>();
}

// src/field/content/Unk_13ece20.cpp
Unk_239a418_Ref<Unk_239a418_Handle> Unk_13ece20(Unk_8e1ef0_Manager* self);

// The leaf placeholder (src/unsorted/leaf/Unk_13f86f0.cpp).
struct Unk_13faad0;
void Unk_13faad0_set(const Unk_13faad0* self);

// What 0x71013ebd80 is given: its object at +0x84, unaligned.
struct __attribute__((packed)) Unk_13ebd80_Context {
    u8 _0[0x84];
    Unk_13faad0* field_84;
};
PKMN_OFFSET_ASSERT(Unk_13ebd80_Context, field_84, 0x84);

// src/unsorted/unk_8bf520/Unk_66efd0.cpp
extern "C" u32 amx_GetAddr(Unk_66efd0* self, s64 offset, u64** out);

// The arguments of 0x71013eb1c0: eight slots (field_0 isn't read).
struct Unk_13eb1c0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    u64 field_20;
    s64 field_28;
    s64 field_30;
    s64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_13eb1c0_Args, field_38, 0x38);

// 0x71013eb1c0
s64 Unk_13eb1c0(Unk_66efd0* self, const Unk_13eb1c0_Args* args) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> owner = Unk_24ba5a8->field_68;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_d738b0_Request request;
    request.field_4 = args->field_8;
    request.field_8 = args->field_10;
    request.field_c = args->field_18;
    request.field_18 = args->field_20;
    request.field_10 = args->field_28;
    request.field_20 = args->field_30;
    request.field_24 = args->field_38;
    if (request.field_4 != 0) {
        request.field_0 = 1;
    } else if (request.field_c != 0) {
        request.field_0 = 1;
    } else {
        Unk_14522a0_Result result;
        Unk_14522a0(&result, allocator, request.field_8);
        request.field_0 = result.field_2;
    }
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d738b0(owner, request);
    Unk_d754d0_set(reinterpret_cast<Unk_d754d0*>(Lock(handle).m_ptr), false, false);
    Unk_d754f0_set(reinterpret_cast<Unk_d754f0*>(Lock(handle).m_ptr), true);
    amx_RaiseError(self, 0xc);
    return 0;
}

// The arguments of 0x71013eb6a0: seven slots (field_0 isn't read).
struct Unk_13eb6a0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    s64 field_20;
    s64 field_28;
    s64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13eb6a0_Args, field_30, 0x30);

// 0x71013eb6a0
s64 Unk_13eb6a0(Unk_66efd0* self, const Unk_13eb6a0_Args* args) {
    Unk_d738b0_Request request;
    request.field_4 = args->field_8;
    request.field_8 = args->field_10;
    request.field_c = args->field_18;
    request.field_10 = args->field_20;
    request.field_20 = args->field_28;
    request.field_24 = args->field_30;
    if (request.field_4 != 0) {
        request.field_0 = 1;
    } else if (request.field_c != 0) {
        request.field_0 = 1;
    } else {
        Unk_14522a0_Result result;
        Unk_14522a0(&result, Unk_24ba560->field_68, request.field_8);
        request.field_0 = result.field_2;
    }
    Unk_d77d50(&request, &Unk_24ba6f8->field_50, nullptr);
    Refresh(Unk_ce39d0(), Unk_ce39f0());
    return 1;
}

// 0x71013eb770
s64 Unk_13eb770(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    return Unk_e88ff0_check(reinterpret_cast<const Unk_e88ff0*>(Unk_24ba6f8));
}

// 0x71013eb7a0
s64 Unk_13eb7a0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> owner = Unk_24ba5a8->field_68;
    Unk_d738b0_Request request;
    request.field_8 = Unk_24ba6f8->field_a60->field_58;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d738b0(owner, request);
    Unk_d754d0_set(reinterpret_cast<Unk_d754d0*>(Lock(handle).m_ptr), false, false);
    Unk_d754f0_set(reinterpret_cast<Unk_d754f0*>(Lock(handle).m_ptr), true);
    Lock(handle).m_ptr->field_141 = false;
    Lock(handle).m_ptr->field_142 = false;
    Lock(handle).m_ptr->field_144 = true;
    amx_RaiseError(self, 0xc);
    return 1;
}

// 0x71013ebbc0
s64 Unk_13ebbc0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13eb6a0_Field90> object = Unk_24ba5a8->field_90;
    u64* out;
    amx_GetAddr(self, args->field_8, &out);
    u32 state = object.m_ptr->field_7d0;
    switch (state) {
        case 0:
        case 2:
        case 6:
            out[0] = 0;
            break;
        case 1:
        case 3:
        case 7:
            out[0] = state;
            break;
        case 4:
        case 5:
        case 9:
            out[0] = 1;
            break;
        default:
            out[0] = state;
            break;
    }
    out[1] = object.m_ptr->field_7d8;
    out[2] = 0;
    return 0;
}

// 0x71013ebca0
s64 Unk_13ebca0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_13eb6a0_Field90> object = Unk_24ba5a8->field_90;
    u64* out;
    amx_GetAddr(self, args->field_8, &out);
    u32 state = object.m_ptr->field_7d0;
    switch (state) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
            out[0] = state;
            break;
        case 0:
        case 2:
        case 6:
            out[0] = 0;
            break;
        case 9:
            out[0] = 1;
            break;
        default:
            out[0] = state;
            break;
    }
    out[1] = object.m_ptr->field_7d8;
    out[2] = 0;
    return 0;
}

// 0x71013ebd80
s64 Unk_13ebd80(Unk_13ebd80_Context* self, const Unk_13f1360_Args* args) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> owner = Unk_24ba5a8->field_68;
    Unk_13ece20(owner.m_ptr);
    Unk_13faad0_set(self->field_84);
    return 0;
}

// 0x71013ebe10
s64 Unk_13ebe10(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    s32 id = args->field_8;
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    s32 kind = args->field_10;
    Unk_14522a0_Result result;
    Unk_14522a0(&result, allocator, id);
    Unk_1453a90_Object object;
    Unk_1453a90(&object);
    Unk_1453ab0(&object, allocator, result.field_0);
    switch (kind) {
        case 0:
            return result.field_0;
        case 1:
            return Unk_1453cb0_get(reinterpret_cast<const Unk_1453cb0*>(&object));
        case 2:
            return result.field_2;
        default:
            return 0;
    }
}
