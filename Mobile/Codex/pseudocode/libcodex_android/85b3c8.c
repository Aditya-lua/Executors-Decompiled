// function: FUN_0085b3c8
// address: 0x85b3c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085b3c8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  lVar2 = FUN_00841464();
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  lVar2 = FUN_0085b2f0(param_1,param_2,param_3);
  *(undefined8 *)(lVar2 + 8) = 1;
  FUN_0085c9d0(lVar2 + 0x60);
  lVar2 = FUN_0085b424(lVar2);
  FUN_0085b230(lVar2 + 0x60);
  FUN_008412a4(*(undefined8 *)(lVar2 + 0x28));
  plVar3 = (long *)FUN_00841488();
  lVar2 = *plVar3;
  if (lVar2 == 0) {
    return;
  }
  if (*(ulong *)(lVar2 + 0x60) >> 8 == 0x434c4e47432b2b) {
    iVar1 = *(int *)(lVar2 + 0x38);
    if (-1 < iVar1) {
      *(int *)(lVar2 + 0x38) = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return;
      }
      *plVar3 = *(long *)(lVar2 + 0x30);
      lVar4 = lVar2;
      if (*(char *)(lVar2 + 0x60) == '\x01') {
        lVar4 = *(long *)(lVar2 + 8) + -0x80;
        FUN_0085b814(lVar2);
      }
      lVar2 = FUN_0085c9a0(0xffffffffffffffff,lVar4 + 8);
      if (lVar2 != 1) {
        return;
      }
      if (*(code **)(lVar4 + 0x18) != (code *)0x0) {
        (**(code **)(lVar4 + 0x18))(lVar4 + 0x80);
      }
      FUN_0085b814(lVar4);
      return;
    }
    *(int *)(lVar2 + 0x38) = iVar1 + 1;
    if (iVar1 != -1) {
      return;
    }
    lVar2 = *(long *)(lVar2 + 0x30);
  }
  else {
    FUN_0085cddc((ulong *)(lVar2 + 0x60));
    lVar2 = 0;
  }
  *plVar3 = lVar2;
  return;
}

