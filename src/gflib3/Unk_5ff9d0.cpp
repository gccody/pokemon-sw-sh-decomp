// Scope: common
//
// The constructor, destructor and virtual functions of Unk_239b8d8
// (src/gflib3/Unk_239b8d8.h). Its destructor is its key function: its vtable,
// D0 and destructor thunks are emitted here.
#include <cmath>
#include <cstring>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_New.h"

// The task that runs it a step (src/gflib3/Unk_600940.cpp).
class Unk_239ba98 : public Unk_2399708 {
public:
    Unk_239ba98(Unk_239a458* arg, bool flag);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;
};
class Unk_239b9d8 : public Unk_239ba98 {
public:
    // 0x71005ffce0
    explicit Unk_239b9d8(Unk_239b8d8* object);

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_239b9d8) == 0x2a0, "Unk_239b9d8");

// 0x71005d1b50: sets a node's flag 0x10 (+0x130). Its placeholder name takes
// a struct of its own.
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// The functions of the task's callable, which holds the object's address.
struct Unk_600370;
struct Unk_600370_arg1;
struct Unk_600380;
struct Unk_600380_arg1;
void Unk_600290(void* storage);
void Unk_600360_update();
void Unk_600370_set(const Unk_600370* self, Unk_600370_arg1* value);
void Unk_600380_set(const Unk_600380* self, Unk_600380_arg1* value);

// gflib3's node that runs a callable (src/gflib3/Unk_5d7670.cpp).
struct Unk_5ff5f0_Calls {
    u64 field_0 = 0;
    void (*field_8)(void*) = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
struct Unk_5ff5f0_Callable {
    ~Unk_5ff5f0_Callable();

    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0 = Unk_5ff5f0_Calls();
            manager(field_20);
        }
        return field_20;
    }

    // Calls 0x7100600290 on `object`.
    void Unk_Bind(Unk_239b8d8* object) {
        *static_cast<Unk_239b8d8**>(Unk_Vacate()) = object;
        field_0.field_0 = reinterpret_cast<u64>(&Unk_600290);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_600360_update);
        field_0.field_10 = reinterpret_cast<u64>(&Unk_600370_set);
        field_0.field_18 = reinterpret_cast<u64>(&Unk_600380_set);
    }

    Unk_5ff5f0_Calls field_0;
    alignas(16) u8 field_20[0x60];
};
class Unk_2399928 : public Unk_2399708 {
public:
    Unk_2399928(Unk_239a458* arg, bool flag);
    ~Unk_2399928() override;

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_5ff5f0_Callable field_2a0;
};
static_assert(sizeof(Unk_2399928) == 0x320, "Unk_2399928");

// 0x71005d1d30: adds a node to run before it.
void Unk_5d1d30(void* self, void* node);

// Makes a node as Unk_New does, then sets its flag.
struct Unk_5ff5f0_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args) {
        T* node = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
        Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
        return node;
    }
};

// What the singleton at 0x71024ba728 (vtable 0x710239a7d0) holds at +0x168.
struct Unk_5ff5f0_Screen {
    u8 _0[0xa8];
    Unk_239a418_Ref<Unk_239a418> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5ff5f0_Screen, field_a8, 0xa8);
struct Unk_5ff5f0_Settings {
    u8 _0[0x168];
    Unk_239a418_Ref<Unk_239a418> field_168;
    u8 _170[0x844c];
    s32 field_85bc;
    u8 _85c0[0x4];
    f32 field_85c4;
};
PKMN_OFFSET_ASSERT(Unk_5ff5f0_Settings, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_5ff5f0_Settings, field_85bc, 0x85bc);
PKMN_OFFSET_ASSERT(Unk_5ff5f0_Settings, field_85c4, 0x85c4);
extern Unk_5ff5f0_Settings* Unk_24ba728;

// 0x7101787580 and 0x7101787590 (nx middleware): set a state's defaults.
struct Unk_1787580;
void Unk_1787580_set(Unk_1787580* self);
struct Unk_1787590;
void Unk_1787590_set(Unk_1787590* self);

// 0x71005ff5f0
Unk_239b8d8::Unk_239b8d8(const Unk_5cfaf0_Name& name) : Unk_239bb58(0, false), field_138(name) {
    Unk_239a418_Ref<Unk_239b9d8> task(Unk_5ff5f0_New().Create<Unk_239b9d8>(field_8, this));
    task.m_ptr->field_298 = 0;
    field_70 = Unk_239a418_Ref<Unk_239a418>(
        std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(task)));
    static_cast<Unk_2399590*>(field_70.m_ptr)->field_138 |= 1;
    field_b0 = Unk_239a418_Ref<Unk_239a418>(Unk_24ba728->field_168.m_ptr);
    field_130 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_5ff5f0_Screen*>(Unk_24ba728->field_168.m_ptr)->field_a8.m_ptr);
    Unk_1787580_set(reinterpret_cast<Unk_1787580*>(&field_158));
    Unk_1787590_set(reinterpret_cast<Unk_1787590*>(&field_188));
}

