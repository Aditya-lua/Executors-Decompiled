// function: FUN_0043ab40
// address: 0x43ab40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043ab40(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  uVar1 = (**(code **)(*param_2 + 0x1a8))(param_2,param_1);
  if ((uVar1 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar3 = *(long *)(param_1 + 0x58) << 3;
    puVar2 = *(undefined8 **)(param_1 + 0x50);
    do {
      (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,param_2);
      lVar3 = lVar3 + -8;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x60);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0043abd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x78))(*(undefined8 **)(param_1 + 0x78),param_2);
  return;
}

