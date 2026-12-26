// Scope: common
// What three of the live tournament's states do on entering: the views they
// show are looked up by name, and what the "rule" state's detail views show is
// read from the tournament's record (src/unsorted/unk_8bf520/Unk_8e0670.cpp):
// nothing, or one of two structs. Placeholder names: rename once the classes
// are known.
#include <types.h>
#include <new>

#include "contents/common/views.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23fd658_Holder.h"

struct Unk_8e0670_Owner;
struct Unk_f3d810;

extern "C" void* memset(void*, int, unsigned long);
bool Unk_f3d810_check(const Unk_f3d810*);
Unk_239a418_Ref<Unk_239a418> Unk_f3db00(void*);
void Unk_eb6230(Unk_e807f0* view, u32 arg);
void Unk_f435a0(void* view, u32 on);
void Unk_f4a290(void* view, bool on);
void Unk_f52f60(void* view, bool on);
void Unk_f53060_call(void* view, bool on);
void Unk_f531d0(void* view, void* values);
void Unk_f4b450_call(void* view, void* record);
void Unk_f4c810_call(void* view, void* record);
u64 Unk_f554d0(void*);
void Unk_f55660(void*);
Unk_239a418_Ref<Unk_239a418> Unk_f55710(void*);
bool Unk_f55880(void*);
void Unk_f57880(void*);
void Unk_138c900(u64);
void Unk_138cb20(u64);
void Unk_8e0080(Unk_8e0670_Owner*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_8e0960(Unk_8e0670_Owner*, u8, u8);
u32 Unk_8dfba0(u64, u32);
bool Unk_8e0670(void*);
bool Unk_8e06c0(Unk_8e0670_Owner*);
bool Unk_8e0730(Unk_8e0670_Owner*, u8);
u8 Unk_8e0ae0(Unk_8e0670_Owner*);
u8 Unk_8e0b00(Unk_8e0670_Owner*);
u32 Unk_8e0b20(Unk_8e0670_Owner*);
bool Unk_8e1490(Unk_8e0670_Owner*);
u32 Unk_7c2280();

// The views named "ViewBg" and "ViewTitle", "ViewMenu", "ViewDetail00" and
// "ViewDetail01".
class Unk_23fd920 : public Unk_23f4660 {};
class Unk_23fde10 : public Unk_23f4660 {};
class Unk_23fe610 : public Unk_23f4660 {};
class Unk_23fdf10 : public Unk_23f4660 {};
class Unk_23fe058 : public Unk_23f4660 {};
extern template Unk_23fd920* Unk_a7bb80_Views::Unk_a7bb80<Unk_23fd920>(const Unk_5cfaf0_Name&);
extern template Unk_23fde10* Unk_a7bb80_Views::Unk_a7bb80<Unk_23fde10>(const Unk_5cfaf0_Name&);
extern template Unk_23fe610* Unk_a7bb80_Views::Unk_a7bb80<Unk_23fe610>(const Unk_5cfaf0_Name&);
extern template Unk_23fdf10* Unk_a7bb80_Views::Unk_a7bb80<Unk_23fdf10>(const Unk_5cfaf0_Name&);
extern template Unk_23fe058* Unk_a7bb80_Views::Unk_a7bb80<Unk_23fe058>(const Unk_5cfaf0_Name&);

inline void* Unk_StateApp(Unk_23f43c8* state) {
    return Unk_23fd658_From(reinterpret_cast<Unk_23fd658_Holder*>(state->field_68.m_ptr));
}

// What the app keeps for its states (0x7100f3d7e0).
struct Unk_f547e0_Kept {
    u32 field_0;
    u8 _4[0xb8];
    bool field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f547e0_Kept, field_bc, 0xbc);

inline Unk_f547e0_Kept* Unk_KeptOf(void* app) {
    return reinterpret_cast<Unk_f547e0_Kept*>(
        Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(app)));
}

// The record (src/unsorted/unk_8bf520/Unk_8e0670.h).
class Unk_23bc550 : public Unk_239a418 {
public:
    explicit Unk_23bc550(u64 allocator);

