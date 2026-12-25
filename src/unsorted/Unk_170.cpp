// Scope: common
#include <types.h>
extern "C" const char Unk_170_Start[] __attribute__((weak));
extern "C" const char Unk_17e8eec[];
extern "C" const char Unk_24b9b00[];
extern "C" const char Unk_24b9b10[];
extern "C" const char Unk_24b9b10_2[];
extern "C" const char Unk_24b9b10_3[];
extern "C" void __nnmusl_fini_dso(const void*,
                                  const void*,
                                  const void*,
                                  const void*,
                                  const void*,
                                  const void*);
// 0x7100000170
void Unk_170() {
    __nnmusl_fini_dso(Unk_170_Start, Unk_17e8eec, Unk_24b9b00, Unk_24b9b10, Unk_24b9b10_2,
                      Unk_24b9b10_3);
}
