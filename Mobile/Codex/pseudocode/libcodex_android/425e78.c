// function: FUN_00425e78
// address: 0x425e78
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_00425e78(undefined8 param_1,byte *param_2,double *param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  
  if (((((param_4 & 1) == 0) || (*(int *)((long)param_3 + 0xc) != 3)) ||
      (iVar3 = (int)*param_3, *param_3 != (double)iVar3)) ||
     (uVar4 = iVar3 - 1, *(uint *)(param_2 + 8) <= uVar4)) {
    lVar1 = FUN_00425d64(param_2,param_3);
    if ((*(int *)(lVar1 + 0xc) != 0) || (lVar1 == DAT_00881248)) {
      uVar4 = *(uint *)(param_2 + 0xc);
      do {
        if ((int)uVar4 < 1) {
          lVar2 = 0;
          break;
        }
        uVar4 = uVar4 - 1;
        *(uint *)(param_2 + 0xc) = uVar4;
        lVar2 = *(long *)(param_2 + 0x18) + (ulong)uVar4 * 0x20;
      } while ((*(byte *)(lVar2 + 0x1c) & 0xf) != 0);
      lVar1 = FUN_00425fbc(param_2,lVar1,lVar2);
    }
    *(double *)(lVar1 + 0x10) = *param_3;
    *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(param_3 + 1);
    *(uint *)(lVar1 + 0x1c) =
         *(uint *)(lVar1 + 0x1c) & 0xfffffff0 | *(uint *)((long)param_3 + 0xc) & 0xf;
    if (((4 < *(int *)((long)param_3 + 0xc)) && (*(int *)((long)param_3 + 0xc) != 0x7f)) &&
       (((*param_2 >> 2 & 1) != 0 && ((*(byte *)*param_3 & 3) != 0)))) {
      FUN_0041f084(param_1,param_2);
      return lVar1;
    }
  }
  else {
    lVar1 = *(long *)(param_2 + 0x20) + (long)(int)uVar4 * 0x10;
  }
  return lVar1;
}

