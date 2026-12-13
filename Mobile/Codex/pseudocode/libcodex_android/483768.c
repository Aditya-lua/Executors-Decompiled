// function: FUN_00483768
// address: 0x483768
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00483768(undefined8 *param_1,ulong param_2,undefined8 *param_3,long param_4,ulong param_5)

{
  void *__s;
  ulong *puVar1;
  int iVar2;
  void *__dest;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  void *__s_00;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined **ppuStack_118;
  undefined8 uStack_110;
  undefined8 *puStack_108;
  void *pvStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  void *pvStack_e8;
  long lStack_e0;
  ulong uStack_d8;
  byte bStack_d0;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  __s_00 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s_00 >> 4) < param_2) {
    __src = (void *)*param_1;
    lVar9 = (long)__s_00 - (long)__src >> 4;
    uVar11 = lVar9 + param_2;
    if (uVar11 >> 0x3c != 0) {
      FUN_00483894(param_1);
LAB_00483890:
      FUN_00266a44();
      uStack_58 = FUN_00483894;
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x50);
      auVar12 = FUN_001f47d0("vector");
      uStack_110 = auVar12._0_8_;
      pcStack_b8 = FUN_004838a8;
      lVar9 = tpidr_el0;
      lStack_c8 = *(long *)(lVar9 + 0x28);
      ppuStack_118 = &PTR_FUN_0086b7c8;
      pvStack_100 = (void *)0x0;
      puStack_108 = (undefined8 *)0x0;
      uStack_f0 = 0;
      uStack_f8 = 0;
      lStack_e0 = 0;
      pvStack_e8 = (void *)0x0;
      uStack_d8 = 0;
      bStack_d0 = 0x40;
      puStack_c0 = (undefined1 *)&puStack_60;
      if (param_5 < *(ulong *)(param_4 + 0x28)) {
        puStack_c0 = (undefined1 *)&puStack_60;
        do {
          lVar5 = *(long *)(*(long *)(param_4 + 0x20) + param_5 * 8);
          iVar2 = *(int *)(lVar5 + 8);
          if (lVar5 == 0 || iVar2 != DAT_00880eb8) {
            if ((lVar5 == 0) || (iVar2 != DAT_00880f18)) {
              if ((lVar5 != 0) && ((iVar2 == DAT_00880f68 && (*(int *)(lVar5 + 0x40) != 0)))) {
                FUN_00483c28(&pvStack_100,lVar5 + 0x20);
              }
            }
            else {
              FUN_00483c28(&pvStack_100,lVar5 + 0x20);
            }
          }
          else if (*(long *)(lVar5 + 0x28) != 0) {
            puVar10 = *(ulong **)(lVar5 + 0x20);
            puVar1 = puVar10 + *(long *)(lVar5 + 0x28);
            do {
              uVar6 = *puVar10;
              uVar11 = uVar6 >> 0x20;
              if ((ulong)(lStack_e0 * 3) >> 2 <= uStack_d8) {
                if ((uStack_d8 != 0) &&
                   (uVar4 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar11) * -0x622015f714c7d297,
                   uVar4 = (uVar11 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297,
                   uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x6b622cb0470b6a63 >>
                           ((ulong)bStack_d0 & 0x3f),
                   (*(ulong *)((long)pvStack_e8 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar4 & 0x3f) & 1) != 0)) {
                  do {
                    if (*(ulong *)((long)pvStack_100 + uVar4 * 8) == uVar6) goto LAB_00483aa4;
                    uVar4 = uVar4 + 1 & lStack_e0 - 1U;
                  } while ((*(ulong *)((long)pvStack_e8 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar4 & 0x3f) & 1) != 0);
                }
                FUN_004840f4(&pvStack_100);
              }
LAB_00483aa4:
              uVar4 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar11) * -0x622015f714c7d297;
              uVar11 = (uVar11 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
              uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bStack_d0 & 0x3f);
              uVar4 = uVar11 >> 6;
              uVar8 = 1L << (uVar11 & 0x3f);
              uVar7 = *(ulong *)((long)pvStack_e8 + uVar4 * 8);
              if ((uVar8 & uVar7) != 0) {
                do {
                  if (*(ulong *)((long)pvStack_100 + uVar11 * 8) == uVar6) goto LAB_004839fc;
                  uVar11 = uVar11 + 1 & lStack_e0 - 1U;
                  uVar4 = uVar11 >> 6;
                  uVar8 = 1L << (uVar11 & 0x3f);
                  uVar7 = *(ulong *)((long)pvStack_e8 + uVar4 * 8);
                } while ((uVar7 & uVar8) != 0);
              }
              *(ulong *)((long)pvStack_e8 + uVar4 * 8) = uVar7 | uVar8;
              *(ulong *)((long)pvStack_100 + uVar11 * 8) = uVar6;
              uStack_d8 = uStack_d8 + 1;
LAB_004839fc:
              puVar10 = puVar10 + 1;
            } while (puVar10 != puVar1);
          }
          param_5 = param_5 + 1;
        } while (param_5 < *(ulong *)(param_4 + 0x28));
      }
      (**(code **)*param_3)(param_3,&ppuStack_118);
      if (puStack_108 == (undefined8 *)0x0) {
        ppuStack_118 = &PTR_FUN_0086b7c8;
        if (pvStack_100 != (void *)0x0) {
          free(pvStack_100);
          pvStack_100 = (void *)0x0;
          free(pvStack_e8);
          uStack_f8 = 0;
          uStack_f0 = 0;
          pvStack_e8 = (void *)0x0;
          free((void *)0x0);
          lStack_e0 = 0;
          bStack_d0 = 0x40;
        }
        free(pvStack_e8);
        if (*(long *)(lVar9 + 0x28) == lStack_c8) {
          return;
        }
      }
      else if (*(long *)(lVar9 + 0x28) == lStack_c8) {
        uVar3 = FUN_0046d2c8((long)param_3 + 0xc,
                             "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                             ,*puStack_108,*(int *)(auVar12._8_8_ + 0xc) + 1);
        FUN_00483db0(&ppuStack_118);
        if (*(long *)(lVar9 + 0x28) == lStack_c8) {
          FUN_0085cbfc(uVar3);
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar4 = param_1[2] - (long)__src;
    uVar6 = (long)uVar4 >> 3;
    if (uVar6 <= uVar11) {
      uVar6 = uVar11;
    }
    if (0x7fffffffffffffef < uVar4) {
      uVar6 = 0xfffffffffffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar6 >> 0x3c != 0) goto LAB_00483890;
      __dest = (void *)FUN_00860984(uVar6 << 4);
    }
    __s = (void *)((long)__dest + lVar9 * 0x10);
    memset(__s,0,param_2 * 0x10);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *param_1 = __dest;
    param_1[1] = (void *)((long)__s + param_2 * 0x10);
    param_1[2] = (void *)((long)__dest + uVar6 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 0x10);
      __s_00 = (void *)((long)__s_00 + param_2 * 0x10);
    }
    param_1[1] = __s_00;
  }
  return;
}

