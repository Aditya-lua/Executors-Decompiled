// function: FUN_00438a1c
// address: 0x438a1c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00438a1c(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  uVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_1);
  if ((uVar1 & 1) != 0) {
    (**(code **)**(undefined8 **)(param_1 + 0x20))(*(undefined8 **)(param_1 + 0x20),param_2);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar3 = *(long *)(param_1 + 0x40) << 3;
      puVar2 = *(undefined8 **)(param_1 + 0x38);
      do {
        (*(code *)**(undefined8 **)*puVar2)((undefined8 *)*puVar2,param_2);
        lVar3 = lVar3 + -8;
        puVar2 = puVar2 + 1;
      } while (lVar3 != 0);
    }
  }
  return;
}

