// function: FUN_004ccffc
// address: 0x4ccffc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004ccffc(int *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  iVar2 = param_1[0x28];
  iVar4 = (int)((long)iVar2 + -1);
  param_1[0x28] = iVar4;
  iVar3 = *param_1;
  plVar1 = (long *)(*(long *)(param_1 + 0xe) + 0x38);
  if (iVar4 != 0) {
    plVar1 = (long *)(*(long *)(param_1 + 0x2a) + ((long)iVar2 + -1) * 0x10 + -0x10);
  }
  lVar6 = *plVar1;
  lVar5 = *(long *)(param_1 + 2) + (long)iVar3 * 0x48;
  *(long *)(param_1 + 0x1a) = plVar1[1];
  *(long *)(param_1 + 0x18) = lVar6;
  if (*(int *)(lVar5 + -0x20) == 0) {
    if ((((1 < iVar3) &&
         ((((*(long *)(param_1 + 0x18) == *(long *)(lVar5 + -0x90) &&
            *(long *)(param_1 + 0x1a) == *(long *)(lVar5 + -0x88)) &&
           *(long *)(param_1 + 0x1c) == *(long *)(lVar5 + -0x80)) &&
          *(long *)(param_1 + 0x1e) == *(long *)(lVar5 + -0x78)) &&
          param_1[0x20] == *(int *)(lVar5 + -0x70))) &&
        (*(int *)(lVar5 + -0x68) + *(int *)(lVar5 + -0x6c) == *(int *)(lVar5 + -0x24))) &&
       (*(long *)(lVar5 + -0x60) == 0)) {
      *param_1 = iVar3 + -1;
      return;
    }
  }
  else if (*(long *)(lVar5 + -0x48) != *(long *)(param_1 + 0x18) ||
           *(long *)(lVar5 + -0x40) != *(long *)(param_1 + 0x1a)) {
    FUN_004ccd1c();
    return;
  }
  lVar6 = *plVar1;
  *(long *)(lVar5 + -0x40) = plVar1[1];
  *(long *)(lVar5 + -0x48) = lVar6;
  return;
}

