// function: FUN_00468250
// address: 0x468250
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00468250(long *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  
  lVar1 = param_1[4];
  if ((ulong)param_1[5] < (ulong)(lVar1 * 3) >> 2) {
    return;
  }
  if (param_1[5] != 0) {
    lVar2 = FUN_0045eaf8();
    uVar4 = (ulong)(lVar2 * -0x61c8864680b583eb) >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
    if ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0) {
      do {
        piVar3 = (int *)(*param_1 + uVar4 * 0x30);
        if ((((*piVar3 == *param_2) && (*(long *)(piVar3 + 2) == *(long *)(param_2 + 2))) &&
            (*(long *)(piVar3 + 4) == *(long *)(param_2 + 4))) &&
           ((*(long *)(piVar3 + 6) == *(long *)(param_2 + 6) &&
            (*(long *)(piVar3 + 8) == *(long *)(param_2 + 8))))) {
          return;
        }
        uVar4 = uVar4 + 1 & lVar1 - 1U;
      } while ((*(ulong *)(param_1[3] + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) !=
               0);
    }
  }
  FUN_00468490();
  return;
}

