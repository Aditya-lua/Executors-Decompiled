// function: FUN_004cd270
// address: 0x4cd270
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cd270(int *param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if ((*(long *)(param_1 + 0x1e) != param_3) || (*(long *)(param_1 + 0x1c) != param_2)) {
    iVar2 = *param_1;
    *(long *)(param_1 + 0x1c) = param_2;
    *(long *)(param_1 + 0x1e) = param_3;
    lVar3 = *(long *)(param_1 + 2) + (long)iVar2 * 0x48;
    lVar4 = *(long *)(param_1 + 0x2e) + (long)param_1[0x2c] * 0x10;
    iVar1 = *(int *)(lVar3 + -0x20);
    *(long *)(lVar4 + -0x10) = param_2;
    *(long *)(lVar4 + -8) = param_3;
    if ((iVar1 != 0) &&
       ((*(long *)(lVar3 + -0x30) != *(long *)(param_1 + 0x1e) ||
        (*(long *)(lVar3 + -0x38) != *(long *)(param_1 + 0x1c))))) {
      FUN_004ccd1c();
      return;
    }
    if (*(long *)(lVar3 + -0x18) == 0) {
      if ((((iVar2 < 2) || (iVar1 != 0)) ||
          ((((*(long *)(param_1 + 0x18) != *(long *)(lVar3 + -0x90) ||
             *(long *)(param_1 + 0x1a) != *(long *)(lVar3 + -0x88)) ||
            *(long *)(param_1 + 0x1c) != *(long *)(lVar3 + -0x80)) ||
           *(long *)(param_1 + 0x1e) != *(long *)(lVar3 + -0x78)) ||
           param_1[0x20] != *(int *)(lVar3 + -0x70))) ||
         ((*(int *)(lVar3 + -0x68) + *(int *)(lVar3 + -0x6c) != *(int *)(lVar3 + -0x24) ||
          (*(long *)(lVar3 + -0x60) != 0)))) {
        lVar4 = *(long *)(param_1 + 0x1c);
        *(undefined8 *)(lVar3 + -0x30) = *(undefined8 *)(param_1 + 0x1e);
        *(long *)(lVar3 + -0x38) = lVar4;
        return;
      }
      *param_1 = iVar2 + -1;
      return;
    }
  }
  return;
}

