// function: FUN_0041dc74
// address: 0x41dc74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041dc74(undefined8 param_1,long param_2,uint param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)(param_2 + 0x10);
  lVar2 = *plVar1;
  *(long *)(*(long *)(param_2 + 0x18) + 0x10) = lVar2;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  if ((param_3 & 1) == 0) {
    lVar3 = (*(long **)(param_2 + 8))[1];
    lVar2 = **(long **)(param_2 + 8);
    *(long **)(param_2 + 8) = plVar1;
    *(long *)(param_2 + 0x18) = lVar3;
    *plVar1 = lVar2;
    FUN_0041f0d8();
    return;
  }
  return;
}

