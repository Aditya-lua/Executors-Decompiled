// function: FUN_00513f4c
// address: 0x513f4c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00513f4c(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  
  puVar2 = (undefined8 *)FUN_00860984(0x20);
  lVar3 = *(long *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0x10);
  *puVar2 = &PTR_FUN_0086ef90;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[1] = 0;
  FUN_00514020(puVar2 + 1,0,lVar3,lVar3 + (iVar1 - (int)lVar3));
  return puVar2;
}

