// Scope: common
//
// Makes the passes of a renderer that have a texture for their sources, four of one kind and four
// of another, with a dummy texture until there's one (0x7100ed76e0).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_239a528_Load.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_611bd0.h"

using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);
Unk_d0c0_String Unk_d510(void*, void*, void*);
Unk_d0c0_String Unk_d5c0(void*, void*, void*);
Unk_d0c0_String Unk_d670(void*, void*);

// The path to a file in the path's directory (src/unsorted/Unk_ceb0.cpp).
template <Unk_d260_Join3 JoinMount,
          Unk_d260_Join3 JoinDrive,
          Unk_d260_Join2 Join,
          class Name,
          size_t Size>
Unk_5e20_Path Unk_ceb0(const Unk_5e20_Path& path, const Name& name, const char (&extension)[Size]);
template <>
Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path& path,
                                                     const char (&name)[40],
                                                     const char (&extension)[1]);

class Unk_239b5e8;

// gflib3's directory (0x71027736f8).
extern const Unk_5e20_Path Unk_27736f8;

// What loads files: the allocators it has for them.
struct Unk_ed76e0_Loader {
    void* Unk_GetAllocator() const { return field_1e8 ? field_1e8 : field_8; }

    u8 _0[0x8];
    void* field_8;
    u8 _10[0x1d8];
    void* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_ed76e0_Loader, field_1e8, 0x1e8);

// A path that a file is loaded with, let go of once it is.
struct Unk_ed76e0_Path {
    Unk_ed76e0_Path(const Unk_5e20_Path& directory) {
        new (this) Unk_5e20_Path(Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(
            directory, "texture/primitive_renderer_texture.bntx", ""));
    }
    ~Unk_ed76e0_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_ed76e0_Path, 0x30);

// The kind a pass is made of: its first word is what's read of it.
struct Unk_239e8d0_Kind {
    explicit Unk_239e8d0_Kind(u32 kind) : field_0(kind) {}

    alignas(8) u32 field_0;
};
PKMN_SIZE_ASSERT(Unk_239e8d0_Kind, 0x8);

// A pass (vtable 0x710239e8d0).
class Unk_239e8d0 : public Unk_239a418 {
public:
    explicit Unk_239e8d0(const Unk_239e8d0_Kind& kind);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 arg1, u32 arg2);

    void Unk_645e70(void* arg1);

    alignas(16) u8 _60[0x1a8 - 0x60];
    s32 field_1a8;
    u8 _1ac[0x1f0 - 0x1ac];
    u32 field_1f0;
    u32 field_1f4;
    u32 field_1f8;
    u32 field_1fc;
    u8 _200[0x2d0 - 0x200];
};
PKMN_SIZE_ASSERT(Unk_239e8d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239e8d0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239e8d0, field_1fc, 0x1fc);

void Unk_645d50(void* pass, void* source0, void* source1);

struct Unk_ed76e0_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x210 - 0x68];
    Unk_239a418_Ref<Unk_239e8d0> field_210[4];
    Unk_239a418_Ref<Unk_239e8d0> field_230[4];
    u8 _250[0x294 - 0x250];
    bool field_294;
    u8 _295[0x830 - 0x295];
    Unk_236d3d8 field_830;
    Unk_611bd0_Record field_940;
};
PKMN_OFFSET_ASSERT(Unk_ed76e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed76e0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ed76e0_Self, field_294, 0x294);
PKMN_OFFSET_ASSERT(Unk_ed76e0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_ed76e0_Self, field_940, 0x940);

// 0x7100ed76e0
void Unk_ed76e0(Unk_ed76e0_Self* self, Unk_239a418_Allocator* allocator) {
    const Unk_239e8d0_Kind first(1);
    const Unk_239e8d0_Kind second(10);
    Unk_5dd790_Load<Unk_239b5e8>(self->field_830, Unk_ed76e0_Path(Unk_27736f8).Name(),
                                 static_cast<Unk_ed76e0_Loader*>(Unk_24ba738)->Unk_GetAllocator());
    self->field_940 =
        Unk_611bd0_Record(reinterpret_cast<const Unk_236d1d8&>(self->field_830),
                          reinterpret_cast<const Unk_5cf0f0_Name&>(
                              static_cast<const Unk_5b4150_Name&>(Unk_5b4150_Name("DummyTex"))));
    for (u32 i = 0; i < 4; ++i) {
        self->field_210[i] =
            Unk_239a418_Ref<Unk_239e8d0>(Unk_New().Create<Unk_239e8d0>(allocator, first));
        self->field_210[i].m_ptr->Unk_645e70(self->field_60);
        self->field_210[i].m_ptr->field_1f0 = 0;
        self->field_210[i].m_ptr->field_1f8 = 6;
        self->field_210[i].m_ptr->field_1f4 = 0;
        self->field_210[i].m_ptr->field_1fc = 1;
        self->field_210[i].m_ptr->field_1a8 = -static_cast<s32>(i);
        self->field_210[i].m_ptr->vf14(0, 0);
        self->field_230[i] =
            Unk_239a418_Ref<Unk_239e8d0>(Unk_New().Create<Unk_239e8d0>(allocator, second));
        self->field_230[i].m_ptr->Unk_645e70(self->field_60);
        self->field_230[i].m_ptr->field_1f0 = 0;
        self->field_230[i].m_ptr->field_1f8 = 6;
        self->field_230[i].m_ptr->field_1a8 = -static_cast<s32>(i);
        self->field_230[i].m_ptr->vf14(0, 0);
        Unk_645d50(self->field_210[i].m_ptr, &self->field_940, &self->field_940);
        Unk_645d50(self->field_230[i].m_ptr, &self->field_940, &self->field_940);
    }
    self->field_294 = true;
}
