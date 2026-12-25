// Scope: common
#include <nn/os.h>
#include <types.h>
#include <new>

// A value that may be there. It's overwritten as bytes (a store of alignment 1) and made with its
// constructor (alignment 8): clang doesn't merge two stores that differ in that.
template <typename T>
struct Unk_2417dc8_Optional {
    void* Unk_Data() { return field_8; }
    void Unk_Set(const T& value) {
        if (field_0) {
            __builtin_memcpy(Unk_Data(), &value, sizeof(T));
        } else {
            new (field_8) T(value);
            field_0 = true;
        }
    }
    bool field_0;
    alignas(T) u8 field_8[sizeof(T)];
};
namespace nn {
namespace time {
struct StandardSteadyClock {
    static u64 now();
};
}  // namespace time
}  // namespace nn
struct Unk_2417dc8_Time {
    u64 field_0;
};
struct Unk_2417dc8_Timer {
    void Unk_Start(bool& started) {
        nn::os::LockMutex(&field_18);
        started = true;
        field_8.Unk_Set(Unk_2417dc8_Time{nn::time::StandardSteadyClock::now()});
        nn::os::UnlockMutex(&field_18);
    }
    bool field_0;
    Unk_2417dc8_Optional<Unk_2417dc8_Time> field_8;
    nn::os::MutexType field_18;
};
struct Unk_2417dc8 {
    void Unk_10fd870();
    void Unk_10fd940();
    void Unk_10fd9d0();
    void Unk_10fda60();
    u8 _0[0xf8];
    bool field_f8;
    alignas(8) u8 _100[0x208];
    Unk_2417dc8_Timer field_308[4];
};
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_308, 0x308);

// 0x71010fd870
void Unk_2417dc8::Unk_10fd870() {
    field_308[0].Unk_Start(field_f8);
}

// 0x71010fd940
void Unk_2417dc8::Unk_10fd940() {
    field_308[1].Unk_Start(field_308[1].field_0);
}

// 0x71010fd9d0
void Unk_2417dc8::Unk_10fd9d0() {
    field_308[2].Unk_Start(field_308[2].field_0);
}

// 0x71010fda60
void Unk_2417dc8::Unk_10fda60() {
    field_308[3].Unk_Start(field_308[3].field_0);
}
