// function: FUN_004392d4
// address: 0x4392d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004392d4(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  uVar1 = (**(code **)(*param_2 + 0xc0))(param_2,param_1);
  if (((uVar1 & 1) != 0) && (*(long *)(param_1 + 0x38) != 0)) {
    lVar3 = *(long *)(param_1 + 0x38) << 3;
    puVar2 = *(undefined8 **)(param_1 + 0x30);
    do {
      (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,param_2);
      lVar3 = lVar3 + -8;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  return;
}

