// function: FUN_00433400
// address: 0x433400
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_00433400(long param_1,long *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  code cVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  
  uVar23 = param_3 & 0xffffffff;
  if (*(int *)((long)param_2 + 0xc) != 7) {
    FUN_004383c0(param_1,param_2);
  }
  lVar8 = *(long *)(param_1 + 0x38);
  lVar24 = *param_2;
  if (lVar8 == *(long *)(param_1 + 0x68)) {
    plVar7 = (long *)FUN_0041bc1c(param_1);
    cVar3 = *(char *)(lVar24 + 3);
    plVar7[1] = (long)param_2;
    if (cVar3 == '\0') goto LAB_00433540;
LAB_00433460:
    lVar8 = 0;
  }
  else {
    plVar7 = (long *)(lVar8 + 0x30);
    *(long **)(param_1 + 0x38) = plVar7;
    cVar3 = *(char *)(lVar24 + 3);
    *(long **)(lVar8 + 0x38) = param_2;
    if (cVar3 != '\0') goto LAB_00433460;
LAB_00433540:
    lVar8 = *(long *)(lVar24 + 0x18);
    if ((DAT_00882aa0 != '\0') && (lVar11 = *(long *)(lVar8 + 0xd0), *(long *)(lVar8 + 0xd0) != 0))
    {
      do {
        lVar8 = lVar11;
        *(long *)(lVar24 + 0x18) = lVar8;
        lVar11 = *(long *)(lVar8 + 0xd0);
      } while (*(long *)(lVar8 + 0xd0) != 0);
      *(undefined1 *)(lVar24 + 5) = *(undefined1 *)(lVar8 + 7);
    }
  }
  lVar11 = *(long *)(param_1 + 0x60);
  bVar4 = *(byte *)(lVar24 + 5);
  *plVar7 = lVar8;
  plVar7[4] = 0;
  lVar8 = *(long *)(param_1 + 0x40);
  lVar13 = *(long *)(param_1 + 0x60);
  *(int *)(plVar7 + 5) = (int)param_3;
  *(undefined4 *)((long)plVar7 + 0x2c) = 0;
  plVar7[2] = lVar11 + (ulong)bVar4 * 0x10;
  plVar7[3] = (long)(param_2 + 2);
  bVar4 = *(byte *)(lVar24 + 5);
  *(long **)(param_1 + 0x58) = param_2 + 2;
  if (lVar8 - lVar13 <= (long)((ulong)bVar4 * 0x10)) {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar22 = iVar2 + (uint)bVar4;
    if ((int)(uint)bVar4 <= iVar2) {
      iVar22 = iVar2 << 1;
    }
    FUN_0041b9f8(param_1,iVar22,1);
  }
  pcVar9 = *(code **)(lVar24 + 0x18);
  if (*(char *)(lVar24 + 3) != '\0') {
    uVar6 = (*pcVar9)(param_1);
    if ((int)uVar6 < 0) {
      return 2;
    }
    lVar8 = *(long *)(param_1 + 0x38);
    puVar14 = *(undefined8 **)(lVar8 + 8);
    if (((int)param_3 != 0) && (uVar6 != 0)) {
      puVar12 = *(undefined8 **)(param_1 + 0x60);
      puVar15 = puVar14;
      puVar18 = puVar12 + (ulong)uVar6 * -2;
      do {
        puVar17 = puVar18 + 2;
        uVar10 = *puVar18;
        uVar6 = (int)uVar23 - 1;
        uVar23 = (ulong)uVar6;
        puVar14 = puVar15 + 2;
        puVar15[1] = puVar18[1];
        *puVar15 = uVar10;
        if (uVar6 == 0) break;
        puVar15 = puVar14;
        puVar18 = puVar17;
      } while (puVar17 < puVar12);
    }
    iVar22 = (int)uVar23;
    if (0 < iVar22) {
      if (iVar22 == 1) {
        iVar22 = 1;
        puVar15 = puVar14;
      }
      else {
        uVar21 = uVar23 & 0x7ffffffe;
        puVar15 = puVar14 + uVar21 * 2;
        iVar22 = iVar22 - (int)uVar21;
        puVar16 = (undefined4 *)((long)puVar14 + 0x1c);
        uVar19 = uVar21;
        do {
          uVar19 = uVar19 - 2;
          puVar16[-4] = 0;
          *puVar16 = 0;
          puVar16 = puVar16 + 8;
        } while (uVar19 != 0);
        puVar14 = puVar15;
        if (uVar21 == uVar23) goto LAB_00433700;
      }
      uVar6 = iVar22 + 1;
      do {
        uVar6 = uVar6 - 1;
        *(undefined4 *)((long)puVar15 + 0xc) = 0;
        puVar14 = puVar15 + 2;
        puVar15 = puVar15 + 2;
      } while (1 < uVar6);
    }
LAB_00433700:
    uVar10 = *(undefined8 *)(lVar8 + -0x18);
    *(long *)(param_1 + 0x38) = lVar8 + -0x30;
    *(undefined8 *)(param_1 + 0x58) = uVar10;
    *(undefined8 **)(param_1 + 0x60) = puVar14;
    return 1;
  }
  if (DAT_008824f8 != '\0') {
    *(int *)(pcVar9 + 0x34) = *(int *)(pcVar9 + 0x34) + 1;
  }
  uVar19 = *(ulong *)(param_1 + 0x60);
  uVar23 = *(long *)(param_1 + 0x58) + (ulong)(byte)pcVar9[5] * 0x10;
  if (uVar23 <= uVar19) {
    cVar5 = pcVar9[4];
    uVar21 = uVar19;
    goto joined_r0x0043364c;
  }
  uVar21 = uVar23;
  if (uVar23 <= uVar19 + 0x10) {
    uVar21 = uVar19 + 0x10;
  }
  if (uVar21 + ~uVar19 < 0x10) {
LAB_004335f8:
    do {
      uVar21 = uVar19 + 0x10;
      *(undefined4 *)(uVar19 + 0xc) = 0;
      uVar19 = uVar21;
    } while (uVar21 < uVar23);
  }
  else {
    uVar1 = (uVar21 + ~uVar19 >> 4) + 1;
    uVar20 = uVar1 & 0x1ffffffffffffffe;
    uVar21 = uVar19 + uVar20 * 0x10;
    puVar16 = (undefined4 *)(uVar19 + 0x1c);
    uVar19 = uVar20;
    do {
      uVar19 = uVar19 - 2;
      puVar16[-4] = 0;
      *puVar16 = 0;
      puVar16 = puVar16 + 8;
    } while (uVar19 != 0);
    uVar19 = uVar21;
    if (uVar1 != uVar20) goto LAB_004335f8;
  }
  cVar5 = pcVar9[4];
joined_r0x0043364c:
  if (cVar5 == (code)0x0) {
    lVar8 = *(long *)(pcVar9 + 0x78);
    *(long *)(param_1 + 0x60) = plVar7[2];
    plVar7[4] = lVar8;
    lVar8 = *(long *)(pcVar9 + 0x28);
  }
  else {
    lVar8 = *(long *)(pcVar9 + 0x78);
    *(ulong *)(param_1 + 0x60) = uVar21;
    plVar7[4] = lVar8;
    lVar8 = *(long *)(pcVar9 + 0x28);
  }
  if ((lVar8 == 0) || (*(long *)(pcVar9 + 0x20) == 0)) {
    return 0;
  }
  *(undefined4 *)((long)plVar7 + 0x2c) = 4;
  return 0;
}

