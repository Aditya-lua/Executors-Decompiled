// function: FUN_0046229c
// address: 0x46229c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void * FUN_0046229c(long param_1,undefined4 *param_2,uint param_3,uint param_4,int param_5)

{
  void *pvVar1;
  void *pvVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined8 uVar8;
  void *extraout_x0;
  void *pvVar9;
  void *pvVar10;
  void *extraout_x0_00;
  void *extraout_x0_01;
  void *extraout_x0_02;
  void *extraout_x0_03;
  void *extraout_x0_04;
  ulong uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  void *pvVar16;
  long *plVar17;
  int iVar18;
  void *pvVar19;
  ulong uVar20;
  size_t sVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint *puVar24;
  uint *puVar25;
  undefined1 auVar26 [12];
  
  plVar17 = (long *)(param_1 + 0x60);
  uVar7 = (int)((ulong)(*(long *)(param_1 + 0x68) - *plVar17) >> 3) * -0x33333333;
  if (uVar7 >> 0x17 != 0) {
    return (void *)0xffffffff;
  }
  puVar4 = *(undefined4 **)(param_1 + 200);
  iVar18 = (int)((ulong)((long)puVar4 - *(long *)(param_1 + 0xc0)) >> 3);
  if (puVar4 < *(undefined4 **)(param_1 + 0xd0)) {
    uVar6 = *(undefined2 *)(param_2 + 1);
    uVar5 = *param_2;
    *(undefined8 *)(puVar4 + 4) = 0;
    *(undefined8 *)(puVar4 + 6) = 0;
    *(undefined2 *)(puVar4 + 1) = uVar6;
    *puVar4 = uVar5;
    *(undefined8 *)(puVar4 + 2) = 0;
    uVar8 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(puVar4 + 2) = uVar8;
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 10) = 0;
    *(undefined8 *)(puVar4 + 0xc) = 0;
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(puVar4 + 8) = uVar8;
    *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined8 *)(param_2 + 10) = 0;
    *(undefined8 *)(param_2 + 0xc) = 0;
    puVar14 = *(undefined8 **)(param_1 + 0x68);
    puVar12 = *(undefined8 **)(param_1 + 0x70);
    *(undefined4 **)(param_1 + 200) = puVar4 + 0xe;
    if (puVar14 < puVar12) {
LAB_004623f4:
      *(int *)(puVar14 + 1) = iVar18 * -0x49249249;
      puVar12 = puVar14 + 5;
      *(undefined8 *)((long)puVar14 + 0xc) = 0;
      *(undefined8 *)((long)puVar14 + 0x1c) = 0;
      *puVar14 = 9;
      *(undefined8 *)((long)puVar14 + 0x14) = 0;
      *(undefined4 *)((long)puVar14 + 0x24) = 0;
      goto LAB_00462478;
    }
  }
  else {
    uVar8 = FUN_00466720();
    puVar14 = *(undefined8 **)(param_1 + 0x68);
    puVar12 = *(undefined8 **)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 200) = uVar8;
    if (puVar14 < puVar12) goto LAB_004623f4;
  }
  pvVar19 = (void *)*plVar17;
  sVar21 = (long)puVar14 - (long)pvVar19;
  uVar20 = ((long)sVar21 >> 3) * -0x3333333333333333 + 1;
  if (uVar20 < 0x666666666666667) {
    lVar13 = (long)puVar12 - (long)pvVar19 >> 3;
    uVar15 = lVar13 * -0x6666666666666666;
    if (uVar15 <= uVar20) {
      uVar15 = uVar20;
    }
    if (0x333333333333332 < (ulong)(lVar13 * -0x3333333333333333)) {
      uVar15 = 0x666666666666666;
    }
    if (uVar15 == 0) {
      lVar13 = 0;
    }
    else {
      if (0x666666666666666 < uVar15) goto LAB_004624a0;
      lVar13 = FUN_00860984(uVar15 * 0x28);
    }
    puVar14 = (undefined8 *)(lVar13 + ((long)sVar21 >> 3) * 8);
    *puVar14 = 9;
    *(int *)(puVar14 + 1) = iVar18 * -0x49249249;
    puVar12 = puVar14 + 5;
    *(undefined8 *)((long)puVar14 + 0xc) = 0;
    *(undefined8 *)((long)puVar14 + 0x1c) = 0;
    *(undefined8 *)((long)puVar14 + 0x14) = 0;
    *(undefined4 *)((long)puVar14 + 0x24) = 0;
    memcpy((void *)((long)puVar14 - sVar21),pvVar19,sVar21);
    *(void **)(param_1 + 0x60) = (void *)((long)puVar14 - sVar21);
    *(undefined8 **)(param_1 + 0x68) = puVar12;
    *(ulong *)(param_1 + 0x70) = lVar13 + uVar15 * 0x28;
    if (pvVar19 != (void *)0x0) {
      free(pvVar19);
    }
LAB_00462478:
    *(undefined8 **)(param_1 + 0x68) = puVar12;
    return (void *)(ulong)uVar7;
  }
  FUN_00466124(plVar17);
