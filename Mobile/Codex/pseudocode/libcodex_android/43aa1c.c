// function: FUN_0043aa1c
// address: 0x43aa1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043aa1c(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  uVar1 = (**(code **)(*param_2 + 0x1a0))(param_2,param_1);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar3 = *(long *)(param_1 + 0x28) * 0x38;
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x20) + 0x18);
      do {
        (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,param_2);
        lVar3 = lVar3 + -0x38;
        puVar2 = puVar2 + 7;
      } while (lVar3 != 0);
    }
    if (*(undefined8 **)(param_1 + 0x30) != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)**(undefined8 **)(param_1 + 0x30);
      (**(code **)*puVar2)(puVar2,param_2);
      puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x30) + 8);
                    /* WARNING: Could not recover jumptable at 0x0043aabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*puVar2)(puVar2,param_2);
      return;
    }
  }
  return;
}

