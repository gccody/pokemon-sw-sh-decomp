// Scope: common
//
// Unk_239b398 and Unk_239b2b0, the classes on Unk_239a360 that load a shader
// file (Unk_5faec0.h): Unk_239b2b0's constructors, destructor and slots, and
// Unk_239b398's slots 7 and 8 and destructor, which Unk_239b2b0's inlines.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "gflib3/Unk_New.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_5faec0.h"

// The shader container, the file's first block: its code type (+0x14), and
// its shader variations (0x40 bytes each, +0x20) and their count (+0x1c).
struct Unk_5faec0_Variation;
struct Unk_178e150_Shader;

struct Unk_5faec0_Container {
    u8 _0[0x14];
    u8 field_14;
    u8 _15[0x7];
    s32 field_1c;
    Unk_5faec0_Variation* field_20;
};
PKMN_OFFSET_ASSERT(Unk_5faec0_Container, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5faec0_Container, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_5faec0_Container, field_20, 0x20);

struct Unk_5faec0_Variation {
    u8 _0[0x40];
};
PKMN_SIZE_ASSERT(Unk_5faec0_Variation, 0x40);

// Which program of a variation is the container's code type's.
extern Unk_178e150_Shader* Unk_5faec0_Variation::* const Unk_239b378[];

// A shader program (lib/nx_middleware/gfx/Unk_178e150.cpp): the shader it
// initialises (+0x68).
struct Unk_178e150_Shader {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_178e150_Shader, field_68, 0x68);

// The device.
extern Unk_1791080_Device Unk_2773708;

// What a container and its programs are set up on the device with.
void Unk_178e290(Unk_5faec0_Container* self,
                 Unk_1791080_Device* device,
                 void* pool,
                 s64 offset,
                 u64 size);
void Unk_178e5f0(void* shader, Unk_1791080_Device* device, Unk_178e150_Shader* program);
size_t Unk_178e150(const Unk_178e150_Shader* self, const Unk_1791080_Device* device);

void* Unk_1787370(void* data);

// What the default constructor takes as its +0x1a0.
struct Unk_27736f0_Object {
    u64 field_0;
    u64 field_8;
    Unk_5f2480_Self* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27736f0_Object, field_10, 0x10);

extern Unk_27736f0_Object* Unk_27736f0;

// 0x71005fb0a0 and 0x71005fb120, below: Unk_239b2b0's slot 7 calls them.
nn::Result Unk_5fb0a0(Unk_239b398_Self* self);
void Unk_5fb120(Unk_239b4d0* self, Unk_5f2480_Self* pools);

static Unk_5faec0_Container* Unk_5faec0_GetContainer(Unk_239b4d0* object) {
    return reinterpret_cast<Unk_5faec0_Container*>(object->field_a8->GetFirstBlock());
}

// Shader variation `index`.
static Unk_5faec0_Variation* Unk_5faec0_GetVariation(Unk_5faec0_Container* container, s32 index) {
    return &container->field_20[index];
}

// 0x71005faec0
Unk_239b2b0::Unk_239b2b0() : Unk_239b2b0(nullptr, nullptr, Unk_27736f0->field_10) {}

// 0x71005faf20
Unk_239b2b0::Unk_239b2b0(void*, Unk_239a418_Allocator*, Unk_5f2480_Self* arg3) : field_1a0(arg3) {}

// 0x71005faf70: Unk_239b2b0's slot 9.
Unk_239b460_Ref Unk_5faf70(Unk_239b2b0_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    self->field_198 = Unk_239b4d0_Ref(Unk_New().Create<Unk_239b4d0>(allocator));
    return self->field_198;
}

// 0x71005fb010: Unk_239b2b0's slot 7.
nn::Result Unk_5fb010(Unk_239b2b0_Self* self) {
    nn::Result result = Unk_5fb0a0(self);
    Unk_5fb120(self->field_198.m_ptr, self->field_1a0);
    return result;
}

// 0x71005fb0a0: Unk_239b398's slot 7.
nn::Result Unk_5fb0a0(Unk_239b398_Self* self) {
    self->field_190 = self->vf9();
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    return result;
}

