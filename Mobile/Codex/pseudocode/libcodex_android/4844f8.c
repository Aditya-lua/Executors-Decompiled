// function: FUN_004844f8
// address: 0x4844f8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004844f8(undefined8 *param_1,long param_2,ulong param_3,ulong param_4,ulong param_5,
                 ulong param_6,int param_7,int param_8)

{
  ulong *puVar1;
  ulong uVar2;
  void *__s1;
  long lVar3;
  byte bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  size_t __n;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  bool bVar22;
  ulong uVar23;
  int unaff_w29;
  undefined1 auVar24 [16];
  undefined8 uStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  undefined8 uStack_88;
  
  uVar12 = (uint)param_4;
  if (((uVar12 ^ 0xffffffff) & 0xff) != 0) {
    uVar19 = param_3 & 0xffffffff;
    if ((param_2 != 0) && (*(int *)(param_2 + 8) == DAT_00880d88)) {
      FUN_00476208(param_1,param_2,uVar19,param_4 & 0xffffffff,(uint)param_5 & 1,0);
      return;
    }
    if ((param_2 != 0) && (*(int *)(param_2 + 8) == DAT_00880d78)) {
      if (0 < *(int *)((long)param_1 + 0xc)) {
        FUN_00463160(*param_1,*(int *)(param_2 + 0xc) + 1);
      }
      FUN_004624a4(*param_1,0x3f,uVar19,uVar12 + 1,0);
      return;
    }
    FUN_0047b688(param_1,param_2,uVar19,1);
    if (1 < (uVar12 & 0xff)) {
      uVar19 = 1;
      do {
        FUN_004624a4(*param_1,2,(int)uVar19 + (int)param_3,0,0);
        uVar19 = uVar19 + 1;
      } while ((param_4 & 0xff) != uVar19);
    }
    return;
  }
  auVar24 = FUN_0046d2c8(param_2 + 0xc,"Exceeded result count limit; simplify the code to compile");
  lVar11 = auVar24._8_8_;
  puVar9 = auVar24._0_8_;
  uStack_88 = FUN_00484624;
  lVar5 = tpidr_el0;
  lStack_98 = *(long *)(lVar5 + 0x28);
  if (puVar9[0x12] != 0) {
    uVar19 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar19 = (param_3 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
    uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar9 + 0x13) & 0x3f);
    if ((*(ulong *)(puVar9[0x10] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1) != 0)
    {
      do {
        puVar17 = (ulong *)(puVar9[0xd] + uVar19 * 0x50);
        if (*puVar17 == param_3) goto LAB_00484700;
        uVar19 = uVar19 + 1 & puVar9[0x11] - 1;
      } while ((*(ulong *)(puVar9[0x10] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1
               ) != 0);
    }
  }
  puVar17 = (ulong *)0x0;
LAB_00484700:
  puVar1 = (ulong *)0x0;
  if (puVar17 != (ulong *)0x0) {
    puVar1 = puVar17 + 1;
  }
  if ((0x80 < *(uint *)((long)puVar9 + 0x64c)) || (0x20 < (uint)puVar1[5])) {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_0046338c(*puVar9,"inlining failed: high register pressure");
    uVar10 = 0;
    if (*(long *)(lVar5 + 0x28) == lStack_98) {
      return;
    }
    goto LAB_004848b8;
  }
  puVar17 = (ulong *)puVar9[0xfd];
  if (unaff_w29 <= (int)((ulong)((long)puVar9[0xfe] - (long)puVar17) >> 3) * -0x49249249) {
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    FUN_0046338c(*puVar9,"inlining failed: too many inlined frames");
    uVar10 = 0;
    if (*(long *)(lVar5 + 0x28) == lStack_98) {
      return;
    }
    goto LAB_004848b8;
  }
  for (; puVar17 != (ulong *)puVar9[0xfe]; puVar17 = puVar17 + 7) {
    if (*puVar17 == param_3) {
      puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      FUN_0046338c(*puVar9,"inlining failed: can\'t inline recursive calls");
      uVar10 = 0;
      if (*(long *)(lVar5 + 0x28) == lStack_98) {
        return;
      }
      goto LAB_004848b8;
    }
  }
  puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
  if ((DAT_00882e40 != '\0') &&
     (puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30), puVar9[0x1a5] != 0)) {
    uVar19 = ((ulong)(uint)((int)param_3 << 3) + 8 ^ param_3 >> 0x20) * -0x622015f714c7d297;
    uVar19 = (param_3 >> 0x20 ^ uVar19 >> 0x2f ^ uVar19) * -0x622015f714c7d297;
    uVar19 = (uVar19 ^ uVar19 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar9 + 0x1a6) & 0x3f);
    puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
    if ((*(ulong *)(puVar9[0x1a3] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) & 1) != 0
       ) {
      do {
        if (*(ulong *)(puVar9[0x1a0] + uVar19 * 0x20) == param_3) {
          puVar15 = (undefined8 *)puVar9[0x1ae];
          puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
          if (puVar15 != (undefined8 *)0x0) {
            lVar14 = puVar9[0x1a0] + uVar19 * 0x20;
            __s1 = *(void **)(lVar14 + 8);
            __n = *(long *)(lVar14 + 0x10) - (long)__s1;
            puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
            if (__n <= (ulong)(puVar15[1] - (long)*puVar15)) {
              param_5 = param_5 & 0xffffffff;
              param_4 = param_4 & 0xffffffff;
              param_6 = param_6 & 0xffffffff;
              puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
              iVar8 = memcmp(__s1,(void *)*puVar15,__n);
              if (iVar8 == 0) break;
            }
          }
          FUN_0046338c(*puVar9,"inlining failed: mismatched enclosing classes");
          uVar10 = 0;
          if (*(long *)(lVar5 + 0x28) == lStack_98) {
            return;
          }
          goto LAB_004848b8;
        }
        uVar19 = uVar19 + 1 & puVar9[0x1a4] - 1;
        puStack_90 = (undefined1 *)((long)register0x00000008 + -0x30);
      } while ((*(ulong *)(puVar9[0x1a3] + (uVar19 >> 3 & 0x1ffffffffffffff8)) >> (uVar19 & 0x3f) &
               1) != 0);
    }
  }
  if ((param_6 & 1) != 0) {
    FUN_0046338c(*puVar9,"inlining failed: can\'t convert fixed returns to multret");
    uVar10 = 0;
    if (*(long *)(lVar5 + 0x28) == lStack_98) {
      return;
    }
    goto LAB_004848b8;
  }
  uVar13 = *(ulong *)(param_3 + 0x60);
  uVar19 = *(ulong *)(lVar11 + 0x40);
  uStack_a0 = 0;
  if (uVar13 == 0) {
    bVar22 = false;
  }
  else {
    uVar2 = uVar19;
    if (7 < uVar19) {
      uVar2 = 8;
    }
    bVar22 = false;
    if (puVar9[0x2e] != 0) {
      lVar14 = puVar9[0x2c];
      lVar3 = puVar9[0x2d];
      bVar4 = *(byte *)(puVar9 + 0x2f);
      lVar18 = puVar9[0x29];
      uVar16 = 0;
      do {
        if (uVar16 == uVar2) break;
        uVar20 = *(ulong *)(*(long *)(lVar11 + 0x38) + uVar16 * 8);
        uVar21 = ((ulong)(uint)((int)uVar20 << 3) + 8 ^ uVar20 >> 0x20) * -0x622015f714c7d297;
        uVar21 = (uVar20 >> 0x20 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
        uVar21 = (uVar21 ^ uVar21 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)bVar4 & 0x3f);
        uVar23 = *(ulong *)(lVar14 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f);
        while ((uVar23 & 1) != 0) {
          puVar17 = (ulong *)(lVar18 + uVar21 * 0x30);
          if (*puVar17 == uVar20) {
            if ((int)puVar17[1] != 0) {
              bVar22 = true;
              *(undefined1 *)((long)&uStack_a0 + uVar16) = 1;
            }
            break;
          }
          uVar21 = uVar21 + 1 & lVar3 - 1U;
          uVar23 = *(ulong *)(lVar14 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >> (uVar21 & 0x3f);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar13);
    }
  }
  if ((uVar19 == 0) ||
     (uVar19 = FUN_004817f0(puVar9,*(undefined8 *)(*(long *)(lVar11 + 0x38) + uVar19 * 8 + -8)),
     (uVar19 & 1) != 0)) {
LAB_00484a7c:
    uVar19 = puVar1[4];
    if (bVar22) goto LAB_00484a84;
  }
  else {
    uVar19 = *(ulong *)(param_3 + 0x60);
    uVar13 = *(ulong *)(lVar11 + 0x40);
    if (7 < uVar19) {
      uVar19 = 8;
    }
    if (uVar19 < uVar13 || uVar19 - uVar13 == 0) goto LAB_00484a7c;
    memset((void *)((long)&uStack_a0 + uVar13),1,uVar19 - uVar13);
LAB_00484a84:
    uVar19 = FUN_004853d8();
  }
  iVar8 = *(int *)(param_3 + 0x60);
  if (7 < iVar8) {
    iVar8 = 8;
  }
  iVar6 = FUN_00490c4c(uVar19,&uStack_a0,(long)iVar8);
  iVar7 = FUN_00490c4c(puVar1[4],0,0);
  iVar8 = param_8;
  if (iVar6 != 0) {
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = (iVar7 * 100 + 300) / iVar6;
    }
    if (param_8 <= iVar8) {
      iVar8 = param_8;
    }
  }
  lVar14 = *(long *)(lVar11 + 0x20);
  iVar7 = *(int *)(lVar14 + 8);
  if ((lVar14 == 0) || (iVar7 != DAT_00880db8)) {
    do {
      if ((iVar7 != DAT_00880d08) && (iVar7 != DAT_00880df8)) {
        if ((iVar8 * param_7) / 100 < iVar6) {
          FUN_0046338c((double)iVar8 / 100.0,*puVar9,
                       "inlining failed: too expensive (cost %d, profit %.2fx)",iVar6);
          uVar10 = 0;
          if (*(long *)(lVar5 + 0x28) == lStack_98) {
            return;
          }
          goto LAB_004848b8;
        }
        break;
      }
      lVar14 = *(long *)(lVar14 + 0x20);
      iVar7 = *(int *)(lVar14 + 8);
    } while ((lVar14 == 0) || (iVar7 != DAT_00880db8));
  }
  FUN_0046338c((double)iVar8 / 100.0,*puVar9,"inlining succeeded (cost %d, profit %.2fx, depth %d)",
               iVar6,(int)((ulong)(puVar9[0xfe] - puVar9[0xfd]) >> 3) * -0x49249249);
  FUN_004857e8(puVar9,lVar11,param_3,param_4 & 0xffffffff,param_5 & 0xffffffff);
  uVar10 = 1;
  if (*(long *)(lVar5 + 0x28) == lStack_98) {
    return;
  }
LAB_004848b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}

