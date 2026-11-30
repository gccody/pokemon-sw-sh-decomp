#pragma once
// Three pairs of classes, the same code for each but the number of records
// (0x7100b4a960 makes all three):
//
// - the outer class (Unk_23d0270, Unk_23d02d8, Unk_23d0340): a flag, the
//   inner object and a handle to each record's resource. vf2 runs a
//   callback (which fills the inner object's records) and takes a handle to
//   each resource, vf3 destroys the resources and frees their blocks, vf4
//   polls the handles.
// - the inner class (Unk_23d02a8, Unk_23d0310, Unk_23d0378), a registered
//   object (Unk_236d228) with 7 or 4 records like those of
//   unsorted/registry/Unk_7be640.h, reached through a static pointer of its
//   own while it lives.
#include "unsorted/registry/Unk_7be640.h"

// The callback vf2 runs: a function and, at +0x20, the object it's called on
// (its size isn't known).
struct Unk_b509c0_Callback {
    void operator()(u64 arg0, u64 arg1) { m_invoke(&m_storage, arg0, arg1); }

    void (*m_invoke)(void* storage, u64& arg0, u64& arg1);
    u8 _8[0x18];
    u8 m_storage[8];
};
PKMN_OFFSET_ASSERT(Unk_b509c0_Callback, m_storage, 0x20);

class Unk_23d02a8;
// 0x71027d8670: the inner object, while it lives.
extern Unk_23d02a8* Unk_27d8670;

// claims Unk_23d02a8
class Unk_23d02a8 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d02a8() : m_entries() { Unk_27d8670 = this; }
    // 0x7100b50d60
    ~Unk_23d02a8() {
        Unk_27d8670 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[7];
};
PKMN_OFFSET_ASSERT(Unk_23d02a8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d02a8, 0xe8);

class Unk_23d0270 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0270() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    // 0x7100b50940, 0x7100b50980 (D0, Unk_b50940.cpp), inline: Unk_23cfe40's
    // D2 inlines it.
    virtual ~Unk_23d0270() { Unk_23d0270::vf3(); }
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b50e50
    void Unk_b50e50() {
        for (u64 i = 0; i < 7; i++) {
            if (Unk_239f910* resource = Unk_27d8670->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d02a8 m_inner;
    Unk_7c2da0 m_handles[7];
};
PKMN_OFFSET_ASSERT(Unk_23d0270, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0270, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0270, m_handles, 0xf8);
PKMN_SIZE_ASSERT(Unk_23d0270, 0x168);

class Unk_23d0310;
// 0x71027d8678: the inner object, while it lives.
extern Unk_23d0310* Unk_27d8678;

// claims Unk_23d0310
class Unk_23d0310 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0310() : m_entries() { Unk_27d8678 = this; }
    ~Unk_23d0310() {
        Unk_27d8678 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[4];
};
PKMN_OFFSET_ASSERT(Unk_23d0310, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0310, 0x88);

class Unk_23d02d8 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d02d8() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    virtual ~Unk_23d02d8();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b50e50's code, inline here.
    void Unk_b50e50() {
        for (u64 i = 0; i < 4; i++) {
            if (Unk_239f910* resource = Unk_27d8678->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0310 m_inner;
    Unk_7c2da0 m_handles[4];
};
PKMN_OFFSET_ASSERT(Unk_23d02d8, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d02d8, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d02d8, m_handles, 0x98);
PKMN_SIZE_ASSERT(Unk_23d02d8, 0xd8);

class Unk_23d0378;
// 0x71027d8680: the inner object, while it lives.
extern Unk_23d0378* Unk_27d8680;

// claims Unk_23d0378
class Unk_23d0378 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0378() : m_entries() { Unk_27d8680 = this; }
    ~Unk_23d0378() {
        Unk_27d8680 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[4];
};
PKMN_OFFSET_ASSERT(Unk_23d0378, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0378, 0x88);

class Unk_23d0340 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0340() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    virtual ~Unk_23d0340();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b50e50's code, inline here.
    void Unk_b50e50() {
        for (u64 i = 0; i < 4; i++) {
            if (Unk_239f910* resource = Unk_27d8680->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0378 m_inner;
    Unk_7c2da0 m_handles[4];
};
PKMN_OFFSET_ASSERT(Unk_23d0340, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0340, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0340, m_handles, 0x98);
PKMN_SIZE_ASSERT(Unk_23d0340, 0xd8);
