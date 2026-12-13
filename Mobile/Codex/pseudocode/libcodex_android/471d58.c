// function: FUN_00471d58
// address: 0x471d58
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00471d58(long *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  byte bVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined8 uVar14;
  size_t __n;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  void *pvVar22;
  long lVar23;
  void *pvVar24;
  long *plVar25;
  long *plVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined8 *puStack_d0;
  long lStack_c8;
  undefined1 *puStack_c0;
  code *pcStack_b8;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  if (param_3 == 0) {
    return param_2;
  }
  puVar21 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar21 >> 3) < param_3) {
    lVar23 = *param_1;
    uVar16 = param_3 + ((long)puVar21 - lVar23 >> 3);
    if (uVar16 >> 0x3d == 0) {
      uVar13 = param_1[2] - lVar23;
      uVar15 = (long)uVar13 >> 2;
      if (uVar15 <= uVar16) {
        uVar15 = uVar16;
      }
      if (0x7ffffffffffffff7 < uVar13) {
        uVar15 = 0x1fffffffffffffff;
      }
      if (uVar15 == 0) {
        lVar8 = 0;
      }
      else {
        if (uVar15 >> 0x3d != 0) goto LAB_004720a0;
        lVar8 = FUN_00860984(uVar15 << 3);
      }
      puVar10 = (undefined8 *)(lVar8 + ((long)param_2 - lVar23 >> 3) * 8);
      uVar16 = param_3 - 1 & 0x1fffffffffffffff;
      uVar14 = *param_4;
      puVar2 = puVar10 + param_3;
      puVar19 = puVar10;
      if (2 < uVar16) {
        uVar16 = uVar16 + 1;
        puVar19 = puVar10 + 2;
        uVar17 = uVar16 & 0x3ffffffffffffffc;
        uVar13 = uVar17;
        do {
          uVar13 = uVar13 - 4;
          puVar19[-1] = uVar14;
          puVar19[-2] = uVar14;
          puVar19[1] = uVar14;
          *puVar19 = uVar14;
          puVar19 = puVar19 + 4;
        } while (uVar13 != 0);
        puVar19 = puVar10 + uVar17;
        if (uVar16 == uVar17) goto LAB_00471f28;
      }
      do {
        puVar20 = puVar19 + 1;
        *puVar19 = uVar14;
        puVar19 = puVar20;
      } while (puVar20 != puVar2);
LAB_00471f28:
      memcpy(puVar2,param_2,(long)puVar21 - (long)param_2);
      pvVar24 = (void *)*param_1;
      param_1[1] = (long)param_2;
      pvVar22 = (void *)((long)puVar10 - ((long)param_2 - (long)pvVar24));
      memcpy(pvVar22,pvVar24,(long)param_2 - (long)pvVar24);
      *param_1 = (long)pvVar22;
      param_1[1] = (long)puVar2 + ((long)puVar21 - (long)param_2);
      param_1[2] = lVar8 + uVar15 * 8;
      if (pvVar24 == (void *)0x0) {
        return puVar10;
      }
      free(pvVar24);
      return puVar10;
    }
    FUN_0045c594(param_1);
LAB_004720a0:
    iVar11 = (int)param_3;
    auVar29 = FUN_00266a44();
    lVar23 = auVar29._0_8_;
    uVar5 = *(uint *)(lVar23 + 0x64c);
    uVar1 = uVar5 + iVar11;
    if (uVar1 < 0x100) {
      *(uint *)(lVar23 + 0x64c) = uVar1;
      uVar4 = *(uint *)(lVar23 + 0x650);
      if (*(uint *)(lVar23 + 0x650) <= uVar1) {
        uVar4 = uVar1;
      }
      *(uint *)(lVar23 + 0x650) = uVar4;
      return (undefined8 *)(ulong)uVar5;
    }
    uStack_58 = FUN_004720a4;
    iVar12 = 0xff;
    puStack_60 = (undefined1 *)((long)register0x00000008 + -0x50);
    auVar29 = FUN_0046d2c8(auVar29._8_8_ + 0xc,
                           "Out of registers when trying to allocate %d registers: exceeded limit %d"
                          );
    puVar10 = auVar29._8_8_;
    puVar21 = auVar29._0_8_;
    pcStack_b8 = FUN_004720f0;
    lVar23 = tpidr_el0;
    lStack_c8 = *(long *)(lVar23 + 0x28);
    uVar16 = puVar21[0xf3];
    puStack_d0 = puVar10;
    if (uVar16 < 200) {
      plVar25 = (long *)puVar21[0xd1];
      bVar7 = (byte)iVar11;
      if (plVar25 < (long *)puVar21[0xd2]) {
        plVar26 = plVar25 + 1;
        *plVar25 = (long)puVar10;
        puStack_c0 = (undefined1 *)&puStack_60;
      }
      else {
        pvVar22 = (void *)puVar21[0xd0];
        lVar8 = (long)plVar25 - (long)pvVar22 >> 3;
        uVar15 = lVar8 + 1;
        puStack_c0 = (undefined1 *)&puStack_60;
        if (uVar15 >> 0x3d != 0) goto LAB_0047229c;
        uVar17 = (long)puVar21[0xd2] - (long)pvVar22;
        uVar13 = (long)uVar17 >> 2;
        if (uVar13 <= uVar15) {
          uVar13 = uVar15;
        }
        if (0x7ffffffffffffff7 < uVar17) {
          uVar13 = 0x1fffffffffffffff;
        }
        if (uVar13 == 0) {
          pvVar24 = (void *)0x0;
          puStack_c0 = (undefined1 *)&puStack_60;
        }
        else {
          puStack_c0 = (undefined1 *)&puStack_60;
          if (uVar13 >> 0x3d != 0) goto LAB_004722b0;
          puStack_c0 = (undefined1 *)&puStack_60;
          pvVar24 = (void *)FUN_00860984(uVar13 << 3);
        }
        plVar3 = (long *)((long)pvVar24 + lVar8 * 8);
        plVar26 = plVar3 + 1;
        *plVar3 = (long)puVar10;
        memcpy(pvVar24,pvVar22,(long)plVar25 - (long)pvVar22);
        puVar21[0xd0] = pvVar24;
        puVar21[0xd1] = plVar26;
        puVar21[0xd2] = (void *)((long)pvVar24 + uVar13 * 8);
        if (pvVar22 != (void *)0x0) {
          free(pvVar22);
          uVar16 = puVar21[0xf3];
        }
      }
      puVar21[0xd1] = plVar26;
      puVar21[0xf3] = uVar16 + 1;
      pbVar9 = (byte *)FUN_00474058(puVar21 + 0x14,&puStack_d0);
      uVar14 = *puVar21;
      *pbVar9 = bVar7;
      pbVar9[1] = 1;
      puVar10 = (undefined8 *)FUN_0046337c(uVar14);
      iVar11 = (int)puVar10;
      if (iVar12 != -1) {
        iVar11 = iVar12;
      }
      *(int *)(pbVar9 + 4) = (int)puVar10;
      *(int *)(pbVar9 + 8) = iVar11;
      iVar11 = *(int *)((long)puVar21 + (ulong)bVar7 * 4 + 0x818);
      *(byte *)((long)puVar21 + (ulong)bVar7 + 0x698) = pbVar9[2];
      *(int *)((long)puVar21 + (ulong)bVar7 * 4 + 0x818) = iVar11 + 1;
      if (*(long *)(lVar23 + 0x28) == lStack_c8) {
        return puVar10;
      }
    }
    else {
      puStack_c0 = (undefined1 *)&puStack_60;
      if (*(long *)(lVar23 + 0x28) != lStack_c8) goto LAB_004722c4;
      puStack_c0 = (undefined1 *)&puStack_60;
      FUN_0046d2c8(puVar10 + 1,
                   "Out of local registers when trying to allocate %s: exceeded limit %d",*puVar10,
                   200);
LAB_0047229c:
      if (*(long *)(lVar23 + 0x28) != lStack_c8) goto LAB_004722c4;
      FUN_0045c594();
LAB_004722b0:
      if (*(long *)(lVar23 + 0x28) == lStack_c8) {
        FUN_00266a44();
      }
    }
LAB_004722c4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar16 = (long)puVar21 - (long)param_2 >> 3;
  if (param_3 < uVar16 || param_3 - uVar16 == 0) {
    puVar10 = puVar21 + -param_3;
    puVar2 = puVar21;
    uVar16 = param_3;
  }
  else {
    puVar2 = puVar21 + (param_3 - uVar16);
    uVar15 = (param_3 * 8 - ((long)puVar21 - (long)param_2)) - 8;
    uVar14 = *param_4;
    puVar10 = puVar21;
    if (uVar15 < 0x18) {
LAB_00471e4c:
      do {
        puVar19 = puVar10 + 1;
        *puVar10 = uVar14;
        puVar10 = puVar19;
      } while (puVar19 != puVar2);
    }
    else {
      puVar10 = puVar21 + 2;
      uVar15 = (uVar15 >> 3) + 1;
      uVar17 = uVar15 & 0x3ffffffffffffffc;
      uVar13 = uVar17;
      do {
        uVar13 = uVar13 - 4;
        puVar10[-1] = uVar14;
        puVar10[-2] = uVar14;
        puVar10[1] = uVar14;
        *puVar10 = uVar14;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      puVar10 = puVar21 + uVar17;
      if (uVar15 != uVar17) goto LAB_00471e4c;
    }
    param_1[1] = (long)puVar2;
    if (puVar21 == param_2) {
      return param_2;
    }
    puVar10 = puVar2 + -param_3;
  }
  puVar19 = puVar2;
  if (puVar10 < puVar21) {
    puVar19 = puVar21;
    if (puVar21 <= puVar10 + 1) {
      puVar19 = puVar10 + 1;
    }
    uVar15 = (long)puVar19 + param_3 * 8 + ~(ulong)puVar2;
    if (uVar15 < 0x38) {
      puVar18 = puVar2;
      puVar20 = puVar10;
    }
    else {
      puVar18 = puVar2;
      puVar20 = puVar10;
      if (0x1f < param_3 * 8) {
        puVar18 = puVar2 + 2;
        uVar15 = (uVar15 >> 3) + 1;
        uVar17 = uVar15 & 0x3ffffffffffffffc;
        puVar20 = puVar10 + uVar17;
        puVar19 = puVar2 + uVar17;
        puVar10 = puVar10 + 2;
        uVar13 = uVar17;
        do {
          puVar6 = puVar10 + -1;
          uVar14 = puVar10[-2];
          uVar28 = puVar10[1];
          uVar27 = *puVar10;
          uVar13 = uVar13 - 4;
          puVar10 = puVar10 + 4;
          puVar18[-1] = *puVar6;
          puVar18[-2] = uVar14;
          puVar18[1] = uVar28;
          *puVar18 = uVar27;
          puVar18 = puVar18 + 4;
        } while (uVar13 != 0);
        puVar18 = puVar19;
        if (uVar15 == uVar17) goto LAB_00471fe4;
      }
    }
    do {
      puVar10 = puVar20 + 1;
      puVar19 = puVar18 + 1;
      *puVar18 = *puVar20;
      puVar18 = puVar19;
      puVar20 = puVar10;
    } while (puVar10 < puVar21);
  }
LAB_00471fe4:
  param_1[1] = (long)puVar19;
  if (puVar2 != param_2 + param_3) {
    __n = (long)puVar2 - (long)(param_2 + param_3);
    memmove((void *)((long)puVar2 - __n),param_2,__n);
    puVar19 = (undefined8 *)param_1[1];
  }
  if (puVar19 <= param_4 || param_4 < param_2) {
    param_3 = 0;
  }
  uVar14 = param_4[param_3];
  if (uVar16 < 4) {
    puVar10 = param_2;
    uVar13 = uVar16;
  }
  else {
    uVar17 = uVar16 & 0xfffffffffffffffc;
    uVar13 = uVar16 & 3;
    puVar10 = param_2 + uVar17;
    puVar21 = param_2 + 2;
    uVar15 = uVar17;
    do {
      uVar15 = uVar15 - 4;
      puVar21[-1] = uVar14;
      puVar21[-2] = uVar14;
      puVar21[1] = uVar14;
      *puVar21 = uVar14;
      puVar21 = puVar21 + 4;
    } while (uVar15 != 0);
    if (uVar16 == uVar17) {
      return param_2;
    }
  }
  do {
    uVar13 = uVar13 - 1;
    *puVar10 = uVar14;
    puVar10 = puVar10 + 1;
  } while (uVar13 != 0);
  return param_2;
}

