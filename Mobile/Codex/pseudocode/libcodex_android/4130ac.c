// function: FUN_004130ac
// address: 0x4130ac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


bool FUN_004130ac(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  if (0 < (int)param_2) {
    uVar3 = (*(long *)(param_1 + 0x58) + (ulong)param_2 * 0x10) - 0x10;
    if (*(ulong *)(param_1 + 0x60) <= uVar3) {
      uVar3 = DAT_008822d0;
    }
    return *(int *)(uVar3 + 0xc) == 8 || *(int *)(uVar3 + 0xc) == 2;
  }
  if ((int)param_2 < -9999) {
    lVar2 = FUN_004161e0();
    return *(int *)(lVar2 + 0xc) == 8 || *(int *)(lVar2 + 0xc) == 2;
  }
  iVar1 = *(int *)(*(long *)(param_1 + 0x60) + (long)(int)param_2 * 0x10 + 0xc);
  return iVar1 == 8 || iVar1 == 2;
}

