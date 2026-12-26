// Scope: common
// The town map screen's parts: the fades, the frame and the layout, made and held.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

extern bool Unk_27d9508;

class Unk_c43a50_Loader : public Unk_239a418 {
public:
    u8 _60[0xe0];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_c43a50_Loader, field_140, 0x140);

class Unk_c43a50_Part : public Unk_239a418 {
public:
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 arg1, u32 arg2);
};

// The four parts, each with its constructor in another TU.
class alignas(16) Unk_23db5a0 : public Unk_c43a50_Part {
public:
    Unk_23db5a0();

    u8 _60[0x640];
};
PKMN_SIZE_ASSERT(Unk_23db5a0, 0x6a0);

class alignas(16) Unk_23dbde0 : public Unk_c43a50_Part {
public:
    Unk_23dbde0();

    u8 _60[0x2c0];
};
PKMN_SIZE_ASSERT(Unk_23dbde0, 0x320);

class alignas(16) Unk_23dbb10 : public Unk_c43a50_Part {
public:
    Unk_23dbb10();

    u8 _60[0x380];
};
PKMN_SIZE_ASSERT(Unk_23dbb10, 0x3e0);

class alignas(16) Unk_23db958 : public Unk_c43a50_Part {
public:
    Unk_23db958();

    u8 _60[0x5d0];
};
PKMN_SIZE_ASSERT(Unk_23db958, 0x630);

extern template Unk_23db5a0* Unk_New::Create<Unk_23db5a0>(Unk_239a418_Allocator*);
extern template Unk_23dbde0* Unk_New::Create<Unk_23dbde0>(Unk_239a418_Allocator*);
extern template Unk_23dbb10* Unk_New::Create<Unk_23dbb10>(Unk_239a418_Allocator*);
extern template Unk_23db958* Unk_New::Create<Unk_23db958>(Unk_239a418_Allocator*);

Unk_239a418_Ref<Unk_c43a50_Loader> Unk_ee4bc0(void*);
void Unk_c44f40(void*, u64, void*, void*);
void Unk_c4c5f0(void*, u64, u64, void*);
void Unk_c4b020(void*, u32, u64, void*);
void Unk_c48140(void*, u64, void*, void*);

// Notes that the one object there is has been made.
class Unk_23db580 {
public:
    Unk_23db580() { Unk_27d9508 = true; }
    virtual void vf0();
    virtual void vf3() = 0;
};

class Unk_23db550 : public Unk_236d378, public Unk_23db580 {
public:
    explicit Unk_23db550(void* allocator);
    ~Unk_23db550() override;
    virtual void vf2();
    void vf3() override;

    void Unk_Start(u32 kind) {
        if (field_50.m_ptr != nullptr && field_50.m_ptr->vf6())
            field_50.m_ptr->vf12(kind, 2);
    }

    Unk_239a418_Ref<Unk_23db5a0> field_50;
    Unk_239a418_Ref<Unk_23dbde0> field_58;
    Unk_239a418_Ref<Unk_23dbb10> field_60;
    Unk_239a418_Ref<Unk_23db958> field_68;
    Unk_239a418_Ref<Unk_c43a50_Loader> field_70;
    u64 field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23db550, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23db550, field_80, 0x80);

// Holds the part too, as the base all parts have.
template <class T>
inline void Unk_c43a50_Keep(Unk_239a418_Ref<T>& to, Unk_239a418_Ref<Unk_239a418> part) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(to) = part;
}

inline u64 Unk_c43a50_Path(const char* path) {
    return reinterpret_cast<u64>(path);
}

template <class T>
inline void* Unk_AddressOf(const Unk_239a418_Ref<T>& ref) {
    return const_cast<Unk_239a418_Ref<T>*>(&ref);
}

// 0x7100c43a50
// NON_MATCHING: the allocator and the first part change places in x20 and x21.
Unk_23db550::Unk_23db550(void* heap) : field_78(0), field_80(0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(heap);
    field_70 = Unk_ee4bc0(allocator);
    field_70.m_ptr->field_140 = 180;

    Unk_239a418_Ref<Unk_23db5a0> fade(Unk_New().Create<Unk_23db5a0>(allocator));
    Unk_c44f40(fade.m_ptr, Unk_c43a50_Path("bin/appli/fade/bin/fade_common_00.arc"), allocator,
               Unk_AddressOf(Unk_239a418_Ref<Unk_c43a50_Loader>(field_70)));
    Unk_c43a50_Keep(field_50, Unk_239a418_Ref<Unk_239a418>(fade.m_ptr));
    Unk_Start(0);

    Unk_239a418_Ref<Unk_23dbde0> rotom(Unk_New().Create<Unk_23dbde0>(allocator));
    Unk_c4c5f0(rotom.m_ptr, Unk_c43a50_Path("bin/appli/fade/bin/fade_rotom_00.arc"),
               reinterpret_cast<u64>(allocator),
               Unk_AddressOf(Unk_239a418_Ref<Unk_c43a50_Loader>(field_70)));
    Unk_c43a50_Keep(field_58, Unk_239a418_Ref<Unk_239a418>(rotom.m_ptr));

    Unk_239a418_Ref<Unk_23dbb10> part(Unk_New().Create<Unk_23dbb10>(field_8));
    Unk_c4b020(part.m_ptr, 0, reinterpret_cast<u64>(field_8),
               Unk_AddressOf(Unk_239a418_Ref<Unk_c43a50_Loader>(field_70)));
    Unk_c43a50_Keep(field_60, Unk_239a418_Ref<Unk_239a418>(part.m_ptr));

    Unk_239a418_Ref<Unk_23db958> top(Unk_New().Create<Unk_23db958>(allocator));
    Unk_c48140(top.m_ptr, Unk_c43a50_Path("bin/appli/townmap/bin/townmap_top_00_lyt.bin"),
               allocator, Unk_AddressOf(Unk_239a418_Ref<Unk_c43a50_Loader>(field_70)));
    Unk_c43a50_Keep(field_68, Unk_239a418_Ref<Unk_239a418>(top.m_ptr));
}