// 0x71005ff9d0, D0 0x71005ffb30 (a trap), thunks 0x71005ffb50/0x71005ffb60
// (+0x48) and 0x71005ffb90/0x71005ffba0 (+0x50)
Unk_239b8d8::~Unk_239b8d8() {}

// 0x71005ffb40, thunks 0x71005ffb70 (+0x48) and 0x71005ffb80 (+0x50); its
// getter 0x71005ffbb0
const Unk_239a418_Type* Unk_239b8d8::vf_type() {
    return Unk_GetType();
}

// The width and height of a screen in a mode.
struct Unk_5f8bc0_Self;
u32 Unk_5f8c10(const Unk_5f8bc0_Self* self, u32 mode);
u32 Unk_5f8c90(const Unk_5f8bc0_Self* self, u32 mode);

namespace {
// Fits the viewport, the scissor and the mode's rectangle to the screen.
inline void Fit(Unk_239b8d8* object) {
    const Unk_5f8bc0_Self* screen =
        object->field_130.m_ptr != nullptr
            ? reinterpret_cast<const Unk_5f8bc0_Self*>(object->field_130.m_ptr)
            : reinterpret_cast<const Unk_5f8bc0_Self*>(object->field_b0.m_ptr);
    if (screen != nullptr) {
        s32 mode = Unk_24ba728->field_85bc;
        f32 scale = object->field_208 ? Unk_24ba728->field_85c4 : 1.0f;
        f32 width =
            std::floor(scale * static_cast<f32>(static_cast<s32>(Unk_5f8c10(screen, mode))));
        f32 height =
            std::floor(scale * static_cast<f32>(static_cast<s32>(Unk_5f8c90(screen, mode))));
        object->field_158.field_8 = width;
        object->field_158.field_c = height;
        object->field_188.field_8 = static_cast<s32>(width);
        object->field_188.field_c = static_cast<s32>(height);
        object->field_1b0[mode].field_8 = width;
        object->field_1b0[mode].field_c = height;
    }
}
}  // namespace

// 0x7100600290: what the task's callable runs.
void Unk_600290(void* storage) {
    Fit(*static_cast<Unk_239b8d8**>(storage));
}

// 0x71005ffce0
Unk_239b9d8::Unk_239b9d8(Unk_239b8d8* object) : Unk_239ba98(object, true) {
    Unk_239a418_Ref<Unk_2399928> node(Unk_5ff5f0_New().Create<Unk_2399928>(field_8, object, true));
    node.m_ptr->field_2a0.Unk_Bind(object);
    Unk_239a418_Ref<Unk_239a418> added(node.m_ptr);
    Unk_5d1d30(this, &added);
}

// The nx middleware's: what's drawn to, clears, barriers and the area.
struct Unk_1788560_View;
struct Unk_17893e0_Viewport;
struct Unk_17894b0_Scissor;
void Unk_1788560(Unk_1787d90_CommandBuffer* commands,
                 s32 count,
                 const Unk_1788560_View* const* views,
                 const Unk_1788560_View* depth);
void Unk_1788f20(Unk_1787d90_CommandBuffer* commands,
                 const Unk_1788560_View* view,
                 const f32* color,
                 const s32* rect);
void Unk_1789130(Unk_1787d90_CommandBuffer* commands,
                 const Unk_1788560_View* view,
                 f32 depth,
                 s32 stencil,
                 s32 which,
                 const s32* rect);
void Unk_1789270(Unk_1787d90_CommandBuffer* commands, s32 what);
void Unk_17892a0(Unk_1787d90_CommandBuffer* commands, s32 what);
void Unk_17893e0(Unk_1787d90_CommandBuffer* commands,
                 s32 first,
                 s32 count,
                 const Unk_17893e0_Viewport* viewports);
void Unk_17894b0(Unk_1787d90_CommandBuffer* commands,
                 s32 first,
                 s32 count,
                 const Unk_17894b0_Scissor* scissors);

// A target to draw to, whose slot 7 gives the view of one of its layers.
class Unk_600390_Target {
public:
    virtual ~Unk_600390_Target();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual const Unk_1788560_View* vf7(u32 layer, u32 level);

    u8 _8[0x90];
    f32 field_98[4];
};
PKMN_OFFSET_ASSERT(Unk_600390_Target, field_98, 0x98);
// A target with a depth: what it's cleared to.
struct Unk_600390_Depth {
    u8 _0[0x580];
    f32 field_580;
    u32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_600390_Depth, field_584, 0x584);
