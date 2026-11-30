// Scope: common
//
// Unk_239b398's slot 9 (Unk_5faec0.h): it makes the object the shader file is
// loaded into, an Unk_239b460, whose Unk_New::Create (0x71005fbf60) and
// destructors (0x71005fc0f0, 0x71005fc150, thunks 0x71005fc1b0/0x71005fc210
// (+0x48)) this file emits too. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5faec0.h"

// 0x71005fbc30: Unk_239b398's slot 9.
Unk_239b460_Ref Unk_5fbc30(Unk_239b398_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    return Unk_239b460_Ref(Unk_New().Create<Unk_239b460>(allocator));
}
