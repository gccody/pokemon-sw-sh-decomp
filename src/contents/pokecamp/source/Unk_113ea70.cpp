// Scope: common
// The constructor of the camp's object Unk_241a068 (vtable 0x710241a078): its lists, the last
// statuses it was told, its session's side and what keeps a weak reference to it. Its members are
// spelled out here with what they're made of (src/contents/pokecamp/source/Unk_1142ae0.h has the
// class as its functions use it). Placeholder names: rename once the classes are known.
#include <list>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_11492a0;
void Unk_11492a0_setField70(Unk_11492a0* self, u64 value);
u64 Unk_1061810(u64 self);
extern u64 Unk_27d1048;

class Unk_241a2a8 : public Unk_239a418 {
public:
    Unk_241a2a8();
    ~Unk_241a2a8() override;
    void Unk_1149100();

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_241a2a8, 0x80);
extern template Unk_241a2a8* Unk_New::Create<Unk_241a2a8>(Unk_239a418_Allocator*);

class Unk_241a068;
class Unk_241a148 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    explicit Unk_241a148(Unk_241a068* owner);
    ~Unk_241a148() override;

    Unk_113e530_Weak<Unk_241a068> field_60;
};
extern template Unk_239a418_Ref<Unk_241a148> Unk_113edb0<Unk_241a148>(
    Unk_239a418_Allocator* allocator,
    Unk_241a068*&& owner);

// What its lists hold, known by size only.
struct Unk_f17920 {
    u64 field_0;
};
struct Unk_113f020_Entry {
    Unk_113f020_Entry(Unk_113f020_Entry&& other) noexcept;
    ~Unk_113f020_Entry();

    u64 field_0[6];
};
class Unk_1398430_Callable {
public:
    Unk_1398430_Callable(Unk_1398430_Callable&& other) noexcept;
    ~Unk_1398430_Callable();

    alignas(16) u8 _0[0x80];
};
template <class T>
using Unk_113ea70_Vector = std::vector<T, Unk_2771620_Allocator<T>>;
extern template void Unk_113ea70_Vector<Unk_f17920>::reserve(size_t);
extern template void Unk_113ea70_Vector<Unk_113f020_Entry>::reserve(size_t);
extern template void Unk_113ea70_Vector<Unk_1398430_Callable>::reserve(size_t);

struct Unk_113f6c0_Request {
    u64 field_0[7];
};

// A pokemon's status and a player's (src/contents/pokecamp/source/Unk_1142ae0.h).
struct Unk_11434c0_Status {
    u32 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;

    void Clear() { *this = Unk_11434c0_Status(); }
};
PKMN_SIZE_ASSERT(Unk_11434c0_Status, 0x18);
struct Unk_11428f0_Status {
    u64 field_0;
    u32 field_8;

    void Clear() {
        field_0 = 0;
        field_8 = 0;
    }
};
PKMN_SIZE_ASSERT(Unk_11428f0_Status, 0x10);

// The last N of something.
template <class T, size_t N>
struct Unk_1142ae0_Ring {
    void Clear() {
        for (T& item : field_0)
            item.Clear();
    }

    T field_0[N];
    u64 next;
};

// What it's made from: whether its first list starts with what 0x7101061810 gives, and two objects.
struct Unk_113ea70_Args {
    bool field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_113ea70_Args, 0x18);

// The interface at +0x60.
class Unk_241a128 {
public:
    virtual void vf0();
    virtual void vf8();
};

class Unk_241a068 : public Unk_239a418, public Unk_241a128 {
public:
    explicit Unk_241a068(const Unk_113ea70_Args& args);
    ~Unk_241a068() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    void vf8() override;

    bool field_68;
    Unk_239a418_Ref<Unk_241a2a8> field_70;
    Unk_239a418_Ref<Unk_241a148> field_78;
    Unk_239a418_Ref2<Unk_239a418> field_80;
    Unk_239a418_Ref2<Unk_239a418> field_88;
    bool field_90;
    bool field_91;
    bool field_92;
    u32 field_94;
    Unk_113ea70_Vector<u64> field_98;
    Unk_113ea70_Vector<Unk_113f020_Entry> field_c8;
    Unk_113ea70_Vector<Unk_1398430_Callable> field_f8;
    std::list<Unk_113f6c0_Request, Unk_2771620_Allocator<Unk_113f6c0_Request>> field_128;
    Unk_1142ae0_Ring<Unk_11434c0_Status, 18> field_158;
    Unk_1142ae0_Ring<Unk_11428f0_Status, 8> field_310;
    f32 field_398;
    void* field_3a0[9];
    void* field_3e8[4];
    Unk_2778770 field_408;
    Unk_2778770 field_420;
    Unk_2778770 field_438;
    Unk_2778770 field_450;
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a068, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241a068, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_241a068, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_241a068, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_241a068, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_241a068, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_241a068, field_450, 0x450);

// 0x710113ea70 (Shield 0x710113eaa0)
Unk_241a068::Unk_241a068(const Unk_113ea70_Args& args)
    : field_68(args.field_0),
      field_80(args.field_8),
      field_88(args.field_10),
      field_90(false),
      field_91(false),
      field_92(false),
      field_94(0),
      field_98(Unk_2771620_Allocator<u64>(field_8)),
      field_c8(Unk_2771620_Allocator<Unk_113f020_Entry>(field_8)),
      field_f8(Unk_2771620_Allocator<Unk_1398430_Callable>(field_8)),
      field_128(Unk_2771620_Allocator<Unk_113f6c0_Request>(field_8)),
      field_158(),
      field_310(),
      field_398(0.0f),
      field_3a0(),
      field_3e8() {
    field_70 = Unk_NewRef<Unk_241a2a8>(field_8);
    field_70.m_ptr->Unk_1149100();
    Unk_11492a0_setField70(reinterpret_cast<Unk_11492a0*>(field_70.m_ptr),
                           reinterpret_cast<u64>(static_cast<Unk_241a128*>(this)));
    field_78 = Unk_113edb0<Unk_241a148>(field_8, this);
    field_158.Clear();
    field_310.Clear();
    // One reserve serves every vector of 8-byte values.
    reinterpret_cast<Unk_113ea70_Vector<Unk_f17920>&>(field_98).reserve(8);
    field_c8.reserve(0x40);
    field_f8.reserve(0x40);
    if (field_68)
        field_98.push_back(Unk_1061810(Unk_27d1048));
}
