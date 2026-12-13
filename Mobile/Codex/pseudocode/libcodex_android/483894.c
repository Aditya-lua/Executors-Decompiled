// function: FUN_00483894
// address: 0x483894
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00483894(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 ulong param_5)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined **ppuStack_c8;
  undefined8 uStack_c0;
  undefined8 *puStack_b8;
  void *pvStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  void *pvStack_98;
  long lStack_90;
  ulong uStack_88;
  byte bStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  auVar12 = FUN_001f47d0("vector");
  uStack_c0 = auVar12._0_8_;
  uStack_68 = FUN_004838a8;
  lVar3 = tpidr_el0;
  lStack_78 = *(long *)(lVar3 + 0x28);
  ppuStack_c8 = &PTR_FUN_0086b7c8;
  pvStack_b0 = (void *)0x0;
  puStack_b8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  lStack_90 = 0;
  pvStack_98 = (void *)0x0;
  uStack_88 = 0;
  bStack_80 = 0x40;
  puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
  if (param_5 < *(ulong *)(param_4 + 0x28)) {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    do {
      lVar5 = *(long *)(*(long *)(param_4 + 0x20) + param_5 * 8);
      iVar2 = *(int *)(lVar5 + 8);
      if (lVar5 == 0 || iVar2 != DAT_00880eb8) {
        if ((lVar5 == 0) || (iVar2 != DAT_00880f18)) {
          if ((lVar5 != 0) && ((iVar2 == DAT_00880f68 && (*(int *)(lVar5 + 0x40) != 0)))) {
            FUN_00483c28(&pvStack_b0,lVar5 + 0x20);
          }
        }
        else {
          FUN_00483c28(&pvStack_b0,lVar5 + 0x20);
        }
      }
      else if (*(long *)(lVar5 + 0x28) != 0) {
        puVar9 = *(ulong **)(lVar5 + 0x20);
        puVar1 = puVar9 + *(long *)(lVar5 + 0x28);
        do {
          uVar11 = *puVar9;
          uVar10 = uVar11 >> 0x20;
          if ((ulong)(lStack_90 * 3) >> 2 <= uStack_88) {
            if ((uStack_88 != 0) &&
               (uVar6 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar10) * -0x622015f714c7d297,
               uVar6 = (uVar10 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297,
               uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bStack_80 & 0x3f),
               (*(ulong *)((long)pvStack_98 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) &
               1) != 0)) {
              do {
                if (*(ulong *)((long)pvStack_b0 + uVar6 * 8) == uVar11) goto LAB_00483aa4;
                uVar6 = uVar6 + 1 & lStack_90 - 1U;
              } while ((*(ulong *)((long)pvStack_98 + (uVar6 >> 3 & 0x1ffffffffffffff8)) >>
                        (uVar6 & 0x3f) & 1) != 0);
            }
            FUN_004840f4(&pvStack_b0);
          }
LAB_00483aa4:
          uVar6 = ((ulong)(uint)((int)uVar11 << 3) + 8 ^ uVar10) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
          uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bStack_80 & 0x3f);
          uVar6 = uVar10 >> 6;
          uVar8 = 1L << (uVar10 & 0x3f);
          uVar7 = *(ulong *)((long)pvStack_98 + uVar6 * 8);
          if ((uVar8 & uVar7) != 0) {
            do {
              if (*(ulong *)((long)pvStack_b0 + uVar10 * 8) == uVar11) goto LAB_004839fc;
              uVar10 = uVar10 + 1 & lStack_90 - 1U;
              uVar6 = uVar10 >> 6;
              uVar8 = 1L << (uVar10 & 0x3f);
              uVar7 = *(ulong *)((long)pvStack_98 + uVar6 * 8);
            } while ((uVar7 & uVar8) != 0);
          }
          *(ulong *)((long)pvStack_98 + uVar6 * 8) = uVar7 | uVar8;
          *(ulong *)((long)pvStack_b0 + uVar10 * 8) = uVar11;
          uStack_88 = uStack_88 + 1;
LAB_004839fc:
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar1);
      }
      param_5 = param_5 + 1;
    } while (param_5 < *(ulong *)(param_4 + 0x28));
  }
  (**(code **)*param_3)(param_3,&ppuStack_c8);
  if (puStack_b8 == (undefined8 *)0x0) {
    ppuStack_c8 = &PTR_FUN_0086b7c8;
    if (pvStack_b0 != (void *)0x0) {
      free(pvStack_b0);
      pvStack_b0 = (void *)0x0;
      free(pvStack_98);
      uStack_a8 = 0;
      uStack_a0 = 0;
      pvStack_98 = (void *)0x0;
      free((void *)0x0);
      lStack_90 = 0;
      bStack_80 = 0x40;
    }
    free(pvStack_98);
    if (*(long *)(lVar3 + 0x28) == lStack_78) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == lStack_78) {
    uVar4 = FUN_0046d2c8((long)param_3 + 0xc,
                         "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                         ,*puStack_b8,*(int *)(auVar12._8_8_ + 0xc) + 1);
    FUN_00483db0(&ppuStack_c8);
    if (*(long *)(lVar3 + 0x28) == lStack_78) {
      FUN_0085cbfc(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

