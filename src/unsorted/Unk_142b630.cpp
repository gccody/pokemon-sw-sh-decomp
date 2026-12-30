// Scope: common
//
// A step (src/unsorted/Unk_23f4e40.h) that makes a part from what it's given, runs one of two apps
// with it, and hands the team it ends with back.
#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_142ddf0_Team.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_59e880.h"

// What the part's +0x298 is (0x710142d030 makes it).
class Unk_243a4a8 : public Unk_239a418 {
public:
    ~Unk_243a4a8() override;
    const Unk_239a418_Type* vf_type() override;
};
extern template Unk_243a4a8* Unk_New::Create<Unk_243a4a8>(Unk_239a418_Allocator*);

// vtable 0x710243a440.
class Unk_243a440 {
public:
    explicit Unk_243a440(Unk_239a418_Allocator* allocator)
        : field_8(allocator), field_18(allocator) {}
    virtual ~Unk_243a440() {}
    virtual u32 vf2();

    Unk_239a418_Allocator* field_8;
    u32 field_10 = 0;  // how it ended: 0, 1 or 2
    Unk_142ddf0_Team field_18;
};
PKMN_SIZE_ASSERT(Unk_243a440, 0x170);
PKMN_OFFSET_ASSERT(Unk_243a440, field_18, 0x18);

// vtable 0x710243a3d8.
class Unk_243a3d8 final : public Unk_243a440 {
public:
    explicit Unk_243a3d8(Unk_239a418_Allocator* allocator) : Unk_243a440(allocator) {
        field_298 = Unk_NewRef<Unk_243a4a8>(allocator);
    }
    ~Unk_243a3d8() override {}
    u32 vf2() override;

    u64 field_170 = 0;
    u32 field_178 = 0;
    u16 field_17c = 0;
    bool field_17e;
    u8 field_17f[0x100] = {};
    u32 field_280 = 0;
    u32 field_284 = 0;
    Unk_239a418_Ref<Unk_239a418> field_288;
    bool field_290 = false;
    bool field_291 = true;
    bool field_292 = false;
    u32 field_294 = 60;
    Unk_239a418_Ref<Unk_243a4a8> field_298;
};
PKMN_SIZE_ASSERT(Unk_243a3d8, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_243a3d8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_243a3d8, field_17f, 0x17f);
PKMN_OFFSET_ASSERT(Unk_243a3d8, field_280, 0x280);

using Unk_142b8a0_Return = std::unique_ptr<Unk_243a3d8, Unk_23f4660_Deleter>;

struct Unk_142b630_Desc {
    u32 field_0;
    bool field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    bool field_14;
    bool field_15;
    u32 field_18;  // whether there's a team
    Unk_142ddf0_Team field_20;
};
PKMN_OFFSET_ASSERT(Unk_142b630_Desc, field_20, 0x20);

// The scene the context's +0x90 is.
class Unk_142bd30_Scene : public Unk_239a418 {
public:
    u8 _60[0x804 - 0x60];
    Unk_1430fc0_Pair field_804;
};
PKMN_OFFSET_ASSERT(Unk_142bd30_Scene, field_804, 0x804);

struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    u8 _68[0x28];
    Unk_239a418_Ref<Unk_142bd30_Scene> field_90;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_90, 0x90);

class Unk_23f5318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23f41d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
// The app that's run.
class Unk_243a558 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    u8 _60[0x544 - 0x60];
    bool field_544;

    void Unk_SetFlag(const bool& flag) { field_544 = flag; }
};
PKMN_OFFSET_ASSERT(Unk_243a558, field_544, 0x544);

struct Unk_24ba560_Type {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_268, 0x268);
extern Unk_24ba560_Type* Unk_24ba560;
struct Unk_104dbb0;
extern Unk_104dbb0* Unk_24ba598;

// Two apps started in the scene's manager.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_142c350(void* manager,
                                                void* allocator,
                                                void* heap,
                                                void* part);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_142c510(void* manager,
                                                void* allocator,
                                                void* heap,
                                                void* part);
void Unk_a74310(void* context, u32 kind);
bool Unk_104dbb0_check(const Unk_104dbb0* self);