// The view of one of its layers.
void* Unk_5f3280(void* self, u32 a, u32 b);

namespace {
// Commands of a frame's buffer.
inline Unk_1787d90_CommandBuffer* At(const Unk_5efcd0_CommandList* list, s32 frame) {
    return reinterpret_cast<Unk_1787d90_CommandBuffer*>(&list->field_58[frame]);
}
inline const Unk_5efcd0_CommandList* ListOf(const Unk_239b8d8* self) {
    return reinterpret_cast<const Unk_5efcd0_CommandList*>(self->field_60.Get());
}
inline void ClearColor(const Unk_5efcd0_CommandList* list,
                       const Unk_1788560_View* view,
                       const f32* color,
                       s32 frame) {
    Unk_1788f20(At(list, frame), view, color, nullptr);
}
inline void ClearDepth(const Unk_5efcd0_CommandList* list,
                       const Unk_1788560_View* view,
                       f32 depth,
                       u32 stencil,
                       s32 frame) {
    Unk_1789130(At(list, frame), view, depth, stencil, 3, nullptr);
}
inline void SetTargets(const Unk_5efcd0_CommandList* list,
                       u32 count,
                       const Unk_1788560_View* const* views,
                       const Unk_1788560_View* depth,
                       s32 frame) {
    Unk_1788560(At(list, frame), count, views, depth);
}
// Adds a target's view to those that are drawn to, cleared first if it asks for it.
inline void Add(Unk_239b8d8* self,
                const Unk_239a418_Ref<Unk_239a418>& ref,
                const u8& clear,
                const Unk_1788560_View** views,
                u32& count) {
    if (ref.m_ptr == nullptr)
        return;
    const Unk_1788560_View* view =
        reinterpret_cast<Unk_600390_Target*>(ref.m_ptr)->vf7(self->field_200, self->field_204);
    views[count] = view;
    if (clear) {
        const f32* color = reinterpret_cast<Unk_600390_Target*>(ref.m_ptr)->field_98;
        ClearColor(ListOf(self), view, color, Unk_2777120);
    }
    ++count;
}
}  // namespace

// 0x7100600390: draws every layer of every level: sets its targets and what of them is drawn to,
// has the class draw, and waits for what was written.
void Unk_600390(void* a0) {
    Unk_239b8d8* self = static_cast<Unk_239b8d8*>(a0);
    for (u32 level = 0; level < self->field_1fc; ++level) {
        for (u32 layer = 0; layer < self->field_1f8; ++layer) {
            self->field_200 = self->field_1f0 + layer;
            self->field_204 = self->field_1f4 + level;
            const Unk_1788560_View* views[8] = {};
            u32 count = 0;
            Add(self, self->field_b0, self->field_b8, views, count);
            Add(self, self->field_c0, self->field_c8, views, count);
            Add(self, self->field_d0, self->field_d8, views, count);
            Add(self, self->field_e0, self->field_e8, views, count);
            Add(self, self->field_f0, self->field_f8, views, count);
            Add(self, self->field_100, self->field_108, views, count);
            Add(self, self->field_110, self->field_118, views, count);
            Add(self, self->field_120, self->field_128, views, count);
            Fit(self);
            Unk_17893e0(At(ListOf(self), Unk_2777120), 0, 1,
                        reinterpret_cast<const Unk_17893e0_Viewport*>(&self->field_158));
            Unk_17894b0(At(ListOf(self), Unk_2777120), 0, 1,
                        reinterpret_cast<const Unk_17894b0_Scissor*>(&self->field_188));
            const Unk_1788560_View* depth = nullptr;
            if (self->field_130.m_ptr != nullptr) {
                depth = static_cast<const Unk_1788560_View*>(
                    Unk_5f3280(self->field_130.m_ptr, layer, level));
                if (depth != nullptr && self->field_1ac) {
                    const Unk_5efcd0_CommandList* list = ListOf(self);
                    const Unk_600390_Depth* target =
                        reinterpret_cast<const Unk_600390_Depth*>(self->field_130.m_ptr);
                    ClearDepth(list, depth, target->field_580, target->field_584, Unk_2777120);
                }
            }
            if (count != 0)
                SetTargets(ListOf(self), count, views, depth, Unk_2777120);
            else if (depth != nullptr)
                SetTargets(ListOf(self), 0, nullptr, depth, Unk_2777120);
            const bool drawn = count != 0;
            self->vf16();
            u32 what = static_cast<u32>(drawn) << 7;
            if (depth != nullptr)
                what |= 0x100;
            Unk_1789270(At(ListOf(self), Unk_2777120), what);
            Unk_17892a0(At(ListOf(self), Unk_2777120), 0x20);
        }
    }
}