LAB_004624a0:
  auVar26 = FUN_00266a44();
  pvVar19 = auVar26._0_8_;
  puVar3 = *(uint **)((long)pvVar19 + 0x38);
  uVar7 = auVar26._8_4_ | (param_3 & 0xff) << 8 | (param_4 & 0xff) << 0x10 | param_5 << 0x18;
  if (puVar3 < *(uint **)((long)pvVar19 + 0x40)) {
    puVar24 = puVar3 + 1;
    *puVar3 = uVar7;
    pvVar10 = pvVar19;
LAB_00462570:
    puVar4 = *(undefined4 **)((long)pvVar19 + 0x50);
    *(uint **)((long)pvVar19 + 0x38) = puVar24;
    if (puVar4 < *(undefined4 **)((long)pvVar19 + 0x58)) {
      puVar22 = puVar4 + 1;
      *puVar4 = *(undefined4 *)((long)pvVar19 + 0x1a0);
      goto LAB_00462618;
    }
    pvVar16 = *(void **)((long)pvVar19 + 0x48);
    lVar13 = (long)puVar4 - (long)pvVar16 >> 2;
    uVar20 = lVar13 + 1;
    if (uVar20 >> 0x3e == 0) {
      uVar11 = (long)*(undefined4 **)((long)pvVar19 + 0x58) - (long)pvVar16;
      uVar15 = (long)uVar11 >> 1;
      if (uVar15 <= uVar20) {
        uVar15 = uVar20;
      }
      if (0x7ffffffffffffffb < uVar11) {
        uVar15 = 0x3fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (uVar15 >> 0x3e != 0) goto LAB_00462634;
        pvVar9 = (void *)FUN_00860984(uVar15 << 2);
      }
      puVar23 = (undefined4 *)((long)pvVar9 + lVar13 * 4);
      puVar22 = puVar23 + 1;
      *puVar23 = *(undefined4 *)((long)pvVar19 + 0x1a0);
      pvVar10 = memcpy(pvVar9,pvVar16,(long)puVar4 - (long)pvVar16);
      *(void **)((long)pvVar19 + 0x48) = pvVar9;
      *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
      *(void **)((long)pvVar19 + 0x58) = (void *)((long)pvVar9 + uVar15 * 4);
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
        pvVar10 = extraout_x0_00;
      }
LAB_00462618:
      *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
      return pvVar10;
    }
  }
  else {
    pvVar16 = *(void **)((long)pvVar19 + 0x30);
    sVar21 = (long)puVar3 - (long)pvVar16;
    uVar20 = ((long)sVar21 >> 2) + 1;
    if (uVar20 >> 0x3e == 0) {
      uVar11 = (long)*(uint **)((long)pvVar19 + 0x40) - (long)pvVar16;
      uVar15 = (long)uVar11 >> 1;
      if (uVar15 <= uVar20) {
        uVar15 = uVar20;
      }
      if (0x7ffffffffffffffb < uVar11) {
        uVar15 = 0x3fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar9 = (void *)0x0;
LAB_00462540:
        puVar3 = (uint *)((long)pvVar9 + ((long)sVar21 >> 2) * 4);
        puVar24 = puVar3 + 1;
        *puVar3 = uVar7;
        pvVar10 = memcpy(pvVar9,pvVar16,sVar21);
        param_3 = (uint)sVar21;
        *(void **)((long)pvVar19 + 0x30) = pvVar9;
        *(uint **)((long)pvVar19 + 0x38) = puVar24;
        *(void **)((long)pvVar19 + 0x40) = (void *)((long)pvVar9 + uVar15 * 4);
        if (pvVar16 != (void *)0x0) {
          free(pvVar16);
          pvVar10 = extraout_x0;
        }
        goto LAB_00462570;
      }
      if (uVar15 >> 0x3e == 0) {
        pvVar9 = (void *)FUN_00860984(uVar15 << 2);
        goto LAB_00462540;
      }
LAB_00462634:
      FUN_00266a44();
    }
    FUN_00306218((long)pvVar19 + 0x30);
  }
  auVar26 = FUN_00466110((long)pvVar19 + 0x48);
  pvVar19 = auVar26._0_8_;
  puVar3 = *(uint **)((long)pvVar19 + 0x38);
  uVar7 = auVar26._8_4_ | (param_3 & 0xff) << 8 | param_4 << 0x10;
  if (puVar3 < *(uint **)((long)pvVar19 + 0x40)) {
    puVar25 = puVar3 + 1;
    *puVar3 = uVar7;
    pvVar10 = pvVar19;
LAB_0046270c:
    puVar4 = *(undefined4 **)((long)pvVar19 + 0x50);
    *(uint **)((long)pvVar19 + 0x38) = puVar25;
    if (puVar4 < *(undefined4 **)((long)pvVar19 + 0x58)) {
      puVar22 = puVar4 + 1;
      *puVar4 = *(undefined4 *)((long)pvVar19 + 0x1a0);
      goto LAB_004627b4;
    }
    pvVar16 = *(void **)((long)pvVar19 + 0x48);
    lVar13 = (long)puVar4 - (long)pvVar16 >> 2;
    uVar20 = lVar13 + 1;
    if (uVar20 >> 0x3e == 0) {
      uVar11 = (long)*(undefined4 **)((long)pvVar19 + 0x58) - (long)pvVar16;
      uVar15 = (long)uVar11 >> 1;
      if (uVar15 <= uVar20) {
        uVar15 = uVar20;
      }
      if (0x7ffffffffffffffb < uVar11) {
        uVar15 = 0x3fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (uVar15 >> 0x3e != 0) goto LAB_004627d0;
        pvVar9 = (void *)FUN_00860984(uVar15 << 2);
      }
      puVar23 = (undefined4 *)((long)pvVar9 + lVar13 * 4);
      puVar22 = puVar23 + 1;
      *puVar23 = *(undefined4 *)((long)pvVar19 + 0x1a0);
      pvVar10 = memcpy(pvVar9,pvVar16,(long)puVar4 - (long)pvVar16);
      *(void **)((long)pvVar19 + 0x48) = pvVar9;
      *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
      *(void **)((long)pvVar19 + 0x58) = (void *)((long)pvVar9 + uVar15 * 4);
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
        pvVar10 = extraout_x0_02;
      }
LAB_004627b4:
      *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
      return pvVar10;
    }
  }
  else {
    pvVar16 = *(void **)((long)pvVar19 + 0x30);
    lVar13 = (long)puVar3 - (long)pvVar16 >> 2;
    uVar20 = lVar13 + 1;
    if (uVar20 >> 0x3e == 0) {
      uVar11 = (long)*(uint **)((long)pvVar19 + 0x40) - (long)pvVar16;
      uVar15 = (long)uVar11 >> 1;
      if (uVar15 <= uVar20) {
        uVar15 = uVar20;
      }
      if (0x7ffffffffffffffb < uVar11) {
        uVar15 = 0x3fffffffffffffff;
      }
      if (uVar15 == 0) {
        pvVar9 = (void *)0x0;
LAB_004626dc:
        puVar24 = (uint *)((long)pvVar9 + lVar13 * 4);
        puVar25 = puVar24 + 1;
        *puVar24 = uVar7;
        pvVar10 = memcpy(pvVar9,pvVar16,(long)puVar3 - (long)pvVar16);
        *(void **)((long)pvVar19 + 0x30) = pvVar9;
        *(uint **)((long)pvVar19 + 0x38) = puVar25;
        *(void **)((long)pvVar19 + 0x40) = (void *)((long)pvVar9 + uVar15 * 4);
        if (pvVar16 != (void *)0x0) {
          free(pvVar16);
          pvVar10 = extraout_x0_01;
        }
        goto LAB_0046270c;
      }
      if (uVar15 >> 0x3e == 0) {
        pvVar9 = (void *)FUN_00860984(uVar15 << 2);
        goto LAB_004626dc;
      }
LAB_004627d0:
      FUN_00266a44();
    }
    FUN_00306218((long)pvVar19 + 0x30);
  }
  auVar26 = FUN_00466110((long)pvVar19 + 0x48);
  pvVar19 = auVar26._0_8_;
  puVar4 = *(undefined4 **)((long)pvVar19 + 0x38);
  if (puVar4 < *(undefined4 **)((long)pvVar19 + 0x40)) {
    puVar23 = puVar4 + 1;
    *puVar4 = auVar26._8_4_;
    pvVar10 = pvVar19;
LAB_004628a4:
    puVar4 = *(undefined4 **)((long)pvVar19 + 0x50);
    *(undefined4 **)((long)pvVar19 + 0x38) = puVar23;
    if (puVar4 < *(undefined4 **)((long)pvVar19 + 0x58)) {
      puVar22 = puVar4 + 1;
      *puVar4 = *(undefined4 *)((long)pvVar19 + 0x1a0);
      goto LAB_0046294c;
    }
    pvVar16 = *(void **)((long)pvVar19 + 0x48);
    lVar13 = (long)puVar4 - (long)pvVar16 >> 2;
    uVar20 = lVar13 + 1;
    if (uVar20 >> 0x3e != 0) goto LAB_00462974;
    uVar11 = (long)*(undefined4 **)((long)pvVar19 + 0x58) - (long)pvVar16;
    uVar15 = (long)uVar11 >> 1;
    if (uVar15 <= uVar20) {
      uVar15 = uVar20;
    }
    if (0x7ffffffffffffffb < uVar11) {
      uVar15 = 0x3fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      if (uVar15 >> 0x3e != 0) goto LAB_00462968;
      pvVar9 = (void *)FUN_00860984(uVar15 << 2);
    }
    puVar23 = (undefined4 *)((long)pvVar9 + lVar13 * 4);
    puVar22 = puVar23 + 1;
    *puVar23 = *(undefined4 *)((long)pvVar19 + 0x1a0);
    pvVar10 = memcpy(pvVar9,pvVar16,(long)puVar4 - (long)pvVar16);
    *(void **)((long)pvVar19 + 0x48) = pvVar9;
    *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
    *(void **)((long)pvVar19 + 0x58) = (void *)((long)pvVar9 + uVar15 * 4);
    if (pvVar16 != (void *)0x0) {
      free(pvVar16);
      pvVar10 = extraout_x0_04;
    }
LAB_0046294c:
    *(undefined4 **)((long)pvVar19 + 0x50) = puVar22;
    return pvVar10;
  }
  pvVar16 = *(void **)((long)pvVar19 + 0x30);
  lVar13 = (long)puVar4 - (long)pvVar16 >> 2;
  uVar20 = lVar13 + 1;
  if (uVar20 >> 0x3e == 0) {
    uVar11 = (long)*(undefined4 **)((long)pvVar19 + 0x40) - (long)pvVar16;
    uVar15 = (long)uVar11 >> 1;
    if (uVar15 <= uVar20) {
      uVar15 = uVar20;
    }
    if (0x7ffffffffffffffb < uVar11) {
      uVar15 = 0x3fffffffffffffff;
    }
    if (uVar15 == 0) {
      pvVar9 = (void *)0x0;
LAB_00462874:
      puVar22 = (undefined4 *)((long)pvVar9 + lVar13 * 4);
      puVar23 = puVar22 + 1;
      *puVar22 = auVar26._8_4_;
      pvVar10 = memcpy(pvVar9,pvVar16,(long)puVar4 - (long)pvVar16);
      *(void **)((long)pvVar19 + 0x30) = pvVar9;
      *(undefined4 **)((long)pvVar19 + 0x38) = puVar23;
      *(void **)((long)pvVar19 + 0x40) = (void *)((long)pvVar9 + uVar15 * 4);
      if (pvVar16 != (void *)0x0) {
        free(pvVar16);
        pvVar10 = extraout_x0_03;
      }
      goto LAB_004628a4;
    }
    if (uVar15 >> 0x3e == 0) {
      pvVar9 = (void *)FUN_00860984(uVar15 << 2);
      goto LAB_00462874;
    }
LAB_00462968:
    FUN_00266a44();
  }
  FUN_00306218((long)pvVar19 + 0x30);
