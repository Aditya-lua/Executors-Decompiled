// function: FUN_00498344
// address: 0x498344
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_00498344(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  void *pvStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  long lStack_48;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  auVar10 = FUN_001f47d0("vector");
  uStack_88 = auVar10._8_8_;
  lVar3 = auVar10._0_8_;
  uStack_38 = FUN_00498358;
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  if ((((param_3 != 0) && (*(int *)(param_3 + 8) == DAT_00880f88)) &&
      ((*(byte *)(param_3 + 0x28) & 1) == 0)) && (*(long *)(lVar3 + 0x80) != 0)) {
    uVar6 = *(ulong *)(param_3 + 0x50);
    uVar8 = (uVar6 >> 4 ^ uVar6 >> 9) * -0x61c8864680b583eb >>
            ((ulong)*(byte *)(lVar3 + 0x88) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar3 + 0x70) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >> (uVar8 & 0x3f) &
        1) != 0) {
      do {
        if (*(ulong *)(*(long *)(lVar3 + 0x58) + uVar8 * 0x10) == uVar6) {
          lVar7 = *(long *)(*(long *)(lVar3 + 0x58) + uVar8 * 0x10 + 8);
          if (lVar7 != 0) {
            param_3 = *(long *)(lVar7 + 0x58);
          }
          break;
        }
        uVar8 = uVar8 + 1 & *(long *)(lVar3 + 0x78) - 1U;
      } while ((*(ulong *)(*(long *)(lVar3 + 0x70) + (uVar8 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar8 & 0x3f) & 1) != 0);
    }
  }
  puStack_40 = (undefined1 *)((long)register0x00000008 + -0x10);
  plVar4 = (long *)FUN_004979f4(lVar3 + 0xa8,&uStack_88);
  *plVar4 = param_3;
  uStack_50 = 0x40;
  uStack_98 = 0;
  uStack_90 = 0;
  pvStack_68 = (void *)0x0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  pvStack_80 = (void *)0x0;
  iVar2 = FUN_00496228(param_3,&uStack_98,lVar3 + 0x58,*(undefined8 *)(lVar3 + 0x20),
                       *(undefined8 *)(lVar3 + 0x28),*(undefined8 *)(lVar3 + 0x50),&pvStack_80);
  if (iVar2 != 0xf) {
    piVar5 = (int *)FUN_00496f0c(*(undefined8 *)(lVar3 + 0x10),&uStack_88);
    *piVar5 = iVar2;
  }
  if (pvStack_80 != (void *)0x0) {
    puVar9 = (undefined8 *)((ulong)&pvStack_80 | 8);
    free(pvStack_80);
    pvStack_80 = (void *)0x0;
    free(pvStack_68);
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    free((void *)0x0);
    uStack_60 = 0;
    uStack_50 = 0x40;
  }
  free(pvStack_68);
  if (*(long *)(lVar1 + 0x28) != lStack_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

