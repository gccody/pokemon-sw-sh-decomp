// Scope: common
// Makes the heaps of the resource holders of Unk_23cfe40: each holder's callback makes the heap of
// each of its records. Placeholder names: rename once the classes are known.
#include <new>
#include <utility>

#include "battle/battle_engine/Unk_137c470_Unk_23cfdd8.h"

extern u64 Unk_236d048;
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
