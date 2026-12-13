// function: FUN_00657da8
// address: 0x657da8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00657da8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *local_68;
  undefined1 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = *param_2;
  lVar4 = param_2[1];
  local_60 = 0;
  lVar8 = lVar4 - lVar3;
  local_68 = param_1;
  if (lVar8 != 0) {
    if (0x666666666666666 < (ulong)((lVar8 >> 3) * -0x3333333333333333)) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 00657ed4 to 00657edb has its CatchHandler @ 00657edc */
        uVar7 = FUN_00650af0(param_1);
                    /* catch() { ... } // from try @ 00657e10 with catch @ 00657edc
                       catch() { ... } // from try @ 00657ed4 with catch @ 00657edc */
        FUN_00657f04(&local_68);
        if (*(long *)(lVar5 + 0x28) == local_58) {
          FUN_0085cbfc(uVar7);
        }
      }
      goto LAB_00657f00;
    }
                    /* try { // try from 00657e10 to 00657e17 has its CatchHandler @ 00657edc */
    lVar6 = FUN_00860984(lVar8);
    lVar9 = 0;
    *param_1 = lVar6;
    param_1[1] = lVar6;
    param_1[2] = lVar6 + lVar8;
    do {
      puVar1 = (undefined8 *)(lVar3 + lVar9);
      puVar2 = (undefined8 *)(lVar6 + lVar9);
      lVar8 = puVar1[1];
      uVar7 = *puVar1;
      puVar2[1] = puVar1[1];
      *puVar2 = uVar7;
      if (lVar8 != 0) {
        FUN_0085c940(1,lVar8 + 8);
      }
      lVar8 = puVar1[3];
      uVar7 = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2[2] = uVar7;
      if (lVar8 != 0) {
        FUN_0085c940(1,lVar8 + 8);
      }
      lVar8 = lVar3 + lVar9;
      lVar9 = lVar9 + 0x28;
      *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(lVar8 + 0x20);
    } while (lVar3 + lVar9 != lVar4);
    param_1[1] = lVar6 + lVar9;
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_00657f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