// 0x710142b8a0: makes the part.
inline Unk_142b8a0_Return Unk_142b630_Make(Unk_239a418_Allocator* allocator,
                                           Unk_239a418_Allocator* arg) {
    return Unk_59e880_MakeUnique<Unk_243a3d8>(allocator, arg);
}

struct Unk_Tag {};

// vtable 0x710243a308.
class Unk_243a308 : public Unk_23f4e40 {
public:
    Unk_243a308(Unk_Tag, void* desc);
    ~Unk_243a308() override;
    u32 vf9(Unk_23f4e40_Context* context) override;

    Unk_142b8a0_Return field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a8;
    Unk_142b630_Desc* field_b0;
    bool field_b8 = false;
};
PKMN_SIZE_ASSERT(Unk_243a308, 0xc0);

// 0x710142b630
Unk_243a308::Unk_243a308(Unk_Tag, void* a1) : field_b0(static_cast<Unk_142b630_Desc*>(a1)) {
    Unk_142b630_Desc* desc = static_cast<Unk_142b630_Desc*>(a1);
    field_88 = Unk_142b630_Make(field_8, field_8);
    field_88->field_284 = field_b0->field_0;
    field_88->field_288 = field_b0->field_8;
    field_88->field_290 = field_b0->field_4;
    field_88->field_291 = field_b0->field_10 != 4;
    field_88->field_280 = desc->field_10;
    field_88->field_292 = desc->field_14;
    field_b8 = desc->field_15;
}

namespace {

using HandleRef = Unk_239a418_Ref<Unk_239a418_Handle>;

// Whether the object is still there.
inline bool IsAlive(const HandleRef& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// The object, known to be there and to be a T.
template <class T>
inline Unk_239a418_Ref<T> LockKnown(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    do {
        const Unk_239a418_Type* type = static_cast<const Unk_239a418_Type*>(handle->field_58);
        const Unk_239a418_Type* kind = T::Unk_GetType();
        while (type != kind)
            type = type->field_0;
    } while (!handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed));
    Unk_239a418_Ref<T> result;
    result.m_ptr = static_cast<T*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    return result;
}

inline void SetFlag(const HandleRef& handle, const bool& flag) {
    LockKnown<Unk_243a558>(handle.m_ptr).m_ptr->Unk_SetFlag(flag);
}

template <class T>
inline T& Lvalue(T&& value) {
    return value;
}

}  // namespace

// 0x710142bd30
u32 Unk_243a308::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0:
            if (field_b0->field_10 != 4) {
                field_68 = 3;
                return 3;
            }
            field_68 = 1;
            return 3;
        case 1: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            field_a8 = Unk_142c350(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr, allocator,
                                   &allocator, &Lvalue(field_88.get()));
            if (IsAlive(field_a8))
                SetFlag(field_a8, field_b8);
            field_68 = 2;
            return 0;
        }
        case 2:
            if (IsAlive(field_a8))
                return 0;
            if (field_88->field_10 == 0)
                field_b0->field_18 = 0;
            return 1;
        case 3: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            field_a8 = Unk_142c510(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr, allocator,
                                   &allocator, &Lvalue(field_88.get()));
            if (IsAlive(field_a8))
                SetFlag(field_a8, field_b8);
            field_68 = 4;
            return 0;
        }
        case 4:
            if (IsAlive(field_a8))
                return 0;
            {
                Unk_239a418_Ref<Unk_142bd30_Scene> scene = context->field_90;
                scene.m_ptr->field_804 =
                    reinterpret_cast<const Unk_1430fc0_Pair&>(field_88->field_170);
            }
            switch (field_88->field_10) {
                case 0:
                    field_b0->field_18 = 0;
                    return 1;
                case 1: {
                    Unk_142b630_Desc* desc = field_b0;
                    desc->field_18 = 1;
                    desc->field_20.Copy(field_88->field_18);
                    std::memcpy(desc->field_20.field_56, field_88->field_17f,
                                sizeof(field_88->field_17f));
                    return 1;
                }
                case 2:
                    field_68 = 5;
                    return 0;
            }
            return 0;
        case 5:
            Unk_a74310(context, 2);
            field_68 = 6;
            return 0;
        case 6:
            if (Unk_104dbb0_check(Unk_24ba598)) {
                field_b0->field_18 = 0;
                return 1;
            }
            field_68 = 3;
            return 0;
        default:
            return 1;
    }
}