    alignas(0x10) u8 _60[0x130];
};
PKMN_SIZE_ASSERT(Unk_23bc550, 0x190);

// What 0x710138cb20 fills in.
struct Unk_f57010_Block {
    u8 field_0;
    u8 field_1[0x2954];
};
PKMN_SIZE_ASSERT(Unk_f57010_Block, 0x2955);

// A value that may be missing.
template <class T>
struct Unk_f57a10_Maybe {
    Unk_f57a10_Maybe() : m_has(false) {}
    void Unk_Set(const T& value) {
        m_value = value;
        m_has = true;
    }

    bool m_has;
    T m_value;
};

// A record that may be missing, made in place.
template <class T>
struct Unk_f57a10_Result {
    Unk_f57a10_Result() : m_has(false) {}
    Unk_f57a10_Result(T&& value) : m_has(false) {
        new (m_storage) T(static_cast<T&&>(value));
        m_has = true;
    }
    ~Unk_f57a10_Result() {
        if (m_has) {
            Unk_Value()->~T();
            m_has = false;
        }
    }

    T* Unk_Value() { return reinterpret_cast<T*>(m_storage); }

    bool m_has;
    alignas(T) u8 m_storage[sizeof(T)];
};

// The record the functions get.
struct Unk_f57a10_Source {
    explicit Unk_f57a10_Source(const Unk_239a418_Ref2<Unk_23bc550>& record) : field_0(record) {}

    Unk_8e0670_Owner* Unk_Owner() const {
        return reinterpret_cast<Unk_8e0670_Owner*>(field_0.m_ptr);
    }
    u32 Unk_Get(u32 key) const { return Unk_8dfba0(reinterpret_cast<u64>(field_0.m_ptr), key); }

    Unk_239a418_Ref2<Unk_23bc550> field_0;
};

struct Unk_f57a10_Record {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_f57a10_Maybe<u32> field_10;
    Unk_f57a10_Maybe<u32> field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_SIZE_ASSERT(Unk_f57a10_Record, 0x28);

struct Unk_f57b90_Record {
    u32 field_0;
    u32 field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
};
PKMN_SIZE_ASSERT(Unk_f57b90_Record, 0x28);

Unk_f57a10_Result<Unk_f57a10_Record> Unk_f57a10(void*, Unk_f57a10_Source source);
Unk_f57a10_Result<Unk_f57b90_Record> Unk_f57b90(void*, Unk_f57a10_Source source);

struct Unk_f55350_Values {
    u32 field_0[7];
};
Unk_f57a10_Result<Unk_f55350_Values> Unk_f55350(void*);

// What 0x710138c900 fills in.
struct Unk_f547e0_Block {
    u8 _0[0xa];
    u8 field_a;
    u8 _b[0x2956];
};
PKMN_SIZE_ASSERT(Unk_f547e0_Block, 0x2961);

// vtable 0x71023fe808: the "help" state.
class Unk_23fe7f8 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_23fd920* field_78;
    Unk_23f64b0* field_80;
};

// 0x7100f547e0
void Unk_23fe7f8::vf7() {
    field_70 = Unk_d0c0_String("help");
    field_78 = Unk_StateView<Unk_23fd920>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_23f64b0* tips = Unk_StateViews(this)->Unk_a7bb80<Unk_23f64b0>("TipsView");
    field_80 = tips;
    UNK_CHECK(field_80 != nullptr);
    tips->Unk_ebb140(Unk_f3db00(Unk_StateApp(this)));
    Unk_ViewE807f0(field_80, false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_80), 0);
}

// vtable 0x71023fe8d8: the "menu" state.
class Unk_23fe8c8 : public Unk_23f43c8 {
public:
    void vf7() override;

    void Unk_SetStep(u32 step) {
        field_a4 = step;
        field_a8 = 0;
    }

