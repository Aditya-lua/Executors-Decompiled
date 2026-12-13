// function: FUN_005c0070
// address: 0x5c0070
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005c0070(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  FUN_005b61c0(param_1,&DAT_001526f0,2);
  if (param_2[1] != 0) {
    lVar1 = *(long *)*param_2;
    if (lVar1 == 0) {
      FUN_005bb01c(param_1,((long *)*param_2)[1],1);
      uVar3 = param_2[1];
    }
    else {
      FUN_005b8b44(param_1,lVar1,0);
      uVar3 = param_2[1];
    }
    if (1 < uVar3) {
      lVar1 = 0;
      uVar3 = 1;
      do {
        while( true ) {
          FUN_005b61c0(param_1,&DAT_0014cf5b,2);
          lVar2 = *(long *)(*param_2 + lVar1 + 0x10);
          if (lVar2 == 0) break;
          FUN_005b8b44(param_1,lVar2,0);
          uVar3 = uVar3 + 1;
          lVar1 = lVar1 + 0x10;
          if ((ulong)param_2[1] <= uVar3) goto LAB_005c0160;
        }
        FUN_005bb01c(param_1,*(undefined8 *)(*param_2 + lVar1 + 0x18),1);
        uVar3 = uVar3 + 1;
        lVar1 = lVar1 + 0x10;
      } while (uVar3 < (ulong)param_2[1]);
    }
  }
LAB_005c0160:
  FUN_005b61c0(param_1,&DAT_00151ee7,2);
  return;
}

