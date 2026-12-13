// function: FUN_00806210
// address: 0x806210
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00806210(long *param_1,byte param_2,ulong param_3,int param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined4 extraout_w1;
  undefined4 extraout_var;
  int iVar6;
  long lVar7;
  ulong uStack_d0;
  long lStack_c8;
  undefined **ppuStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  ulong *puStack_a8;
  undefined ***pppuStack_a0;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  if (param_2 < 0x14) {
    lVar7 = (ulong)param_2 * 0x10;
    plVar2 = *(long **)(param_3 + 0x20);
    *(long *)(*param_1 + lVar7) = *(long *)(*param_1 + lVar7) + 1;
    if (plVar2 == (long *)0x0) {
      plVar4 = (long *)FUN_0045d7fc();
      pcStack_78 = FUN_00806294;
      lVar7 = tpidr_el0;
      lStack_88 = *(long *)(lVar7 + 0x28);
      lStack_c8 = CONCAT44(extraout_var,extraout_w1);
      plVar2 = plVar4;
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x20);
      if ((param_4 == 0) ||
         (puStack_80 = (undefined1 *)((long)register0x00000008 + -0x20), param_3 == 0)) {
LAB_008063b4:
        if (*(long *)(lVar7 + 0x28) != lStack_88) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return plVar2;
      }
      iVar6 = 0;
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x20);
LAB_008062f4:
      uStack_d0 = 0;
      do {
        ppuStack_c0 = &PTR_LAB_00870d80;
        uVar3 = (ulong)*(byte *)(lStack_c8 + uStack_d0);
        uStack_b8 = param_5;
        plStack_b0 = &lStack_c8;
        puStack_a8 = &uStack_d0;
        pppuStack_a0 = &ppuStack_c0;
        if (uVar3 < 0x14) {
          *(long *)(*plVar4 + uVar3 * 0x10) = *(long *)(*plVar4 + uVar3 * 0x10) + 1;
          uVar5 = FUN_008064a8(&ppuStack_c0);
          if ((uVar5 & 1) != 0) {
            lVar1 = *plVar4 + uVar3 * 0x10;
            *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
          }
          if (pppuStack_a0 == &ppuStack_c0) {
            plVar2 = (long *)(*(code *)(*pppuStack_a0)[4])();
          }
          else {
            plVar2 = (long *)0x0;
            if (pppuStack_a0 != (undefined ***)0x0) {
              plVar2 = (long *)(*(code *)(*pppuStack_a0)[5])();
            }
          }
          if ((uVar5 & 1) != 0) goto LAB_008063a4;
        }
        uStack_d0 = uStack_d0 + 1;
        if (param_3 <= uStack_d0) goto LAB_008063b4;
      } while( true );
    }
    uVar3 = (**(code **)(*plVar2 + 0x30))();
    if ((uVar3 & 1) != 0) {
      lVar7 = *param_1 + (ulong)param_2 * 0x10;
      *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
      return (long *)0x1;
    }
  }
  return (long *)0x0;
LAB_008063a4:
  iVar6 = iVar6 + 1;
  if (iVar6 == param_4) goto LAB_008063b4;
  goto LAB_008062f4;
}

