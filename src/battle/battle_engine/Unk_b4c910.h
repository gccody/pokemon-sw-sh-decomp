#pragma once
// More pairs of the classes of Unk_b50940.h (0x7100b4a960 makes them), with
// 1 and 9 records:
//
// - the outer class (Unk_23cfe60, Unk_23cfec8): a flag, the inner object
//   and a handle to each record's resource. vf2 runs a callback (which fills
//   the inner object's records) and takes a handle to each resource, vf3
//   destroys the resources and frees their blocks, vf4 polls the handles.
// - the inner class (Unk_23cfe98, Unk_23cff00), a registered object
//   (Unk_236d228) with the records, reached through a static pointer of its
//   own while it lives.
//
// Also two more outer classes' constructors (Unk_23d0618 and Unk_23d0680,
// 20 and 16 records: their other functions are in ub54690's range) and the
// constructor of the inner class of another one (Unk_23cff68, 28 records).
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23cfe98;
// 0x71027d8628: the inner object, while it lives.
extern Unk_23cfe98* Unk_27d8628;

// claims Unk_23cfe98
class Unk_23cfe98 : public Unk_236d228 {
public:
    ~Unk_23cfe98() {
        Unk_27d8628 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_23cfe98, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23cfe98, 0x28);

// claims Unk_23cfe60
class Unk_23cfe60 {
public:
    virtual ~Unk_23cfe60();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    bool m_loaded;
    Unk_23cfe98 m_inner;
    Unk_7c2da0 m_handles[1];
};
PKMN_OFFSET_ASSERT(Unk_23cfe60, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cfe60, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfe60, m_handles, 0x38);
PKMN_SIZE_ASSERT(Unk_23cfe60, 0x48);

class Unk_23cff00;
// 0x71024ba760: the inner object, while it lives.
extern Unk_23cff00* Unk_24ba760;

// claims Unk_23cff00
class Unk_23cff00 : public Unk_236d228 {
public:
    // 0x7100b4d330
    ~Unk_23cff00() {
        Unk_24ba760 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[9];
};
PKMN_OFFSET_ASSERT(Unk_23cff00, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23cff00, 0x128);

class Unk_23cfec8 {
public:
    virtual ~Unk_23cfec8();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b4d450 (Unk_b4cf40.cpp): takes a handle to each record's
    // resource.
    void Unk_b4d450();

    bool m_loaded;
    Unk_23cff00 m_inner;
    Unk_7c2da0 m_handles[9];
};
PKMN_OFFSET_ASSERT(Unk_23cfec8, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cfec8, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfec8, m_handles, 0x138);
PKMN_SIZE_ASSERT(Unk_23cfec8, 0x1c8);

class Unk_23cff68;
// 0x71027d8630: the inner object, while it lives.
extern Unk_23cff68* Unk_27d8630;

// claims Unk_23cff68
class Unk_23cff68 : public Unk_236d228 {
public:
    // 0x7100b4d580 (Unk_b4cf40.cpp)
    Unk_23cff68();
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[28];
};
PKMN_OFFSET_ASSERT(Unk_23cff68, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23cff68, 0x388);

// The inner classes of Unk_23d0618 and Unk_23d0680, as far as their outer
// constructors need them (their constructors are 0x7100b54940 and
// 0x7100b55370, in ub54690's range).
class Unk_23d0650 : public Unk_236d228 {
public:
    Unk_23d0650();
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[20];
};
PKMN_OFFSET_ASSERT(Unk_23d0650, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0650, 0x288);

class Unk_23d06b8 : public Unk_236d228 {
public:
    Unk_23d06b8();
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[16];
};
PKMN_OFFSET_ASSERT(Unk_23d06b8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d06b8, 0x208);

class Unk_23d0618 {
public:
    // 0x7100b4c910 (Unk_b4c910.cpp)
    Unk_23d0618();
    virtual ~Unk_23d0618();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    bool m_loaded;
    Unk_23d0650 m_inner;
    Unk_7c2da0 m_handles[20];
};
PKMN_OFFSET_ASSERT(Unk_23d0618, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0618, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0618, m_handles, 0x298);
PKMN_SIZE_ASSERT(Unk_23d0618, 0x3d8);

class Unk_23d0680 {
public:
    // 0x7100b4c9f0 (Unk_b4c910.cpp)
    Unk_23d0680();
    virtual ~Unk_23d0680();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    bool m_loaded;
    Unk_23d06b8 m_inner;
    Unk_7c2da0 m_handles[16];
};
PKMN_OFFSET_ASSERT(Unk_23d0680, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0680, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0680, m_handles, 0x218);
PKMN_SIZE_ASSERT(Unk_23d0680, 0x318);
