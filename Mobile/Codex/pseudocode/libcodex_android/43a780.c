// function: FUN_0043a780
// address: 0x43a780
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043a780(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  uVar1 = (**(code **)(*param_2 + 0x180))(param_2,param_1);
  if (((uVar1 & 1) != 0) && (*(long *)(param_1 + 0x40) != 0)) {
    lVar2 = *(long *)(param_1 + 0x40) * 0x38;
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x38) + 0x18);
    do {
      (*(code *)**(undefined8 **)*puVar3)((undefined8 *)*puVar3,param_2);
      lVar2 = lVar2 + -0x38;
      puVar3 = puVar3 + 7;
    } while (lVar2 != 0);
  }
  return;
}

