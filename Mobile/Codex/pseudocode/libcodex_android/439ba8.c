// function: FUN_00439ba8
// address: 0x439ba8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00439ba8(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  
  uVar1 = (**(code **)(*param_2 + 0x120))(param_2,param_1);
  if ((uVar1 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      plVar3 = *(long **)(param_1 + 0x20);
      lVar4 = *(long *)(param_1 + 0x28) << 3;
      do {
        puVar2 = *(undefined8 **)(*plVar3 + 0x38);
        if (puVar2 != (undefined8 *)0x0) {
          (**(code **)*puVar2)(puVar2,param_2);
        }
        lVar4 = lVar4 + -8;
        plVar3 = plVar3 + 1;
      } while (lVar4 != 0);
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      lVar4 = *(long *)(param_1 + 0x38) << 3;
      puVar2 = *(undefined8 **)(param_1 + 0x30);
      do {
        (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,param_2);
        lVar4 = lVar4 + -8;
        puVar2 = puVar2 + 1;
      } while (lVar4 != 0);
    }
  }
  return;
}

