// Scope: common
// Makes the heaps of the resource holders of Unk_23cfe40: each holder's callback makes the heap of
// each of its records. Placeholder names: rename once the classes are known.
#include <stdlib.h>
#include <new>
#include <utility>

#include "battle/battle_engine/Unk_137c470_Unk_23cfdd8.h"
#include "gflib3/Unk_LockHandle.h"

extern u64 Unk_236d048;

// What Unk_24ba5a8 holds at +0x78 (0x7100b4c080 hands out what it holds at +0x3830).
class Unk_b4c080 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b4c080_call(const Unk_b4c080* self);
struct Unk_24ba5a8_Self {
    u8 _0[0x78];
    Unk_b4c080* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Self, field_78, 0x78);
extern Unk_24ba5a8_Self* Unk_24ba5a8;
class Unk_23d08c0;
extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);
// Lets go of what a pair of holders has.
void Unk_b5ff80(void* object, u32 pair);

extern const u64 Unk_1f23128[20];
extern const u64 Unk_1f231c8[16];

inline void Unk_b58900_Make(Unk_7be720_Entry& record, Unk_239f910_Base* heap, const u64& size) {
    record.field_8 = heap;
    record.field_18 = size;
    record.field_10 = heap->vf2(size, 8);
    if (record.field_10 == nullptr)
        record.field_8->vf23();
    record.field_0 =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
}

// Makes the first ones, each on its own in the original (not a loop).
template <class Records, size_t... I>
static void Unk_b58900_MakeAll(Records* const& records,
                               Unk_239f910_Base* heap,
                               const u64* sizes,
                               std::index_sequence<I...>) {
    (Unk_b58900_Make(records->m_entries[I], heap, sizes[I]), ...);
}

// 0x7100b58900
void Unk_23cfe40::Unk_b58900(Unk_239a418_Allocator* allocator) {
    Unk_b58a10(reinterpret_cast<Unk_239f910_Base*>(allocator));

    {
        Unk_239f910_Base* heap = Unk_27d8628->m_entries[0].field_0;
        static const u64 sizes[] = {0x100000,  0x1a10000, 0x2d19000, 0x300000,
                                    0x1b58000, 0x20000,   0x10000,   0xc80000};
        Unk_b509c0_Callback callback([](Unk_239f910_Base* heap, const u64* sizes) {
            Unk_b58900_MakeAll(Unk_24ba760, heap, sizes, std::make_index_sequence<8>());
            // The last one takes what's left.
            Unk_b58900_Make(Unk_24ba760->m_entries[8], heap, heap->vf8() - 0x8000);
        });
        field_58.vf2(callback, heap, sizes);
    }
    Unk_b58b50(1);
    Unk_b59890();
    Unk_b59c50();
}

// 0x7100b58a10
void Unk_23cfe40::Unk_b58a10(Unk_239f910_Base* heap) {
    static const u64 size = Unk_236d048 - 0x200000;
    Unk_b509c0_Callback callback([](Unk_239f910_Base* heap, const u64* sizes) {
        Unk_b58900_Make(Unk_27d8628->m_entries[0], heap, sizes[0]);
    });
    field_10.vf2(callback, heap, &size);
}

// The same size for each record.
template <u64 N>
struct Unk_b5a450_Sizes {
    explicit Unk_b5a450_Sizes(u64 size) {
        for (u64& it : field_0)
            it = size;
    }
    u64 field_0[N];
};
// The same for record `i` (with the size read each time, unlike above).
inline void Unk_b5a450_Make(Unk_7be720_Entry& record,
                            Unk_239f910_Base* heap,
                            const u64* sizes,
                            u64 i) {
    record.field_8 = heap;
    record.field_18 = sizes[i];
    record.field_10 = heap->vf2(sizes[i], 8);
    if (record.field_10 == nullptr)
        record.field_8->vf23();
    record.field_0 =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          sizes[i] - sizeof(Unk_239f910), nullptr);
}
// Has a holder make the first `count` of its N records.
template <auto& Records, class Holder, u64 N>
inline void Unk_b5a450_Fill(Holder& holder,
                            Unk_239f910_Base* heap,
                            u32 count,
                            const Unk_b5a450_Sizes<N>& sizes) {
    Unk_b509c0_Callback callback([count](Unk_239f910_Base* heap, const u64* sizes) {
        for (u64 i = 0; i < count; i++) {
            if (i >= N)
                abort();
            Unk_b5a450_Make(Records->m_entries[i], heap, sizes, i);
        }
    });
    holder.vf2(callback, heap, sizes.field_0);
}
template <auto First, auto& FirstRecords, auto Second, auto& SecondRecords, u64 Size>
void Unk_23cfe40::Unk_Fill(Unk_239f910_Base* heap, u32 count) {
    auto& first = Unk_Holder<First>();
    if (count == 0)
        return;
    constexpr u64 N = sizeof(FirstRecords->m_entries) / sizeof(FirstRecords->m_entries[0]);
    Unk_b5a450_Fill<FirstRecords>(first, heap, count, Unk_b5a450_Sizes<N>(0x8000));
    Unk_b5a450_Fill<SecondRecords>(Unk_Holder<Second>(), heap, count, Unk_b5a450_Sizes<N>(Size));
}

