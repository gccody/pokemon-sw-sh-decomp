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
// Also two more pairs (Unk_23d0618 and Unk_23d0680, 20 and 16 records:
// their outer constructors are in Unk_b4c910.cpp, the rest of the first
// pair and most of the second's in Unk_b54690.cpp and Unk_b54ea0.cpp) and
// the constructor of the inner class of another one (Unk_23cff68, 28
// records).
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23cfe98;
// 0x71027d8628: the inner object, while it lives.
extern Unk_23cfe98* Unk_27d8628;

// claims Unk_23cfe98
class Unk_23cfe98 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23cfe98() : m_entries() { Unk_27d8628 = this; }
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
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23cfe60() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    virtual ~Unk_23cfe60();
    // 0x7100b4ccf0, inline: Unk_b58900.cpp inlines it.
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
        if (m_loaded)
            return;
        callback(heap, sizes);
        for (u64 i = 0; i < 1; i++) {
            if (Unk_239f910* resource = Unk_27d8628->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
        m_loaded = true;
    }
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
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23cff00() : m_entries() { Unk_24ba760 = this; }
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
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23cfec8() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    // 0x7100b4ce60, 0x7100b4cea0 (D0, Unk_b4c910.cpp), inline: Unk_23cfe40's
    // D2 inlines it.
    virtual ~Unk_23cfec8() { Unk_23cfec8::vf3(); }
    // 0x7100b4cee0, inline: Unk_b58900.cpp inlines it.
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
        if (m_loaded)
            return;
        callback(heap, sizes);
        Unk_b4d450();
        m_loaded = true;
    }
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
    ~Unk_23cff68() {
        Unk_27d8630 = nullptr;
        for (u64 i = 0; i < 28; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[28];
};
PKMN_OFFSET_ASSERT(Unk_23cff68, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23cff68, 0x388);

// The inner classes of Unk_23d0618 and Unk_23d0680 (20 and 16 records).
// The outer D2s call their destructors, which aren't inlined there.
class Unk_23d0650;
// 0x71027d86b8: the inner object, while it lives.
extern Unk_23d0650* Unk_27d86b8;

class Unk_23d0650 : public Unk_236d228 {
public:
    // 0x7100b54940 (Unk_b54690.cpp)
    Unk_23d0650();
    // 0x7100b54ea0 (emitted in Unk_b54690.cpp, for the outer D2)
    ~Unk_23d0650() {
        Unk_27d86b8 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[20];
};
PKMN_OFFSET_ASSERT(Unk_23d0650, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0650, 0x288);

class Unk_23d06b8;
// 0x71027d86c0: the inner object, while it lives.
extern Unk_23d06b8* Unk_27d86c0;

class Unk_23d06b8 : public Unk_236d228 {
public:
    // 0x7100b55370 (Unk_b54ea0.cpp)
    Unk_23d06b8();
    // 0x7100b55890 (emitted in Unk_b54ea0.cpp, for the outer D2)
    ~Unk_23d06b8() {
        Unk_27d86c0 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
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
    // 0x7100b54a40, 0x7100b54b10 (D0, Unk_b54690.cpp), inline: Unk_23cfe40's
    // D2 inlines it.
    virtual ~Unk_23d0618() { Unk_23d0618::vf3(); }
    // 0x7100b54be0, inline: Unk_b58900.cpp inlines it.
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
        if (m_loaded)
            return;
        callback(heap, sizes);
        Unk_b550c0();
        m_loaded = true;
    }
    // 0x7100b54c40 (Unk_b54690.cpp), inline: Unk_23cfe40's D2 inlines it.
    virtual void vf3() {
        if (!m_loaded)
            return;
        for (u64 i = 0; i < 20; i++) {
            Unk_7be720_Entry& record = Unk_27d86b8->m_entries[i];
            if (record.field_0) {
                record.field_0->~Unk_239f910();
                record.field_0 = nullptr;
                record.field_8->vf3(record.field_10, record.field_18, 8);
                record.field_10 = nullptr;
                record.field_18 = 0;
                record.field_8 = nullptr;
            }
            Unk_7c2da0 handle;
            Unk_7c2da0_set(&handle);
            m_handles[i] = handle;
        }
        m_loaded = false;
    }
    virtual bool vf4();

    // 0x7100b550c0 (Unk_b54ea0.cpp): takes a handle to each record's
    // resource.
    void Unk_b550c0();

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
    // 0x7100b55470, 0x7100b55540 (D0, Unk_b54ea0.cpp), inline: Unk_23cfe40's
    // D2 inlines it.
    virtual ~Unk_23d0680() { Unk_b55670_Body(); }
    // 0x7100b55610, inline: Unk_b58900.cpp inlines it.
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
        if (m_loaded)
            return;
        callback(heap, sizes);
        Unk_b55a50();
        m_loaded = true;
    }
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b55a50: takes a handle to each record's resource.
    void Unk_b55a50();

    // vf3's body (0x7100b55670), inline here for the destructor, which
    // inlines vf3 (vf3 itself is in Unk_b55670.cpp).
    void Unk_b55670_Body() {
        if (!m_loaded)
            return;
        for (u64 i = 0; i < 16; i++) {
            Unk_7be720_Entry& record = Unk_27d86c0->m_entries[i];
            if (record.field_0) {
                record.field_0->~Unk_239f910();
                record.field_0 = nullptr;
                record.field_8->vf3(record.field_10, record.field_18, 8);
                record.field_10 = nullptr;
                record.field_18 = 0;
                record.field_8 = nullptr;
            }
            Unk_7c2da0 handle;
            Unk_7c2da0_set(&handle);
            m_handles[i] = handle;
        }
        m_loaded = false;
    }

    bool m_loaded;
    Unk_23d06b8 m_inner;
    Unk_7c2da0 m_handles[16];
};
PKMN_OFFSET_ASSERT(Unk_23d0680, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0680, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0680, m_handles, 0x218);
PKMN_SIZE_ASSERT(Unk_23d0680, 0x318);
