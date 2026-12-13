// function: FUN_005bc458
// address: 0x5bc458
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005bc458(undefined8 param_1,long *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((param_3 & 1) != 0) {
    FUN_005b61c0(param_1,&DAT_00151d81,1);
  }
  if (param_2[1] == 0) {
    lVar1 = param_2[2];
    if (lVar1 == 0) goto LAB_005bc534;
  }
  else {
    FUN_005b8b44(param_1,*(undefined8 *)*param_2,0);
    uVar2 = param_2[1];
    if (1 < uVar2) {
      uVar3 = 1;
      do {
        FUN_005b61c0(param_1,&DAT_0014cf5b,2);
        FUN_005b8b44(param_1,*(undefined8 *)(*param_2 + uVar3 * 8),0);
        uVar2 = param_2[1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    lVar1 = param_2[2];
    if (lVar1 == 0) goto LAB_005bc534;
    if (uVar2 != 0) {
      FUN_005b61c0(param_1,&DAT_0014cf5b,2);
      lVar1 = param_2[2];
    }
  }
  FUN_005bb01c(param_1,lVar1,1);
LAB_005bc534:
  if ((param_3 & 1) == 0) {
    return;
  }
  FUN_005b61c0(param_1,&DAT_0014fd04,1);
  return;
}

