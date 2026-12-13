// function: FUN_0054627c
// address: 0x54627c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0054627c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar6 = param_1 + 2;
  lVar7 = *param_1;
  if ((ulong)((*plVar6 - lVar7 >> 4) * -0x71c71c71c71c71c7) < param_2) {
    if (0x1c71c71c71c71c7 < param_2) {
      if (*(long *)(lVar3 + 0x28) == local_58) {
        uVar5 = FUN_00555318(param_1);
                    /* catch() { ... } // from try @ 00546320 with catch @ 00546398 */
        FUN_00555e60(&local_80);
        if (*(long *)(lVar3 + 0x28) == local_58) {
          FUN_0085cbfc(uVar5);
        }
      }
      goto LAB_005463bc;
    }
    lVar8 = param_1[1];
    local_60 = plVar6;
    lVar4 = FUN_00860984(param_2 * 0x90);
    lVar1 = lVar4 + (lVar8 - lVar7);
    lVar2 = lVar4 + param_2 * 0x90;
    local_80 = lVar4;
    lStack_78 = lVar1;
    local_70 = lVar1;
    lStack_68 = lVar2;
                    /* try { // try from 00546320 to 00546333 has its CatchHandler @ 00546398 */
    FUN_00555f0c(plVar6,lVar7,lVar8,lVar4);
    local_80 = *param_1;
    lStack_68 = param_1[2];
    *param_1 = lVar4;
    param_1[1] = lVar1;
    param_1[2] = lVar2;
    lStack_78 = local_80;
    local_70 = local_80;
    FUN_00555e60(&local_80);
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_005463bc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