// 0x71005fb120: relocates the file, sets its container up on the device, and
// gives each shader variation the scratch memory its program needs.
void Unk_5fb120(Unk_239b4d0* self, Unk_5f2480_Self* pools) {
    self->field_a8 = static_cast<nn::util::BinaryFileHeader*>(Unk_1787370(self->field_58.get()));
    Unk_5faec0_Container* container = Unk_5faec0_GetContainer(self);
    Unk_178e290(container, &Unk_2773708, nullptr, 0, 0);
    self->field_78.resize(container->field_1c);
    for (s32 i = 0; i < container->field_1c; ++i) {
        Unk_178e150_Shader* program =
            Unk_5faec0_GetVariation(container, i)->*Unk_239b378[container->field_14];
        Unk_178e5f0(program->field_68, &Unk_2773708, program);
        size_t size = Unk_178e150(program, &Unk_2773708);
        if (size == 0)
            continue;
        int alignment;
        nvnDeviceGetInteger(Unk_2773708.field_0, 0x19, &alignment);
        self->field_78[i] = Unk_5f2480(pools, 1, size, alignment);
    }
}

// NON_MATCHING: scheduling: the original computes the variation's address
// before it loads the table's address (GOT) and the code type, which gives
// other registers; here the table's address is loaded first.
// 0x71005fb340: the program of shader variation `index`.
Unk_178e150_Shader* Unk_5fb340(Unk_239b2b0_Self* self, s32 index) {
    Unk_5faec0_Container* container = Unk_5faec0_GetContainer(self->field_198.m_ptr);
    return Unk_5faec0_GetVariation(container, index)->*Unk_239b378[container->field_14];
}

// 0x71005fb390: how many shader variations there are.
s32 Unk_5fb390(Unk_239b2b0_Self* self) {
    return Unk_5faec0_GetContainer(self->field_198.m_ptr)->field_1c;
}

// 0x71005fb3b0: the scratch memory of shader variation `index`.
Unk_5faec0_Block* Unk_5fb3b0(Unk_239b2b0_Self* self, s32 index) {
    return &self->field_198->field_78[index];
}

// 0x71005fb3d0 (D2), 0x71005fb460 (D0), thunks 0x71005fb600/0x71005fb690 (+0x48)
// and 0x71005fb800/0x71005fb890 (+0x50).
Unk_239b2b0::~Unk_239b2b0() {}

// 0x71005fb4f0, thunks 0x71005fb720 (+0x48) and 0x71005fb790 (+0x50).
const Unk_239a418_Type* Unk_239b2b0::vf_type() {
    return Unk_GetType();
}

// 0x71005fb560: Unk_239b398's slot 8, Unk_239b2b0's too.
nn::Result Unk_5fb560(Unk_239b398_Self* self) {
    Unk_239b460* object = self->field_190.m_ptr;
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    u64 size = self->field_180;
    object->field_58 = std::unique_ptr<void, Unk_5faec0_Deleter>(
        allocator->vf2(size, 0x1000), Unk_5faec0_Deleter{allocator, size, 0x1000});
    self->field_188 = std::min<s64>(self->field_180, 0);
    return Unk_5e2850(self, self->field_190->field_58.get(), self->field_180);
}

// NON_MATCHING: the thunks 0x71005fbc90/0x71005fbcf0 (+0x48) and
// 0x71005fbd70/0x71005fbdd0 (+0x50): the original clears field_190 through the
// adjusted `this` (one register), this build through the thunk's own (two).
// The adjusted `this` lands in Unk_239a360's field_150 (+0x48) and field_130
// (+0x50), nn::os::ConditionVariableType and MutexType, which include/nn/os.h
// declares as byte arrays, so clang folds the offsets back to the thunk's
// `this`. With ConditionVariableType as { u8; u32; } the +0x48 thunks match.
// 0x71005fbb60 (D2), 0x71005fbbc0 (D0), thunks 0x71005fbc90/0x71005fbcf0 (+0x48)
// and 0x71005fbd70/0x71005fbdd0 (+0x50).
Unk_239b398::~Unk_239b398() {}

// 0x71005fbc20, thunks 0x71005fbd50 (+0x48) and 0x71005fbd60 (+0x50); with the
// type getter 0x71005fbe30.
const Unk_239a418_Type* Unk_239b398::vf_type() {
    return Unk_GetType();
}