// The virtual functions the holders have in common.
class Unk_b58b50_Holder {
public:
    virtual ~Unk_b58b50_Holder();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
enum Unk_b58b50_Kind : u32 {
    Unk_b58b50_Kind_0 = 0,
    Unk_b58b50_Kind_2 = 2,
    Unk_b58b50_Kind_3,
    Unk_b58b50_Kind_4,
    Unk_b58b50_Kind_5,
    Unk_b58b50_Kind_6,
    Unk_b58b50_Kind_7,
};
// A pair of holders, and how many records they need.
struct Unk_b58b50_Pair {
    Unk_b58b50_Kind field_0;
    Unk_b58b50_Holder* field_8;
    Unk_b58b50_Holder* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b58b50_Pair, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b58b50_Pair, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b58b50_Pair, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_b58b50_Pair, 0x20);

template <class T>
inline Unk_b58b50_Holder* Unk_b58b50_AsHolder(T& holder) {
    return reinterpret_cast<Unk_b58b50_Holder*>(&holder);
}
// (Taking the handle by value: its slot is cleared when the temporary is destroyed.)
inline Unk_239a418_Ref<Unk_23d08c0> Unk_b58b50_Lock(Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    return Unk_LockHandle<Unk_23d08c0>(handle.m_ptr);
}
// Lets go of a record, if it holds something.
inline void Unk_b58b50_Drop(Unk_7be720_Entry& record) {
    if (record.field_0 == nullptr)
        return;
    record.field_0->~Unk_239f910();
    record.field_0 = nullptr;
    record.field_8->vf3(record.field_10, record.field_18, 8);
    record.field_10 = nullptr;
    record.field_18 = 0;
    record.field_8 = nullptr;
}
// Makes a handle one to nothing, or to a resource.
inline void Unk_b58b50_Clear(Unk_7c2da0& handle) {
    Unk_7c2da0 none;
    Unk_7c2da0_set(&none);
    handle = none;
}
inline void Unk_b58b50_Take(Unk_7c2da0& handle, Unk_239f910* resource) {
    Unk_7c2d90 taken;
    Unk_7c2d90_set(&taken, reinterpret_cast<u64>(resource));
    handle = reinterpret_cast<Unk_7c2da0&>(taken);
}

// 0x7100b58b50
// (The counts are of the holders' kinds, 2 to 7: those of kind 5 aren't used, and there are four of
// kind 6 when there are any of kind 7.)
bool Unk_23cfe40::Unk_b58b50(u32 mode) {
    if (field_8 == mode)
        return true;

    u32 count2, count3, count4, count7;
    const u32 count5 = 0;
    switch (mode) {
        case 1:
            count3 = 8;
            count2 = 14;
            count4 = 28;
            count7 = 0;
            break;
        case 2:
            count3 = 8;
            count2 = 0;
            count4 = 28;
            count7 = 0;
            break;
        case 3:
            count3 = 0;
            count2 = 28;
            count4 = 8;
            count7 = 3;
            break;
        case 4:
            count3 = 8;
            count2 = 0;
            count4 = 28;
            count7 = 0;
            break;
        default:
            count3 = 0;
            count2 = 0;
            count4 = 0;
            count7 = 0;
            break;
    }
    // The records of a later pair come after those of an earlier one in the same heap: all from the
    // first that changes are made again.
    const bool changed[6] = {count4 != field_21e8.field_8,  count5 != field_21e8.field_c,
                             count3 != field_21e8.field_4,  count2 != field_21e8.field_0,
                             count7 != field_21e8.field_10, count7 != field_21e8.field_10};
    u64 first = 0;
    for (; first < 6; first++) {
        if (changed[first])
            break;
    }
    Unk_b58b50_Pair pairs[7];
    pairs[0] = {Unk_b58b50_Kind_4, Unk_b58b50_AsHolder(field_1558), Unk_b58b50_AsHolder(field_1000),
                count4};
    pairs[1] = {Unk_b58b50_Kind_5, Unk_b58b50_AsHolder(field_1c18), Unk_b58b50_AsHolder(field_1ab0),
                count5};
    pairs[2] = {Unk_b58b50_Kind_3, Unk_b58b50_AsHolder(field_e68), Unk_b58b50_AsHolder(field_cd0),
                count3};
    pairs[3] = {Unk_b58b50_Kind_2, Unk_b58b50_AsHolder(field_778), Unk_b58b50_AsHolder(field_220),
                count2};
    pairs[4] = {Unk_b58b50_Kind_6, Unk_b58b50_AsHolder(field_1fc0), Unk_b58b50_AsHolder(field_1ee8),
                count7 == 0 ? 0u : 4u};
    pairs[5] = {Unk_b58b50_Kind_7, Unk_b58b50_AsHolder(field_2140), Unk_b58b50_AsHolder(field_2098),
                count7};
    pairs[6] = {Unk_b58b50_Kind_0, nullptr, nullptr, 0};
    Unk_b4c080* owner = Unk_239a418_Ref<Unk_b4c080>(Unk_24ba5a8->field_78).m_ptr;
    Unk_23d08c0* object =
        owner != nullptr ? Unk_b58b50_Lock(Unk_b4c080_call(owner)).m_ptr : nullptr;
    for (u64 i = 0; i < 7; i++) {
        if (i < first)
            continue;
        if (object != nullptr && pairs[i].field_0 != 0)
            Unk_b5ff80(object, pairs[i].field_0);
        if (pairs[i].field_8 != nullptr && !pairs[i].field_8->vf4())
            return false;
        if (pairs[i].field_10 != nullptr && !pairs[i].field_10->vf4())
            return false;
    }
    if (!Unk_7c2db0(&field_3790.m_handles[0], 0))
        return false;

    for (u64 i = 0; i < 7; i++) {
        if (i < first)
            continue;
        if (pairs[i].field_8 != nullptr)
            pairs[i].field_8->vf3();
        if (pairs[i].field_10 != nullptr)
            pairs[i].field_10->vf3();
        Unk_7c2da0* handle = &field_1d80.m_handles[i];
        Unk_b58b50_Drop(Unk_27d8670->m_entries[i]);
        Unk_b58b50_Clear(*handle);
    }
    Unk_b58b50_Drop(Unk_27d86c8->m_entries[0]);
    Unk_b58b50_Clear(field_3790.m_handles[0]);

    Unk_239f910_Base* heap = Unk_24ba760->m_entries[8].field_0;
    for (u64 i = 0; i < 7; i++) {
        if (i < first)
            continue;
        const u32& count = pairs[i].field_18;
        switch (static_cast<u32>(i)) {
            case 0:
                if (count != 0) {
                    const u64 size = count * 0xc80000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[0], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[0], Unk_27d8670->m_entries[0].field_0);
                    Unk_Fill<&Unk_23cfe40::field_1000, Unk_27d8650, &Unk_23cfe40::field_1558,
                             Unk_27d8658, 0xc78000>(Unk_27d8670->m_entries[0].field_0, count);
                }
                break;
            case 1:
                if (count != 0) {
                    const u64 size = count * 0x400000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[1], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[1], Unk_27d8670->m_entries[1].field_0);
                    Unk_Fill<&Unk_23cfe40::field_1ab0, Unk_27d8660, &Unk_23cfe40::field_1c18,
                             Unk_27d8668, 0x3f8000>(Unk_27d8670->m_entries[1].field_0, count);
                }
                break;
            case 2:
                if (count != 0) {
                    const u64 size = count * 0xc00000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[2], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[2], Unk_27d8670->m_entries[2].field_0);
                    Unk_Fill<&Unk_23cfe40::field_cd0, Unk_27d8640, &Unk_23cfe40::field_e68,
                             Unk_27d8648, 0xbf8000>(Unk_27d8670->m_entries[2].field_0, count);
                }
                break;
            case 3:
                if (count != 0) {
                    const u64 size = count * 0xc00000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[3], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[3], Unk_27d8670->m_entries[3].field_0);
                    Unk_Fill<&Unk_23cfe40::field_220, Unk_27d8630, &Unk_23cfe40::field_778,
                             Unk_27d8638, 0xbf8000>(Unk_27d8670->m_entries[3].field_0, count);
                }
                break;
            case 4:
                if (count != 0) {
                    const u64 size = count * 0x1800000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[4], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[4], Unk_27d8670->m_entries[4].field_0);
                    Unk_Fill<&Unk_23cfe40::field_1ee8, Unk_27d8678, &Unk_23cfe40::field_1fc0,
                             Unk_27d8680, 0x17f8000>(Unk_27d8670->m_entries[4].field_0, count);
                }
                break;
            case 5:
                if (count != 0) {
                    const u64 size = count * 0x1900000ul + 0x8000;
                    Unk_b58900_Make(Unk_27d8670->m_entries[5], heap, size);
                    Unk_b58b50_Take(field_1d80.m_handles[5], Unk_27d8670->m_entries[5].field_0);
                    Unk_Fill<&Unk_23cfe40::field_2098, Unk_27d8688, &Unk_23cfe40::field_2140,
                             Unk_27d8690, 0x18f8000>(Unk_27d8670->m_entries[5].field_0, count);
                }
                break;
            case 6:
                if (mode != 0) {
                    if (count7 != 0) {
                        Unk_b58900_Make(Unk_27d86c8->m_entries[0], heap, 0xddc000);
                        Unk_b58b50_Take(field_3790.m_handles[0], Unk_27d86c8->m_entries[0].field_0);
                    }
                    u64 size = heap->vf8() - 0x8000;
                    if (size != 0) {
                        Unk_b58900_Make(Unk_27d8670->m_entries[6], heap, size);
                        Unk_b58b50_Take(field_1d80.m_handles[6], Unk_27d8670->m_entries[6].field_0);
                    }
                }
                break;
        }
    }
    field_21e8.field_0 = count2;
    field_21e8.field_4 = count3;
    field_21e8.field_8 = count4;
    field_21e8.field_c = count5;
    field_21e8.field_10 = count7;
    field_8 = mode;
    return true;
}

