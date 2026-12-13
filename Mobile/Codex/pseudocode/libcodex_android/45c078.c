// function: FUN_0045c078
// address: 0x45c078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0045c078(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  long *plStack_78;
  undefined1 uStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  auVar11 = FUN_001f47d0("vector");
  lVar7 = auVar11._8_8_;
  plVar5 = auVar11._0_8_;
  pcStack_58 = FUN_0045c08c;
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  uStack_70 = 0;
  plStack_78 = plVar5;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
  if (param_4 != 0) {
    if (0x555555555555555 < param_4) {
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
      if (*(long *)(lVar4 + 0x28) == lStack_68) {
        puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
        uVar8 = FUN_0045c078(plVar5);
        FUN_0045c218(&plStack_78);
        if (*(long *)(lVar4 + 0x28) == lStack_68) {
          FUN_0085cbfc(uVar8);
        }
      }
      goto LAB_0045c214;
    }
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
    lVar6 = FUN_00860984(param_4 * 0x30);
    *plVar5 = lVar6;
    plVar5[1] = lVar6;
    plVar5[2] = lVar6 + param_4 * 0x30;
    if (lVar7 != param_3) {
      lVar9 = 0;
      do {
        lVar1 = lVar7 + lVar9;
        puVar2 = (undefined8 *)(lVar6 + lVar9);
        *puVar2 = &PTR_LAB_0086acd0;
        bVar3 = *(byte *)(lVar1 + 0x18);
        uVar8 = *(undefined8 *)(lVar1 + 8);
        puVar2[2] = *(undefined8 *)(lVar1 + 0x10);
        puVar2[1] = uVar8;
        if ((bVar3 & 1) == 0) {
          uVar10 = *(undefined8 *)(lVar1 + 0x18);
          uVar8 = *(undefined8 *)(lVar1 + 0x28);
          puVar2[4] = *(undefined8 *)(lVar1 + 0x20);
          puVar2[3] = uVar10;
          puVar2[5] = uVar8;
        }
        else {
          FUN_0024a7cc(puVar2 + 3,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x20));
        }
        lVar9 = lVar9 + 0x30;
      } while (lVar7 + lVar9 != param_3);
      lVar6 = lVar6 + lVar9;
    }
    plVar5[1] = lVar6;
  }
  if (*(long *)(lVar4 + 0x28) == lStack_68) {
    return;
  }
LAB_0045c214:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

