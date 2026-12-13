// function: FUN_0047fdcc
// address: 0x47fdcc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_0047fdcc(undefined8 *param_1,undefined8 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if (*(int *)(param_1 + 1) == 0) {
    FUN_0047b688(param_1,param_2,param_3,1);
    return param_3;
  }
  lVar2 = FUN_00462ae4(*param_1);
  FUN_0047b688(param_1,param_2,param_3,1);
  lVar3 = FUN_00462ae4(*param_1);
  if ((((lVar3 == lVar2 + 1) && (uVar1 = FUN_00462ad8(*param_1), (uVar1 & 0xff) == 6)) &&
      ((uVar1 >> 8 & 0xff) == (param_3 & 0xff))) && ((uVar1 >> 0x10 & 0xff) != (param_4 & 0xff))) {
    if ((*(byte *)((long)param_1 + (ulong)(byte)(uVar1 >> 0x10) + 0x698) & 1) == 0) {
      FUN_0046297c(*param_1,6);
      param_3 = uVar1 >> 0x10;
    }
  }
  return param_3;
}

