// function: FUN_007f3e38
// address: 0x7f3e38
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007f3e38(long param_1,long param_2,uint param_3,ulong param_4)

{
  undefined8 *puVar1;
  long lVar2;
  
  if (param_1 != 0) {
    if (param_4 < 0x181) {
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar2 = *(long *)(param_1 + 0x28) << 3;
        puVar1 = *(undefined8 **)(param_1 + 0x20);
        do {
          FUN_007f8838(*puVar1,param_2,param_3 & 1,param_4 + 1);
          lVar2 = lVar2 + -8;
          puVar1 = puVar1 + 1;
        } while (lVar2 != 0);
      }
    }
    else {
      *(undefined1 *)(param_2 + 0x28) = 1;
    }
  }
  return;
}

