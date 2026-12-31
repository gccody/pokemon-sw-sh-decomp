// Scope: common
// Makes a layout from its file: what draws it, its textures, and its animations. Placeholder names:
// rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_5be980_Path.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_6818f0.h"
#include "unsorted/Unk_76e0f0_Array.h"

class Unk_23a10b8;
extern Unk_23a10b8* Unk_24ba130;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_6815e0(Unk_23a10b8* self);
// 0x71006869e0: whether a type is Unk_23a11d8's.
bool Unk_6869e0(void* type);
template <>
inline bool Unk_IsKind<Unk_23a11d8>(const Unk_239a418_Type* type) {
    return Unk_6869e0(const_cast<Unk_239a418_Type*>(type));
}

// A layout's file.
struct Unk_687aa0;
struct Unk_6879e0;
u64 Unk_687aa0_getField58(const Unk_687aa0* self);
// One of the file's layouts, by its name.
struct Unk_179cfc0_Arg6;
const Unk_179cfc0_Arg6* Unk_6879e0_call(const Unk_6879e0* self, u64 name);

// NintendoWare ui2d's layout.
class Unk_179cfc0_Self;
struct Unk_1799fa0;
struct Unk_179cfc0_Arg7 {
    u8 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_SIZE_ASSERT(Unk_179cfc0_Arg7, 0x20);
void Unk_179cd90(void* self);
void Unk_1799fa0_set(Unk_1799fa0* self);
bool Unk_179cfc0(Unk_179cfc0_Self* self,
                 void* sizes,
                 void* device,
                 void* accessor,
                 u64 arg4,
                 u64 arg5,
                 const Unk_179cfc0_Arg6* data,
                 const Unk_179cfc0_Arg7* options,
                 bool arg8);
extern u8 Unk_2774108;  // the device

void Unk_684e10(void* self);
void Unk_684f90(void* self, void* sizes);
s32 Unk_684750(void* layout);
void Unk_686e10(void* self);
struct Unk_686e50;
void Unk_686e50_set(Unk_686e50* self);

// What holds the rectangle that a layout is drawn from its own target with
// (src/gflib3/Unk_6888a0.cpp).
class Unk_23a1648 : public Unk_239a418 {
public:
    Unk_23a1648(Unk_239a418_Allocator* allocator, void* shader);
    ~Unk_23a1648() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_SIZE_ASSERT(Unk_23a1648, 0x68);
void Unk_688cd0(void* self, void* info);

// gflib3's directory.
extern const Unk_5e20_Path Unk_27736f8;
class Unk_239b2b0;
// What loads files: the allocators it has for them.
struct Unk_63e320_Loader {
    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_1e8 ? field_1e8 : field_8; }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x1d8];
    Unk_239a418_Allocator* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_63e320_Loader, field_1e8, 0x1e8);
inline Unk_239a418_Allocator* Unk_LoaderAllocator() {
    return static_cast<Unk_63e320_Loader*>(Unk_24ba738)->Unk_GetAllocator();
}

static inline void Unk_LoadShader(Unk_236d2e8& holder, const Unk_23f4660_Name& name, void* heap) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_239b2b0>(Unk_24ba738, 0, name, 0, heap, nullptr);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

namespace {

struct LayoutFunctions {
    virtual void* vf0();
    virtual void vf1();  // destroys it
};
class Layout {
public:
    Layout() { Unk_179cd90(this); }
    ~Layout() { reinterpret_cast<LayoutFunctions*>(this)->vf1(); }

    u64 field_0[0xc];
};
PKMN_SIZE_ASSERT(Layout, 0x60);

struct Animation {
    Animation() { Unk_686e10(this); }
    ~Animation() { Unk_686e50_set(reinterpret_cast<Unk_686e50*>(this)); }

    u64 field_0[8];
};
PKMN_SIZE_ASSERT(Animation, 0x40);

// What the layout is drawn with.
struct DrawInfo {
    u8 _0[0xb8];
    const void* field_b8;  // the system's object for ui2d
    u8 _c0[0x8];
    void* field_c8;
    void* field_d0;
    u8 _d8[0xd0];
};
PKMN_SIZE_ASSERT(DrawInfo, 0x1a8);

struct Self : Unk_239a418 {
    u8 _60[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_b0;
    bool field_b8;
    bool field_b9;
    std::unique_ptr<Layout, Unk_23f4660_Deleter> field_c0;
    DrawInfo field_e0;
    std::unique_ptr<Animation[], Unk_23c9470_ArrayDeleter> field_288;
    u32 field_2a8;
    Unk_239a418_Ref<Unk_239a418> field_2b0;  // the file
    u64 field_2b8;
    u8 field_2c0[0x70];
    Unk_239a418_Ref<Unk_23a1648> field_330;
};
PKMN_OFFSET_ASSERT(Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Self, field_330, 0x330);

inline Unk_239a418_Ref<Unk_23a11d8> LockSystem(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23a11d8>();
    return Unk_Lock<Unk_23a11d8>(handle);
}

}  // namespace

// 0x7100684810
void Unk_684810(void* p, void* f, u32 count, u64 name, u64 a4, u64 a5) {
    Self* self = static_cast<Self*>(p);
    const Unk_239a418_Ref<Unk_239a418>& file = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(f);
    self->field_b0 = Unk_6815e0(Unk_24ba130);
    self->field_c0 = Unk_2771620_MakeUnique<Layout>(self->field_8);
    u64 sizes[2];
    Unk_1799fa0_set(reinterpret_cast<Unk_1799fa0*>(sizes));
    {
        Unk_179cfc0_Arg7 options = {};
        Unk_179cfc0(reinterpret_cast<Unk_179cfc0_Self*>(self->field_c0.get()), sizes, &Unk_2774108,
                    reinterpret_cast<void*>(
                        Unk_687aa0_getField58(reinterpret_cast<const Unk_687aa0*>(file.m_ptr))),
                    a5, a4, Unk_6879e0_call(reinterpret_cast<const Unk_6879e0*>(file.m_ptr), name),
                    &options, false);
    }
    Unk_684e10(self);
    Unk_684f90(self, sizes);
    self->field_e0.field_b8 = LockSystem(self->field_b0.m_ptr).m_ptr->_60;
    self->field_e0.field_c8 = self->field_2c0;
    self->field_e0.field_d0 = self->field_2c0;
    if (Unk_684750(self->field_c0.get()) >= 1) {
        Unk_236d2e8 shader;
        Unk_LoadShader(shader, Unk_5be980_Path(Unk_27736f8, "shader/gamma_correction.bnsh").Name(),
                       Unk_LoaderAllocator());
        Unk_239a418_Allocator* allocator = self->field_8;
        self->field_330 = Unk_239a418_Ref<Unk_23a1648>(
            Unk_New().Create<Unk_23a1648>(allocator, allocator, &shader));
        Unk_688cd0(self->field_330.m_ptr, &self->field_e0);
    }
    if (count != 0)
        self->field_288 = Unk_76e0f0_MakeArray<Animation>(self->field_8, count);
    self->field_2a8 = count;
    self->field_2b0 = file;
    self->field_b8 = true;
    self->field_b9 = true;
}
