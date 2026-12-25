// Scope: common
// Calls that hand a reference on to the object at +0x58, copying it for the
// callee (which takes it by value). Placeholder types: the object holding
// +0x58, what it points to and the referenced objects aren't known yet.
#include <types.h>

#include "gflib3/Unk_239a418.h"

using Unk_b33500_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_b33500_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b33500_Self, field_58, 0x58);

bool Unk_b378c0(void* object, Unk_b33500_Ref ref);
bool Unk_b379e0(void* object, void* arg, Unk_b33500_Ref ref);
bool Unk_b37b10(void* object, Unk_b33500_Ref ref);
void Unk_b37c30(void* object, Unk_b33500_Ref ref);
bool Unk_b37d40(void* object, Unk_b33500_Ref ref);
void Unk_b37e50(void* object, Unk_b33500_Ref ref);
void Unk_b37f60(void* object, Unk_b33500_Ref ref1, Unk_b33500_Ref ref2);
Unk_b33500_Ref Unk_b381a0(void* object, Unk_b33500_Ref ref);
void Unk_b383c0(void* object, Unk_b33500_Ref ref, void* arg);
void Unk_b385b0(void* object, Unk_b33500_Ref ref, void* arg);
void Unk_b387a0(void* object, Unk_b33500_Ref ref, void* arg);
void Unk_b38990(void* object, Unk_b33500_Ref ref, void* arg);
Unk_b33500_Ref Unk_b38b80(void* object, Unk_b33500_Ref ref);
Unk_b33500_Ref Unk_b38da0(void* object, Unk_b33500_Ref ref);
Unk_b33500_Ref Unk_b39060(void* object, Unk_b33500_Ref ref);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_b35f80(void* object, void* ref, u32 arg);

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Find(void* object, Unk_b33500_Ref ref) {
    return Unk_b35f80(object, &ref, 0);
}

// 0x7100b33510
bool Unk_b33510(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b378c0(self->field_58, ref);
}

// 0x7100b33570
bool Unk_b33570(const Unk_b33500_Self* self, void* arg, Unk_b33500_Ref ref) {
    return Unk_b379e0(self->field_58, arg, ref);
}

// 0x7100b335e0
bool Unk_b335e0(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b37b10(self->field_58, ref);
}

// 0x7100b33640
void Unk_b33640(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    Unk_b37c30(self->field_58, ref);
}

// 0x7100b336a0
bool Unk_b336a0(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b37d40(self->field_58, ref);
}

// 0x7100b33700
void Unk_b33700(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    Unk_b37e50(self->field_58, ref);
}

// 0x7100b33760
void Unk_b33760(const Unk_b33500_Self* self, Unk_b33500_Ref ref1, Unk_b33500_Ref ref2) {
    Unk_b37f60(self->field_58, ref1, ref2);
}

// 0x7100b33800
Unk_b33500_Ref Unk_b33800(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b381a0(self->field_58, ref);
}

// 0x7100b33870
void Unk_b33870(const Unk_b33500_Self* self, Unk_b33500_Ref ref, void* arg) {
    Unk_b383c0(self->field_58, ref, arg);
}

// 0x7100b338e0
void Unk_b338e0(const Unk_b33500_Self* self, Unk_b33500_Ref ref, void* arg) {
    Unk_b385b0(self->field_58, ref, arg);
}

// 0x7100b33950
void Unk_b33950(const Unk_b33500_Self* self, Unk_b33500_Ref ref, void* arg) {
    Unk_b387a0(self->field_58, ref, arg);
}

// 0x7100b339c0
void Unk_b339c0(const Unk_b33500_Self* self, Unk_b33500_Ref ref, void* arg) {
    Unk_b38990(self->field_58, ref, arg);
}

// 0x7100b33a30
Unk_b33500_Ref Unk_b33a30(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b38b80(self->field_58, ref);
}

// 0x7100b33aa0
Unk_b33500_Ref Unk_b33aa0(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b38da0(self->field_58, ref);
}

// 0x7100b33b10
Unk_b33500_Ref Unk_b33b10(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    return Unk_b39060(self->field_58, ref);
}

// 0x7100b33cd0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33cd0(const Unk_b33500_Self* self, Unk_b33500_Ref ref) {
    void* list = self->field_58;
    Unk_239a418* object = ref.Get();
    Unk_b33500_Ref held(object);
    return Unk_Find(list, Unk_b33500_Ref(object));
}