    Unk_23fd920* field_78;
    Unk_23fde10* field_80;
    Unk_23fe610* field_88;
    Unk_23f6218* field_90;
    u8 _98[0xc];
    u32 field_a4;
    u32 field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23fe8c8, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23fe8c8, field_b0, 0xb0);

// 0x7100f54dc0
void Unk_23fe8c8::vf7() {
    field_70 = Unk_d0c0_String("menu");
    void* app = Unk_StateApp(this);
    const bool on = Unk_f3d810_check(static_cast<const Unk_f3d810*>(app));
    field_78 = Unk_StateView<Unk_23fd920>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_e806b0(field_78, true, true);
    Unk_f435a0(field_78, on);
    field_80 = Unk_StateView<Unk_23fde10>(this, "ViewTitle");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_f4a290(field_80, on);
    Unk_23f6218* message = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_90 = message;
    UNK_CHECK(field_90 != nullptr);
    field_88 = Unk_StateView<Unk_23fe610>(this, "ViewMenu");
    UNK_CHECK(field_88 != nullptr);
    {
        Unk_f57a10_Result<Unk_f55350_Values> values = Unk_f55350(this);
        if (values.m_has)
            Unk_f531d0(field_88, values.Unk_Value());
    }
    Unk_e806b0(field_88, true, true);
    Unk_f52f60(field_88, on);
    Unk_f53060_call(field_88, Unk_KeptOf(app)->field_bc);
    Unk_f554d0(this);
    Unk_f3da70_update(static_cast<Unk_f3da70*>(app));
    Unk_KeptOf(app)->field_0 = 0;
    Unk_f55660(this);
    field_b0 = Unk_f55710(this);
    Unk_f547e0_Block block;
    memset(&block, 0, sizeof(block));
    Unk_138c900(reinterpret_cast<u64>(&block));
    if (block.field_a == 2 && Unk_f55880(this))
        Unk_SetStep(3);
    else
        Unk_SetStep(0);
}

// vtable 0x71023fe9a8: the "rule" state.
class Unk_23fe998 : public Unk_23f43c8 {
public:
    void vf7() override;

    void Unk_SetStep(u32 step) {
        field_a0 = step;
        field_a4 = 0;
    }

    Unk_23fd920* field_78;
    Unk_23fde10* field_80;
    Unk_23fdf10* field_88;
    Unk_23fe058* field_90;
    Unk_23f6218* field_98;
    u32 field_a0;
    u32 field_a4;
    bool field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23fe998, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fe998, field_b8, 0xb8);

// 0x7100f57010
void Unk_23fe998::vf7() {
    field_70 = Unk_d0c0_String("rule");
    field_a8 = Unk_f3d810_check(static_cast<const Unk_f3d810*>(Unk_StateApp(this)));
    field_78 = Unk_StateView<Unk_23fd920>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_e806b0(field_78, true, true);
    Unk_f435a0(field_78, field_a8);
    field_80 = Unk_StateView<Unk_23fde10>(this, "ViewTitle");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_f4a290(field_80, field_a8);
    Unk_23f6218* message = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_98 = message;
    UNK_CHECK(field_98 != nullptr);
    field_88 = Unk_StateView<Unk_23fdf10>(this, "ViewDetail00");
    UNK_CHECK(field_88 != nullptr);
    field_90 = Unk_StateView<Unk_23fe058>(this, "ViewDetail01");
    UNK_CHECK(field_90 != nullptr);
    field_78 = Unk_StateView<Unk_23fd920>(this, "ViewBg");
    UNK_CHECK(field_78 != nullptr);
    Unk_f57880(this);
    Unk_f547e0_Kept* kept = Unk_KeptOf(Unk_StateApp(this));
    Unk_SetStep(kept->field_0 == 5 ? 2 : 0);
    kept->field_0 = 0;
    Unk_f57010_Block block;
    memset(&block, 0, sizeof(block));
    Unk_138cb20(reinterpret_cast<u64>(&block));
    Unk_239a418_Ref2<Unk_23bc550> record(
        Unk_New().Create<Unk_23bc550>(field_8, reinterpret_cast<u64>(field_8)));
    Unk_8e0670_Owner* owner = reinterpret_cast<Unk_8e0670_Owner*>(record.m_ptr);
    Unk_8e0080(owner, block.field_1);
    field_b8 = Unk_8dfba0(reinterpret_cast<u64>(owner), 0x1b);
    field_b0 = Unk_8e0960(owner, 2, field_b8);
    {
        Unk_f57a10_Result<Unk_f57a10_Record> detail = Unk_f57a10(this, Unk_f57a10_Source(record));
        if (detail.m_has)
            Unk_f4b450_call(field_88, detail.Unk_Value());
    }
    {
        Unk_f57a10_Result<Unk_f57b90_Record> detail = Unk_f57b90(this, Unk_f57a10_Source(record));
        if (detail.m_has)
            Unk_f4c810_call(field_90, detail.Unk_Value());
    }
}

