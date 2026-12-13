// function: FUN_005a27b4
// address: 0x5a27b4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_005a27b4(ulong param_1,long param_2,long param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  size_t __n;
  uint in_w11;
  
  if ((int)param_1 != 0) {
    for (; (param_2 != 0 && (*(int *)(param_2 + 8) == DAT_00880d08));
        param_2 = *(long *)(param_2 + 0x20)) {
    }
    for (; param_3 != 0; param_3 = *(long *)(param_3 + 0x20)) {
      iVar3 = *(int *)(param_3 + 8);
      if (iVar3 != DAT_00880d08) {
        if (param_2 == 0) break;
        iVar1 = *(int *)(param_2 + 8);
        if (iVar1 == DAT_00880d48) {
          if ((iVar3 != iVar1) ||
             (__n = *(size_t *)(param_2 + 0x28), __n != *(size_t *)(param_3 + 0x28))) break;
          if (__n == 0) {
            return 1;
          }
          iVar3 = memcmp(*(void **)(param_2 + 0x20),*(void **)(param_3 + 0x20),__n);
          bVar2 = iVar3 == 0;
        }
        else {
          if (iVar1 != DAT_00880d28) {
            if (iVar1 == DAT_00880d38) {
              if (((iVar3 != iVar1) || (NAN(*(double *)(param_2 + 0x20)))) ||
                 (NAN(*(double *)(param_3 + 0x20)))) {
                in_w11 = 0;
              }
              else {
                in_w11 = (uint)(*(double *)(param_2 + 0x20) == *(double *)(param_3 + 0x20));
              }
            }
            return (ulong)(iVar1 == DAT_00880d38 & in_w11);
          }
          if (iVar3 != iVar1) break;
          bVar2 = *(char *)(param_2 + 0x1c) == *(char *)(param_3 + 0x1c);
        }
        return (ulong)bVar2;
      }
    }
    param_1 = 0;
  }
  return param_1;
}

