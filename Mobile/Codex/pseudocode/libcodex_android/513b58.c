// function: FUN_00513b58
// address: 0x513b58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00513b58(ulong param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00516e3c();
  iVar2 = FUN_00516e3c();
  uVar3 = FUN_00516e88(-(long)iVar1 & param_1,(long)iVar2,4);
  if ((uVar3 & 1) != 0) {
    uVar4 = FUN_0051687c();
    lVar5 = FUN_005168b0(uVar4,param_1);
    if (lVar5 == 0) {
      lVar5 = FUN_00860984(0x138);
      FUN_00516e18(lVar5,0,param_1);
      puVar6 = (undefined8 *)FUN_00860984(0x40);
      *(undefined8 **)(lVar5 + 8) = puVar6;
      puVar6[6] = 0;
      puVar6[7] = param_2;
      *puVar6 = &PTR_FUN_0086f050;
      puVar6[1] = lVar5;
      puVar6[3] = 0;
      puVar6[2] = 0;
      puVar6[5] = 0;
      puVar6[4] = 0;
      FUN_00513cf4();
      (**(code **)*puVar6)(puVar6);
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = *(undefined8 *)(lVar5 + 0x20);
      }
      FUN_00513f40(puVar6);
      uVar4 = FUN_0051687c();
      FUN_005168e0(uVar4,lVar5);
      return 0;
    }
  }
  return 0xffffffff;
}

