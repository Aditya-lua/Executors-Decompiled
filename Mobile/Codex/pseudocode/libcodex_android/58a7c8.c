// function: FUN_0058a7c8
// address: 0x58a7c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0058a7c8(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if ((param_2 != 0) && (*(long *)(param_2 + 0x28) != 0)) {
    lVar5 = *(long *)(param_2 + 0x28) << 3;
    lVar2 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18);
    uVar3 = lVar2 >> 4;
    puVar4 = *(undefined8 **)(param_2 + 0x20);
    do {
      FUN_005895a0(param_1,*puVar4,1,param_3 & 1);
      lVar5 = lVar5 + -8;
      puVar4 = puVar4 + 1;
    } while (lVar5 != 0);
    uVar1 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 4;
    if (uVar3 >= uVar1 && uVar3 - uVar1 != 0) {
      FUN_00467f90((long *)(param_1 + 0x18),uVar3 - uVar1);
      return;
    }
    if (uVar3 < uVar1) {
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + lVar2;
    }
  }
  return;
}

