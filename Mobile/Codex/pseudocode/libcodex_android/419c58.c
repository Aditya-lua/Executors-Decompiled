// function: FUN_00419c58
// address: 0x419c58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00419c58(long param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  double *pdVar4;
  
  uVar1 = FUN_00424024(param_1,0,1);
  *(undefined8 *)(param_2 + 0x48) = uVar1;
  lVar2 = FUN_0041da90(param_1,0,param_3);
  *(code **)(lVar2 + 0x18) = FUN_0041a3c4;
  uVar1 = FUN_00423320(param_1,"luaR_constructobject",0x14);
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  plVar3 = (long *)FUN_00425638(param_1,*(undefined8 *)(param_2 + 0x48),
                                *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3b8));
  *plVar3 = lVar2;
  lVar2 = *(long *)(param_2 + 0x48);
  *(undefined4 *)((long)plVar3 + 0xc) = 7;
  *(undefined1 *)(lVar2 + 4) = 1;
  lVar2 = FUN_0041da90(param_1,1,param_3);
  *(code **)(lVar2 + 0x18) = FUN_0041a598;
  uVar1 = FUN_00423320(param_1,"luaR_defaultcreateobject",0x18);
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  *(long *)(lVar2 + 0x30) = param_2;
  *(undefined4 *)(lVar2 + 0x3c) = 0xb;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  uVar1 = FUN_00423320(param_1,"__init",6);
  pdVar4 = (double *)FUN_00424344(*(undefined8 *)(param_2 + 0x38),uVar1);
  plVar3 = (long *)(*(long *)(param_2 + 0x28) +
                   (ulong)(uint)((int)*pdVar4 - *(int *)(param_2 + 0x58)) * 0x10);
  *plVar3 = lVar2;
  *(undefined4 *)((long)plVar3 + 0xc) = 7;
  return;
}