// 0x7100f57a10
Unk_f57a10_Result<Unk_f57a10_Record> Unk_f57a10(void*, Unk_f57a10_Source source) {
    if (source.Unk_Owner() == nullptr || !Unk_8e0670(source.Unk_Owner()) ||
        !Unk_8e06c0(source.Unk_Owner()))
        return Unk_f57a10_Result<Unk_f57a10_Record>();
    const u32 language = source.Unk_Get(0x1b);
    Unk_f57a10_Record record;
    record.field_0 = Unk_8e0960(source.Unk_Owner(), 2, language);
    record.field_8 = Unk_8e0960(source.Unk_Owner(), 3, language);
    switch (static_cast<u8>(Unk_8e0b20(source.Unk_Owner()))) {
        case 0:
            record.field_18.Unk_Set(source.Unk_Get(6));
            break;
        case 1:
            record.field_10.Unk_Set(source.Unk_Get(7));
            break;
        case 2:
            record.field_18.Unk_Set(source.Unk_Get(6));
            record.field_10.Unk_Set(source.Unk_Get(7));
            break;
    }
    record.field_20 = source.Unk_Get(0xe);
    record.field_24 = language;
    return static_cast<Unk_f57a10_Record&&>(record);
}

// What the kind stands for: one of three places, or a name of its own.
inline bool Unk_f57b90_ReadKind(const Unk_f57a10_Source& source,
                                u8 kind,
                                Unk_f57b90_Record& record) {
    switch (kind) {
        case 1:
        case 4:
            record.field_4 = 0;
            return true;
        case 2:
        case 5:
            record.field_4 = 1;
            return true;
        case 3:
        case 6:
            record.field_4 = 2;
            return true;
    }
    if (kind < 10)
        return false;
    record.field_4 = 3;
    Unk_239a418_Ref<Unk_239a418> name = Unk_8e0960(source.Unk_Owner(), 0, Unk_7c2280());
    record.field_8 = name;
    return true;
}

// 0x7100f57b90
Unk_f57a10_Result<Unk_f57b90_Record> Unk_f57b90(void*, Unk_f57a10_Source source) {
    Unk_f57b90_Record record;
    const u8 kind = source.Unk_Get(0x18);
    const u8 on = Unk_8e0ae0(source.Unk_Owner());
    if (!Unk_f57b90_ReadKind(source, kind, record))
        return Unk_f57a10_Result<Unk_f57b90_Record>();
    record.field_14 = source.Unk_Get(3);
    record.field_10 = source.Unk_Get(2);
    record.field_1c = source.Unk_Get(5);
    const u8 count = Unk_8e0b00(source.Unk_Owner());
    if (count <= 5) {
        record.field_18 = count;
        record.field_0 = on != 0 ? 1 : 0;
        record.field_20 = Unk_8e1490(source.Unk_Owner());
        record.field_21 = !Unk_8e0730(source.Unk_Owner(), 1);
        record.field_22 = !Unk_8e0730(source.Unk_Owner(), 2);
        return static_cast<Unk_f57b90_Record&&>(record);
    }
    return Unk_f57a10_Result<Unk_f57b90_Record>();
}
