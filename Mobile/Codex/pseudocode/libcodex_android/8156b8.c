// function: FUN_008156b8
// address: 0x8156b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_008156b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,
                 int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar6 = (long)param_1 - (long)param_3;
  puVar5 = (undefined8 *)((long)param_1 + param_4);
  if (7 < (long)param_4) {
    uVar4 = param_4;
    puVar8 = param_1;
    if (param_5 == 1) {
      if (uVar6 < 8) {
        iVar2 = *(int *)(&DAT_0015a1e0 + uVar6 * 4);
        *(undefined1 *)param_1 = *(undefined1 *)param_3;
        *(undefined1 *)((long)param_1 + 1) = *(undefined1 *)((long)param_3 + 1);
        *(undefined1 *)((long)param_1 + 2) = *(undefined1 *)((long)param_3 + 2);
        *(undefined1 *)((long)param_1 + 3) = *(undefined1 *)((long)param_3 + 3);
        puVar1 = (undefined4 *)((long)param_3 + (ulong)*(uint *)(&DAT_0015a2c0 + uVar6 * 4));
        param_3 = (undefined8 *)((long)puVar1 - (long)iVar2);
        *(undefined4 *)((long)param_1 + 4) = *puVar1;
      }
      else {
        *param_1 = *param_3;
      }
      param_3 = param_3 + 1;
      uVar4 = param_4 - 8;
      puVar8 = param_1 + 1;
    }
    if (puVar5 <= param_2) {
      if (param_5 == 1) {
        puVar5 = puVar8;
        if ((long)puVar8 - (long)param_3 < 0x10) {
          do {
            puVar9 = puVar5 + 1;
            *puVar5 = *param_3;
            param_3 = param_3 + 1;
            puVar5 = puVar9;
          } while (puVar9 < (undefined8 *)((long)puVar8 + uVar4));
          return;
        }
      }
      uVar18 = *param_3;
      puVar8[1] = param_3[1];
      *puVar8 = uVar18;
      if (uVar4 < 0x11) {
        return;
      }
      puVar5 = puVar8 + 2;
      do {
        uVar18 = param_3[2];
        puVar5[1] = param_3[3];
        *puVar5 = uVar18;
        uVar18 = param_3[4];
        puVar5[3] = param_3[5];
        puVar5[2] = uVar18;
        puVar5 = puVar5 + 4;
        param_3 = param_3 + 4;
      } while (puVar5 < (undefined8 *)((long)puVar8 + uVar4));
      return;
    }
    puVar7 = param_3;
    puVar9 = puVar8;
    if (puVar8 <= param_2) {
      if ((param_5 == 1) && ((long)puVar8 - (long)param_3 < 0x10)) {
        do {
          puVar13 = puVar9 + 1;
          *puVar9 = *puVar7;
          puVar9 = puVar13;
          puVar7 = puVar7 + 1;
        } while (puVar13 < param_2);
      }
      else {
        uVar18 = *param_3;
        puVar8[1] = param_3[1];
        *puVar8 = uVar18;
        if (0x10 < (long)param_2 - (long)puVar8) {
          puVar9 = puVar8 + 2;
          do {
            uVar18 = puVar7[2];
            puVar9[1] = puVar7[3];
            *puVar9 = uVar18;
            uVar18 = puVar7[4];
            puVar9[3] = puVar7[5];
            puVar9[2] = uVar18;
            puVar9 = puVar9 + 4;
            puVar7 = puVar7 + 4;
          } while (puVar9 < param_2);
        }
      }
      puVar7 = (undefined8 *)((long)param_3 + ((long)param_2 - (long)puVar8));
      puVar9 = param_2;
    }
    if (puVar5 <= puVar9) {
      return;
    }
    puVar13 = puVar8;
    if (puVar8 <= param_2) {
      puVar13 = param_2;
    }
    puVar12 = (undefined1 *)((long)param_1 + (param_4 - (long)puVar13));
    if ((undefined1 *)0x7 < puVar12) {
      if (0x1f < (ulong)((long)puVar8 - (long)param_3)) {
        if (puVar12 < (undefined1 *)0x20) {
          puVar14 = (undefined1 *)0x0;
        }
        else {
          puVar15 = puVar13 + 2;
          puVar14 = (undefined1 *)((ulong)puVar12 & 0xffffffffffffffe0);
          puVar17 = (undefined8 *)((long)param_3 + ((long)puVar15 - (long)puVar8));
          puVar16 = puVar14;
          do {
            puVar3 = puVar17 + -1;
            uVar18 = puVar17[-2];
            uVar20 = puVar17[1];
            uVar19 = *puVar17;
            puVar16 = puVar16 + -0x20;
            puVar17 = puVar17 + 4;
            puVar15[-1] = *puVar3;
            puVar15[-2] = uVar18;
            puVar15[1] = uVar20;
            *puVar15 = uVar19;
            puVar15 = puVar15 + 4;
          } while (puVar16 != (undefined1 *)0x0);
          if (puVar12 == puVar14) {
            return;
          }
          if (((ulong)puVar12 & 0x18) == 0) {
            puVar9 = (undefined8 *)((long)puVar9 + (long)puVar14);
            puVar7 = (undefined8 *)((long)puVar7 + (long)puVar14);
            goto LAB_008159c0;
          }
        }
        puVar16 = (undefined1 *)((ulong)puVar12 & 0xfffffffffffffff8);
        lVar11 = (long)puVar14 - (long)puVar16;
        puVar8 = (undefined8 *)((long)param_3 + ((long)(puVar14 + (long)puVar13) - (long)puVar8));
        puVar13 = (undefined8 *)(puVar14 + (long)puVar13);
        do {
          lVar11 = lVar11 + 8;
          *puVar13 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar11 != 0);
        puVar7 = (undefined8 *)((long)puVar7 + (long)puVar16);
        puVar9 = (undefined8 *)((long)puVar9 + (long)puVar16);
        if (puVar12 == puVar16) {
          return;
        }
      }
    }
LAB_008159c0:
    do {
      puVar8 = (undefined8 *)((long)puVar9 + 1);
      *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
      puVar7 = (undefined8 *)((long)puVar7 + 1);
      puVar9 = puVar8;
    } while (puVar8 < puVar5);
    return;
  }
  if ((long)param_4 < 1) {
    return;
  }
  puVar12 = (undefined1 *)((long)param_1 + param_4);
  if (puVar12 <= (undefined1 *)((long)param_1 + 1U)) {
    puVar12 = (undefined1 *)((long)param_1 + 1);
  }
  uVar4 = (long)puVar12 - (long)param_1;
  if ((7 < uVar4) && (0x1f < uVar6)) {
    if (uVar4 < 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar4 & 0xffffffffffffffe0;
      puVar8 = param_1 + 2;
      puVar9 = param_3 + 2;
      uVar6 = uVar10;
      do {
        puVar7 = puVar9 + -1;
        uVar18 = puVar9[-2];
        uVar20 = puVar9[1];
        uVar19 = *puVar9;
        uVar6 = uVar6 - 0x20;
        puVar9 = puVar9 + 4;
        puVar8[-1] = *puVar7;
        puVar8[-2] = uVar18;
        puVar8[1] = uVar20;
        *puVar8 = uVar19;
        puVar8 = puVar8 + 4;
      } while (uVar6 != 0);
      if (uVar4 == uVar10) {
        return;
      }
      if ((uVar4 & 0x18) == 0) {
        param_1 = (undefined8 *)((long)param_1 + uVar10);
        param_3 = (undefined8 *)((long)param_3 + uVar10);
        goto LAB_008159a4;
      }
    }
    uVar6 = uVar4 & 0xfffffffffffffff8;
    lVar11 = uVar10 - uVar6;
    puVar8 = (undefined8 *)((long)param_1 + uVar10);
    puVar9 = (undefined8 *)((long)param_3 + uVar10);
    do {
      lVar11 = lVar11 + 8;
      *puVar8 = *puVar9;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar11 != 0);
    param_3 = (undefined8 *)((long)param_3 + uVar6);
    param_1 = (undefined8 *)((long)param_1 + uVar6);
    if (uVar4 == uVar6) {
      return;
    }
  }
LAB_008159a4:
  do {
    puVar8 = (undefined8 *)((long)param_1 + 1);
    *(undefined1 *)param_1 = *(undefined1 *)param_3;
    param_3 = (undefined8 *)((long)param_3 + 1);
    param_1 = puVar8;
  } while (puVar8 < puVar5);
  return;
}