// 0x7100b59890
// (The last two callbacks make records of the first two holders, the original does too.)
void Unk_23cfe40::Unk_b59890() {
    Unk_239f910_Base* heap = Unk_24ba760->m_entries[2].field_0;
    u64 sizes[20];
    for (u64& size : sizes)
        size = 0x7800;
    Unk_b509c0_Callback callback1([](Unk_239f910_Base* heap, const u64* sizes) {
        Unk_b58900_MakeAll(Unk_27d8698, heap, sizes, std::make_index_sequence<18>());
    });
    field_2200.vf2(callback1, heap, sizes);
    Unk_b509c0_Callback callback2([](Unk_239f910_Base* heap, const u64* sizes) {
        Unk_b58900_MakeAll(Unk_27d86a0, heap, sizes, std::make_index_sequence<18>());
    });
    field_25d8.vf2(callback2, heap, Unk_1f23128);

    heap = Unk_24ba760->m_entries[1].field_0;
    Unk_b509c0_Callback callback3([](Unk_239f910_Base* heap, const u64* sizes) {
        for (u64 i = 18; i < 20; i++)
            Unk_b58900_Make(Unk_27d8698->m_entries[i], heap, sizes[i]);
    });
    field_2cc8.vf2(callback3, heap, sizes);
    Unk_b509c0_Callback callback4([](Unk_239f910_Base* heap, const u64* sizes) {
        for (u64 i = 18; i < 20; i++)
            Unk_b58900_Make(Unk_27d86a0->m_entries[i], heap, sizes[i]);
    });
    field_30a0.vf2(callback4, heap, Unk_1f23128);
}

// 0x7100b59c50
// (The same here.)
void Unk_23cfe40::Unk_b59c50() {
    Unk_239f910_Base* heap = Unk_24ba760->m_entries[2].field_0;
    Unk_b509c0_Callback callback1([](Unk_239f910_Base* heap, const u64* sizes) {
        Unk_b58900_MakeAll(Unk_27d86a8, heap, sizes, std::make_index_sequence<15>());
    });
    field_29b0.vf2(callback1, heap, Unk_1f231c8);

    heap = Unk_24ba760->m_entries[1].field_0;
    Unk_b509c0_Callback callback2([](Unk_239f910_Base* heap, const u64* sizes) {
        Unk_b58900_Make(Unk_27d86a8->m_entries[15], heap, sizes[15]);
    });
    field_3478.vf2(callback2, heap, Unk_1f231c8);
}
