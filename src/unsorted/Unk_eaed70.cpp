// Scope: common
#include <time.h>
#include <types.h>

struct Unk_eadcf0;

u64 Unk_eadcf0_getField50(const Unk_eadcf0*);
tm Unk_eadb10(u64 time);
extern void* Unk_24ba588;

// A date and time.
struct Unk_eaed70_Date {
    Unk_eaed70_Date(const tm& date) : field_0(date) {}

    tm field_0;
};
PKMN_SIZE_ASSERT(Unk_eaed70_Date, 0x38);

// The clock's.
static inline Unk_eaed70_Date Unk_eaed70_Now() {
    return Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
}

// 0x7100eaed70
void Unk_eaed70(void* a0) {
    *static_cast<Unk_eaed70_Date*>(a0) = Unk_eaed70_Now();
}