LAB_00462974:
  pvVar10 = (void *)FUN_00466110((long)pvVar19 + 0x48);
  pvVar16 = *(void **)((long)pvVar10 + 0x1a8);
  pvVar19 = *(void **)((long)pvVar10 + 0x1b0);
  pvVar9 = pvVar10;
  if (pvVar19 != pvVar16) {
    uVar20 = 0;
    do {
      while( true ) {
        pvVar2 = (void *)((long)pvVar16 + uVar20 * 0x10);
        uVar15 = *(long *)((long)pvVar10 + 0x38) - *(long *)((long)pvVar10 + 0x30) >> 2;
        if (uVar15 != *(uint *)((long)pvVar2 + 8)) break;
        pvVar1 = (void *)((long)pvVar2 + 0x10);
        if (pvVar19 != pvVar1) {
          pvVar9 = memmove(pvVar2,pvVar1,(long)pvVar19 - (long)pvVar1);
          pvVar16 = *(void **)((long)pvVar10 + 0x1a8);
        }
        pvVar19 = (void *)((long)pvVar2 + ((long)pvVar19 - (long)pvVar1));
        *(void **)((long)pvVar10 + 0x1b0) = pvVar19;
        if ((ulong)((long)pvVar19 - (long)pvVar16 >> 4) <= uVar20) goto LAB_00462a20;
      }
      if (uVar15 == *(uint *)((long)pvVar2 + 0xc)) {
        *(uint *)((long)pvVar2 + 0xc) = *(uint *)((long)pvVar2 + 0xc) - 1;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < (ulong)((long)pvVar19 - (long)pvVar16 >> 4));
  }
LAB_00462a20:
  pvVar16 = *(void **)((long)pvVar10 + 0x1d8);
  pvVar19 = *(void **)((long)pvVar10 + 0x1e0);
  if (pvVar19 != pvVar16) {
    uVar20 = 0;
    do {
      while( true ) {
        pvVar2 = (void *)((long)pvVar16 + uVar20 * 0x10);
        uVar15 = *(long *)((long)pvVar10 + 0x38) - *(long *)((long)pvVar10 + 0x30) >> 2;
        if (uVar15 != *(uint *)((long)pvVar2 + 8)) break;
        pvVar1 = (void *)((long)pvVar2 + 0x10);
        if (pvVar19 != pvVar1) {
          pvVar9 = memmove(pvVar2,pvVar1,(long)pvVar19 - (long)pvVar1);
          pvVar16 = *(void **)((long)pvVar10 + 0x1d8);
        }
        pvVar19 = (void *)((long)pvVar2 + ((long)pvVar19 - (long)pvVar1));
        *(void **)((long)pvVar10 + 0x1e0) = pvVar19;
        if ((ulong)((long)pvVar19 - (long)pvVar16 >> 4) <= uVar20) goto LAB_00462ab0;
      }
      if (uVar15 == *(uint *)((long)pvVar2 + 0xc)) {
        *(uint *)((long)pvVar2 + 0xc) = *(uint *)((long)pvVar2 + 0xc) - 1;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < (ulong)((long)pvVar19 - (long)pvVar16 >> 4));
  }
LAB_00462ab0:
  *(long *)((long)pvVar10 + 0x38) = *(long *)((long)pvVar10 + 0x38) + -4;
  *(long *)((long)pvVar10 + 0x50) = *(long *)((long)pvVar10 + 0x50) + -4;
  return pvVar9;
}

