// function: FUN_0085b360
// address: 0x85b360
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0085b360(int param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (param_1 == 1) {
    lVar2 = FUN_0085c9a0(0xffffffffffffffff,param_2 + -0x58);
    if (lVar2 == 1) {
      if (*(code **)(param_2 + -0x48) != (code *)0x0) {
                    /* try { // try from 0085b398 to 0085b39f has its CatchHandler @ 0085b3c0 */
        (**(code **)(param_2 + -0x48))(param_2 + 0x20);
      }
                    /* try { // try from 0085b3a4 to 0085b3a7 has its CatchHandler @ 0085b3c4 */
      FUN_0085b814(param_2 + -0x60);
    }
    return;
  }
  FUN_008412a4(*(undefined8 *)(param_2 + -0x38));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b398 with catch @ 0085b3c0
                        */
  FUN_002446c0();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b3a4 with catch @ 0085b3c4
                        */
  auVar5 = FUN_002446c0();
  lVar2 = FUN_00841464();
  *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  lVar2 = FUN_0085b2f0(auVar5._0_8_,auVar5._8_8_,param_3);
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

