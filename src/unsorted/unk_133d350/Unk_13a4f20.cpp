// Scope: common
//
// Unk_13a4f20's constructor and destructor (src/unsorted/unk_133d350/Unk_13a4f20.h), a script
// command that opens the menu it describes and two classes on Unk_23f4e40 of the same TU. Their
// destructors are their key functions: their vtables and thunks are emitted here. Placeholder
// names: rename once the classes are known.
#include "unsorted/unk_133d350/Unk_13a4f20.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_23f4e40.h"

struct Unk_66efd0;
extern "C" void amx_RaiseError(Unk_66efd0* script, u32 status);
// A script's string.
Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 value);

struct Unk_24ba560_Data {
    u8 _0[0x68];
    void* field_68;
    u8 _70[0x1f8];
    u64 field_268;
};
extern Unk_24ba560_Data* Unk_24ba560;
extern void* Unk_24ba5a8;

Unk_239a418_Ref<Unk_239a418> Unk_13a4c20(void* self, u64 arg);

// 0x71013a35d0
bool Unk_13a35d0(void* script, void* args) {
    const s64* params = static_cast<const s64*>(args);
    void* views = Unk_24ba5a8;
    Unk_13a4f20 arg;
    arg.field_0.Unk_Set(Unk_13b1210(static_cast<Unk_66efd0*>(script), params[1]).Unk_5cfaf0());
    if (static_cast<u32>(params[2]) != 0) {
        arg.field_318[0].field_0 = params[2];
        arg.field_318[0].field_4 = true;
    }
    arg.field_20 = Unk_24ba560->field_68;
    arg.field_40c = true;
    Unk_13a4c20(views, reinterpret_cast<u64>(&arg));
    amx_RaiseError(static_cast<Unk_66efd0*>(script), 12);
    return true;
}

// 0x71013a4980
Unk_13a4f20::Unk_13a4f20() {}

// 0x71013a4f20
Unk_13a4f20::~Unk_13a4f20() {}

// vtable 0x7102433de0: an Unk_13a4f20 and a reference.
class Unk_2433de0 : public Unk_23f4e40 {
public:
    ~Unk_2433de0() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_13a4f20 field_88;
    u64 field_4c0;
    Unk_239a418_Ref<Unk_239a418> field_4c8;
};
static_assert(sizeof(Unk_2433de0) == 0x4d0, "Unk_2433de0");
static_assert(__builtin_offsetof(Unk_2433de0, field_88) == 0x88, "Unk_2433de0::field_88");

// 0x71013a5740, its D0 and thunks for +0x48 and +0x50
Unk_2433de0::~Unk_2433de0() {}

// vtable 0x7102433eb0: a name and a reference.
class Unk_2433eb0 : public Unk_23f4e40 {
public:
    ~Unk_2433eb0() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_23f4660_Name field_88;
    u64 field_b8;
    u64 field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
};
static_assert(sizeof(Unk_2433eb0) == 0xd0, "Unk_2433eb0");
static_assert(__builtin_offsetof(Unk_2433eb0, field_88) == 0x88, "Unk_2433eb0::field_88");

// 0x71013a5ed0, its D0 and thunks for +0x48 and +0x50
Unk_2433eb0::~Unk_2433eb0() {}
