// function: FUN_00483754
// address: 0x483754
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00483754(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 ulong param_5)

{
  void *__s;
  ulong *puVar1;
  int iVar2;
  undefined8 *puVar3;
  void *__dest;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  void *__src;
  void *__s_00;
  long lVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined **ppuStack_128;
  undefined8 uStack_120;
  undefined8 *puStack_118;
  void *pvStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  void *pvStack_f8;
  long lStack_f0;
  ulong uStack_e8;
  byte bStack_e0;
  long lStack_d8;
  undefined1 *puStack_d0;
  code *pcStack_c8;
  undefined1 *puStack_70;
  code *pcStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  auVar13 = FUN_001f47d0("vector");
  uVar11 = auVar13._8_8_;
  puVar3 = auVar13._0_8_;
  pcStack_58 = FUN_00483768;
  __s_00 = (void *)puVar3[1];
  if ((ulong)(puVar3[2] - (long)__s_00 >> 4) < uVar11) {
    __src = (void *)*puVar3;
    lVar9 = (long)__s_00 - (long)__src >> 4;
    uVar12 = lVar9 + uVar11;
    if (uVar12 >> 0x3c != 0) {
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
      FUN_00483894(puVar3);
LAB_00483890:
      FUN_00266a44();
      pcStack_68 = FUN_00483894;
      puStack_70 = (undefined1 *)&puStack_60;
      auVar13 = FUN_001f47d0("vector");
      uStack_120 = auVar13._0_8_;
      pcStack_c8 = FUN_004838a8;
      lVar9 = tpidr_el0;
      lStack_d8 = *(long *)(lVar9 + 0x28);
      ppuStack_128 = &PTR_FUN_0086b7c8;
      pvStack_110 = (void *)0x0;
      puStack_118 = (undefined8 *)0x0;
      uStack_100 = 0;
      uStack_108 = 0;
      lStack_f0 = 0;
      pvStack_f8 = (void *)0x0;
      uStack_e8 = 0;
      bStack_e0 = 0x40;
      puStack_d0 = (undefined1 *)&puStack_70;
      if (param_5 < *(ulong *)(param_4 + 0x28)) {
        puStack_d0 = (undefined1 *)&puStack_70;
        do {
          lVar6 = *(long *)(*(long *)(param_4 + 0x20) + param_5 * 8);
          iVar2 = *(int *)(lVar6 + 8);
          if (lVar6 == 0 || iVar2 != DAT_00880eb8) {
            if ((lVar6 == 0) || (iVar2 != DAT_00880f18)) {
              if ((lVar6 != 0) && ((iVar2 == DAT_00880f68 && (*(int *)(lVar6 + 0x40) != 0)))) {
                FUN_00483c28(&pvStack_110,lVar6 + 0x20);
              }
            }
            else {
              FUN_00483c28(&pvStack_110,lVar6 + 0x20);
            }
          }
          else if (*(long *)(lVar6 + 0x28) != 0) {
            puVar10 = *(ulong **)(lVar6 + 0x20);
            puVar1 = puVar10 + *(long *)(lVar6 + 0x28);
            do {
              uVar12 = *puVar10;
              uVar11 = uVar12 >> 0x20;
              if ((ulong)(lStack_f0 * 3) >> 2 <= uStack_e8) {
                if ((uStack_e8 != 0) &&
                   (uVar7 = ((ulong)(uint)((int)uVar12 << 3) + 8 ^ uVar11) * -0x622015f714c7d297,
                   uVar7 = (uVar11 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297,
                   uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
                           ((ulong)bStack_e0 & 0x3f),
                   (*(ulong *)((long)pvStack_f8 + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                    (uVar7 & 0x3f) & 1) != 0)) {
                  do {
                    if (*(ulong *)((long)pvStack_110 + uVar7 * 8) == uVar12) goto LAB_00483aa4;
                    uVar7 = uVar7 + 1 & lStack_f0 - 1U;
                  } while ((*(ulong *)((long)pvStack_f8 + (uVar7 >> 3 & 0x1ffffffffffffff8)) >>
                            (uVar7 & 0x3f) & 1) != 0);
                }
                FUN_004840f4(&pvStack_110);
              }
LAB_00483aa4:
              uVar7 = ((ulong)(uint)((int)uVar12 << 3) + 8 ^ uVar11) * -0x622015f714c7d297;
              uVar11 = (uVar11 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
              uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bStack_e0 & 0x3f);
              uVar7 = uVar11 >> 6;
              uVar8 = 1L << (uVar11 & 0x3f);
              uVar5 = *(ulong *)((long)pvStack_f8 + uVar7 * 8);
              if ((uVar8 & uVar5) != 0) {
                do {
                  if (*(ulong *)((long)pvStack_110 + uVar11 * 8) == uVar12) goto LAB_004839fc;
                  uVar11 = uVar11 + 1 & lStack_f0 - 1U;
                  uVar7 = uVar11 >> 6;
                  uVar8 = 1L << (uVar11 & 0x3f);
                  uVar5 = *(ulong *)((long)pvStack_f8 + uVar7 * 8);
                } while ((uVar5 & uVar8) != 0);
              }
              *(ulong *)((long)pvStack_f8 + uVar7 * 8) = uVar5 | uVar8;
              *(ulong *)((long)pvStack_110 + uVar11 * 8) = uVar12;
              uStack_e8 = uStack_e8 + 1;
LAB_004839fc:
              puVar10 = puVar10 + 1;
            } while (puVar10 != puVar1);
          }
          param_5 = param_5 + 1;
        } while (param_5 < *(ulong *)(param_4 + 0x28));
      }
      (**(code **)*param_3)(param_3,&ppuStack_128);
      if (puStack_118 == (undefined8 *)0x0) {
        ppuStack_128 = &PTR_FUN_0086b7c8;
        if (pvStack_110 != (void *)0x0) {
          free(pvStack_110);
          pvStack_110 = (void *)0x0;
          free(pvStack_f8);
          uStack_108 = 0;
          uStack_100 = 0;
          pvStack_f8 = (void *)0x0;
          free((void *)0x0);
          lStack_f0 = 0;
          bStack_e0 = 0x40;
        }
        free(pvStack_f8);
        if (*(long *)(lVar9 + 0x28) == lStack_d8) {
          return;
        }
      }
      else if (*(long *)(lVar9 + 0x28) == lStack_d8) {
        uVar4 = FUN_0046d2c8((long)param_3 + 0xc,
                             "Local %s used in the repeat..until condition is undefined because continue statement on line %d jumps over it"
                             ,*puStack_118,*(int *)(auVar13._8_8_ + 0xc) + 1);
        FUN_00483db0(&ppuStack_128);
        if (*(long *)(lVar9 + 0x28) == lStack_d8) {
          FUN_0085cbfc(uVar4);
        }
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar5 = puVar3[2] - (long)__src;
    uVar7 = (long)uVar5 >> 3;
    if (uVar7 <= uVar12) {
      uVar7 = uVar12;
    }
    if (0x7fffffffffffffef < uVar5) {
      uVar7 = 0xfffffffffffffff;
    }
    if (uVar7 == 0) {
      __dest = (void *)0x0;
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
    }
    else {
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
      if (uVar7 >> 0x3c != 0) goto LAB_00483890;
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
      __dest = (void *)FUN_00860984(uVar7 << 4);
    }
    __s = (void *)((long)__dest + lVar9 * 0x10);
    memset(__s,0,uVar11 * 0x10);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *puVar3 = __dest;
    puVar3[1] = (void *)((long)__s + uVar11 * 0x10);
    puVar3[2] = (void *)((long)__dest + uVar7 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (uVar11 != 0) {
      puStack_60 = (undefined1 *)((long)register0x00000008 + -0x10);
      memset(__s_00,0,uVar11 * 0x10);
      __s_00 = (void *)((long)__s_00 + uVar11 * 0x10);
    }
    puVar3[1] = __s_00;
  }
  return;
}

