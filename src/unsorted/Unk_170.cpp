// Scope: common
#include <types.h>
extern "C" const char Unk_170_Start[] __attribute__((weak));
extern "C" const char Unk_17e8eec[];
extern "C" const char Unk_24b9b00[];
extern "C" const char Unk_24b9b10[];
extern "C" const char Unk_8[];
extern "C" const char Unk_24b9b08[];
extern "C" const char Unk_24b9b10_2[];
extern "C" const char Unk_24b9b10_3[];
extern "C" const char Unk_1[];
extern "C" const char Unk_24b9b11[];
extern "C" const char Unk_2494988[];
extern "C" const char Unk_24b6bd8[];
extern "C" const char Unk_17ed050[];
extern "C" const char Unk_1a8cb88[];
extern "C" const char __rel_dyn_start[];
extern "C" const char __rel_dyn_end[];
extern "C" const char Unk_1a8cb88_2[];
extern "C" const char Unk_1a91880[];
extern "C" const char __rel_plt_start[];
extern "C" const char __rel_plt_end[];
extern "C" const char Unk_24947f8[];
extern "C" int __nnmusl_init_dso(const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*,
                                 const void*);
typedef void (*Unk_30_Init)();
extern "C" Unk_30_Init Unk_24b6bd8_2[];
extern "C" Unk_30_Init Unk_24b9af8[];
// Read again right after it is stored, which only a volatile object gives.
extern volatile int Unk_24ba0d0 __attribute__((visibility("hidden")));
// 0x7100000030
void Unk_30() {
    if (Unk_24ba0d0 == 0) {
        Unk_24ba0d0 = __nnmusl_init_dso(Unk_170_Start, Unk_17e8eec, Unk_24b9b00, Unk_24b9b10, Unk_8,
                                        Unk_24b9b08, Unk_24b9b10_2, Unk_24b9b10_3, Unk_1,
                                        Unk_24b9b11, Unk_2494988, Unk_24b6bd8, Unk_17ed050,
                                        Unk_1a8cb88, __rel_dyn_start, __rel_dyn_end, Unk_1a8cb88_2,
                                        Unk_1a91880, __rel_plt_start, __rel_plt_end, Unk_24947f8);
        if (Unk_24ba0d0 == 1)
            return;
    }
    for (Unk_30_Init* init = Unk_24b6bd8_2; init < Unk_24b9af8; ++init)
        (*init)();
}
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
