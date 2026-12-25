// Scope: common
// An area's object's model makes what plays its blinking (Unk_23cfd38, Unk_b490f0.h). The
// description is Unk_b89620.cpp's, with other names. Placeholder names: rename once the classes
// are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"

// The one for one of the kinds (vtable 0x71023d19a8: ctor/Unk_b84370.cpp).
class Unk_23d19a8 : public Unk_23cfd38 {
public:
    Unk_23d19a8(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2);
    ~Unk_23d19a8() override;
};
struct Unk_b37010;
u64 Unk_b37010_getField48(const Unk_b37010* self);
Unk_23d2148_Id* Unk_b364c0(void* names, u32 kind);

// A string with its hash (FNV-1a) and its length.
struct Unk_b3d9b0_Name {
    Unk_b3d9b0_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    Unk_b3d9b0_Name(u64 hash, const char* text, u64 length)
        : field_0(hash), field_8(text), field_10(length) {}
    Unk_b3d9b0_Name& operator=(const Unk_b3d9b0_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
};
// One with the object that keeps it.
struct Unk_b3d9b0_Kept {
    Unk_b3d9b0_Kept() {}
    Unk_b3d9b0_Kept(u64 hash, const char* text, u64 length) : field_0(hash, text, length) {}

    Unk_b3d9b0_Name field_0;
    Unk_239a418_Ref2<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_b3d9b0_Kept, 0x20);

// The description (Unk_b49990).
struct Unk_b3d9b0_Description {
    Unk_b3d9b0_Description() : field_88(0), field_b0(0), field_138(false), field_13c() {}

    Unk_23982a8* field_0;
    Unk_b3d9b0_Kept field_8;
    Unk_b3d9b0_Kept field_28;
    Unk_b3d9b0_Kept field_48;
    Unk_b3d9b0_Kept field_68;
    u32 field_88;
    Unk_b3d9b0_Kept field_90;
    u32 field_b0;
    Unk_b3d9b0_Kept field_b8;
    Unk_b3d9b0_Kept field_d8;
    Unk_b3d9b0_Kept field_f8;
    Unk_b3d9b0_Kept field_118;
    bool field_138;
    f32 field_13c[16];
};
PKMN_OFFSET_ASSERT(Unk_b3d9b0_Description, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b3d9b0_Description, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b3d9b0_Description, field_138, 0x138);
PKMN_SIZE_ASSERT(Unk_b3d9b0_Description, sizeof(Unk_b49990));

static inline bool Unk_b3d9b0_Is(const Unk_23cf3c0* self, const Unk_23d2148_Id& id, u32 kind) {
    return id == *Unk_b364c0(self->field_a0, kind);
}
static inline const Unk_b3d9b0_Kept& Unk_b3d9b0_Get(const Unk_23cf3c0* self, u32 kind) {
    return *reinterpret_cast<const Unk_b3d9b0_Kept*>(Unk_b364c0(self->field_a0, kind));
}
// Makes one, with what frees it.
template <class T>
static inline Unk_23d2148_Owned<Unk_23cfd38> Unk_b3d9b0_Make(Unk_239a418_Allocator* allocator,
                                                             u64 names,
                                                             u64 model) {
    void* memory = allocator->vf2(sizeof(T), 8);
    Unk_2771620_Scope scope(allocator);
    return Unk_23d2148_Owned<Unk_23cfd38>(new (memory) T(allocator, names, model),
                                          Unk_23f4660_Deleter{allocator, sizeof(T), 8});
}

// 0x7100b3d9b0
void Unk_b3d9b0(Unk_23cf3c0* self, Unk_239a418_Allocator* allocator) {
    if (!Unk_23d2148_IsAlive(self->field_e8) || self->field_120.Get() == nullptr ||
        !self->field_128)
        return;
    if (!Unk_b3d9b0_Is(self, self->field_a8, 9) && !Unk_b3d9b0_Is(self, self->field_a8, 10) &&
        !Unk_b3d9b0_Is(self, self->field_a8, 13))
        return;
    bool own = Unk_b3d9b0_Is(self, self->field_a8, 9);
    u64 names = Unk_b37010_getField48(static_cast<const Unk_b37010*>(self->field_a0));
    u64 model = reinterpret_cast<u64>(self->field_120.Get());
    if (own)
        self->field_148 = Unk_b3d9b0_Make<Unk_23d19a8>(allocator, names, model);
    else
        self->field_148 = Unk_b3d9b0_Make<Unk_23cfd38>(allocator, names, model);

    if (Unk_b3d9b0_Is(self, self->field_c8, 0x18) || Unk_b3d9b0_Is(self, self->field_c8, 0x1a)) {
        Unk_b3d9b0_Description description;
        description.field_0 = self->field_120.Get();
        description.field_28 = Unk_b3d9b0_Get(self, 0x21);
        description.field_8 = Unk_b3d9b0_Kept(0x530638bd11631529, "blink", 5);
        description.field_48 = Unk_b3d9b0_Get(self, 0x23);
        description.field_68 = Unk_b3d9b0_Get(self, 0x24);
        description.field_88 = 1;
        description.field_90 = Unk_b3d9b0_Get(self, 0x25);
        description.field_b0 = 0;
        description.field_b8.field_0 =
            Unk_b3d9b0_Name(0x878504e9bfa18923, "Top/eye_default/eye_blink/eye01_01_start", 0x28);
        description.field_d8.field_0 =
            Unk_b3d9b0_Name(0x913676e50d935bfa, "Top/eye_default/eye_blink/eye01_03", 0x22);
        description.field_f8.field_0 =
            Unk_b3d9b0_Name(0x913677e50d935dad, "Top/eye_default/eye_blink/eye01_02", 0x22);
        description.field_118.field_0 =
            Unk_b3d9b0_Name(0x74335660b0386836, "Top/eye_default/eye_blink/eye01_01_end", 0x26);
        self->field_148->Unk_b494a0(allocator, reinterpret_cast<const Unk_b49990&>(description));
    } else if (Unk_b3d9b0_Is(self, self->field_c8, 0x19) ||
               Unk_b3d9b0_Is(self, self->field_c8, 0x1e)) {
        Unk_b3d9b0_Description description;
        description.field_0 = self->field_120.Get();
        description.field_8 = Unk_b3d9b0_Kept(0x530638bd11631529, "blink", 5);
        description.field_28 = Unk_b3d9b0_Get(self, 0x21);
        description.field_48 = Unk_b3d9b0_Get(self, 0x23);
        description.field_68 = Unk_b3d9b0_Get(self, 0x24);
        description.field_88 = 0;
        description.field_90 = Unk_b3d9b0_Get(self, 0x26);
        description.field_b0 = 0;
        description.field_b8.field_0 =
            Unk_b3d9b0_Name(0x878504e9bfa18923, "Top/eye_default/eye_blink/eye01_01_start", 0x28);
        description.field_d8.field_0 =
            Unk_b3d9b0_Name(0x913676e50d935bfa, "Top/eye_default/eye_blink/eye01_03", 0x22);
        description.field_f8.field_0 =
            Unk_b3d9b0_Name(0x913677e50d935dad, "Top/eye_default/eye_blink/eye01_02", 0x22);
        description.field_118.field_0 =
            Unk_b3d9b0_Name(0x74335660b0386836, "Top/eye_default/eye_blink/eye01_01_end", 0x26);
        self->field_148->Unk_b494a0(allocator, reinterpret_cast<const Unk_b49990&>(description));
    }
}
