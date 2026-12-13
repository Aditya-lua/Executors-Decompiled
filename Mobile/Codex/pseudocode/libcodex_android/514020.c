// function: FUN_00514020
// address: 0x514020
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00514020(ulong *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar10;
  undefined1 *puVar9;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  puVar2 = (undefined1 *)*param_1;
  puVar15 = (undefined1 *)param_1[1];
  lVar19 = (long)param_4 - (long)param_3;
  if ((param_3 < puVar2) || (puVar15 < param_4)) {
    lVar1 = ((long)puVar15 - (long)puVar2) + lVar19;
    puVar4 = puVar2;
    if (((undefined1 *)param_1[2] < puVar15 + lVar19) &&
       (uVar18 = (ulong)(lVar1 * 3) >> 1, (undefined1 *)param_1[2] < puVar2 + uVar18)) {
      puVar4 = (undefined1 *)FUN_00860984(uVar18);
      puVar5 = (undefined1 *)*param_1;
      puVar6 = (undefined1 *)param_1[1];
      if (puVar5 != puVar6) {
        uVar7 = (long)puVar6 - (long)puVar5;
        puVar8 = puVar4;
        puVar10 = puVar5;
        if ((7 < uVar7) && (0x1f < (ulong)((long)puVar4 - (long)puVar5))) {
          if (uVar7 < 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar7 & 0xffffffffffffffe0;
            puVar16 = (undefined8 *)(puVar5 + 0x10);
            puVar17 = (undefined8 *)(puVar4 + 0x10);
            uVar14 = uVar11;
            do {
              puVar3 = puVar16 + -1;
              uVar20 = puVar16[-2];
              uVar22 = puVar16[1];
              uVar21 = *puVar16;
              uVar14 = uVar14 - 0x20;
              puVar16 = puVar16 + 4;
              puVar17[-1] = *puVar3;
              puVar17[-2] = uVar20;
              puVar17[1] = uVar22;
              *puVar17 = uVar21;
              puVar17 = puVar17 + 4;
            } while (uVar14 != 0);
            if (uVar7 == uVar11) goto LAB_0051426c;
            if ((uVar7 & 0x18) == 0) {
              puVar10 = puVar5 + uVar11;
              puVar8 = puVar4 + uVar11;
              goto LAB_0051425c;
            }
          }
          uVar14 = uVar7 & 0xfffffffffffffff8;
          lVar12 = uVar11 - uVar14;
          puVar16 = (undefined8 *)(puVar5 + uVar11);
          puVar17 = (undefined8 *)(puVar4 + uVar11);
          do {
            lVar12 = lVar12 + 8;
            *puVar17 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar17 = puVar17 + 1;
          } while (lVar12 != 0);
          puVar8 = puVar4 + uVar14;
          puVar10 = puVar5 + uVar14;
          if (uVar7 == uVar14) goto LAB_0051426c;
        }
LAB_0051425c:
        do {
          puVar9 = puVar10 + 1;
          *puVar8 = *puVar10;
          puVar8 = puVar8 + 1;
          puVar10 = puVar9;
        } while (puVar9 != puVar6);
      }
LAB_0051426c:
      free(puVar5);
      puVar15 = puVar4 + ((long)puVar15 - (long)puVar2);
      *param_1 = (ulong)puVar4;
      param_1[1] = (ulong)puVar15;
      param_1[2] = (ulong)(puVar4 + uVar18);
    }
    puVar5 = puVar4 + ((long)param_2 - (long)puVar2);
    if (puVar5 != puVar15) {
      uVar18 = (long)puVar15 - (long)puVar5;
      puVar6 = puVar5 + uVar18 + lVar19;
      if (uVar18 < 8) {
LAB_005142b8:
        do {
          puVar6 = puVar6 + -1;
          puVar15 = puVar15 + -1;
          *puVar6 = *puVar15;
        } while (puVar15 != puVar5);
      }
      else {
        puVar10 = puVar4 + (long)param_3;
        if (((puVar4 + (long)(puVar15 + (long)param_4 + ~(ulong)puVar10) <
              puVar4 + (long)(puVar15 + (long)param_4 + ~(ulong)puVar10) +
              -(long)(puVar15 + (long)puVar2 + (~(ulong)puVar4 - (long)param_2))) ||
            (puVar15 + -1 <
             puVar15 + -1 + -(long)(puVar15 + (long)puVar2 + (~(ulong)puVar4 - (long)param_2)))) ||
           ((ulong)((long)param_3 - (long)param_4) < 0x20)) goto LAB_005142b8;
        if (uVar18 < 0x20) {
          uVar7 = 0;
LAB_00514380:
          uVar14 = uVar18 & 0xfffffffffffffff8;
          puVar6 = puVar6 + -uVar14;
          puVar17 = (undefined8 *)(puVar15 + -uVar7);
          lVar19 = uVar7 - uVar14;
          puVar16 = (undefined8 *)
                    (puVar4 + (long)(puVar15 + (long)param_4 + (-(long)puVar10 - uVar7)));
          do {
            puVar17 = puVar17 + -1;
            puVar16 = puVar16 + -1;
            lVar19 = lVar19 + 8;
            *puVar16 = *puVar17;
          } while (lVar19 != 0);
          puVar15 = puVar15 + -uVar14;
          if (uVar18 != uVar14) goto LAB_005142b8;
        }
        else {
          uVar7 = uVar18 & 0xffffffffffffffe0;
          puVar17 = (undefined8 *)(puVar15 + -0x10);
          puVar16 = (undefined8 *)
                    (puVar4 + (long)(puVar15 + (long)param_4 + (-0x10 - (long)puVar10)));
          uVar14 = uVar7;
          do {
            puVar3 = puVar17 + -1;
            uVar22 = puVar17[-2];
            uVar21 = puVar17[1];
            uVar20 = *puVar17;
            uVar14 = uVar14 - 0x20;
            puVar17 = puVar17 + -4;
            puVar16[-1] = *puVar3;
            puVar16[-2] = uVar22;
            puVar16[1] = uVar21;
            *puVar16 = uVar20;
            puVar16 = puVar16 + -4;
          } while (uVar14 != 0);
          if (uVar18 != uVar7) {
            if ((uVar18 & 0x18) == 0) {
              puVar6 = puVar6 + -uVar7;
              puVar15 = puVar15 + -uVar7;
              goto LAB_005142b8;
            }
            goto LAB_00514380;
          }
        }
      }
      puVar4 = (undefined1 *)*param_1;
    }
    param_1[1] = (ulong)(puVar4 + lVar1);
    if (param_3 == param_4) {
      return;
    }
  }
  else {
    lVar1 = 0;
    if (param_2 <= param_3) {
      lVar1 = lVar19;
    }
    lVar12 = ((long)puVar15 - (long)puVar2) + lVar19;
    puVar4 = puVar2;
    if (((undefined1 *)param_1[2] < puVar15 + lVar19) &&
       (uVar18 = (ulong)(lVar12 * 3) >> 1, (undefined1 *)param_1[2] < puVar2 + uVar18)) {
      puVar4 = (undefined1 *)FUN_00860984(uVar18);
      puVar5 = (undefined1 *)*param_1;
      puVar6 = (undefined1 *)param_1[1];
      if (puVar5 != puVar6) {
        uVar7 = (long)puVar6 - (long)puVar5;
        puVar8 = puVar4;
        puVar10 = puVar5;
        if ((7 < uVar7) && (0x1f < (ulong)((long)puVar4 - (long)puVar5))) {
          if (uVar7 < 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar7 & 0xffffffffffffffe0;
            puVar16 = (undefined8 *)(puVar5 + 0x10);
            puVar17 = (undefined8 *)(puVar4 + 0x10);
            uVar14 = uVar11;
            do {
              puVar3 = puVar16 + -1;
              uVar20 = puVar16[-2];
              uVar22 = puVar16[1];
              uVar21 = *puVar16;
              uVar14 = uVar14 - 0x20;
              puVar16 = puVar16 + 4;
              puVar17[-1] = *puVar3;
              puVar17[-2] = uVar20;
              puVar17[1] = uVar22;
              *puVar17 = uVar21;
              puVar17 = puVar17 + 4;
            } while (uVar14 != 0);
            if (uVar7 == uVar11) goto LAB_005143ec;
            if ((uVar7 & 0x18) == 0) {
              puVar10 = puVar5 + uVar11;
              puVar8 = puVar4 + uVar11;
              goto LAB_005143dc;
            }
          }
          uVar14 = uVar7 & 0xfffffffffffffff8;
          lVar13 = uVar11 - uVar14;
          puVar16 = (undefined8 *)(puVar5 + uVar11);
          puVar17 = (undefined8 *)(puVar4 + uVar11);
          do {
            lVar13 = lVar13 + 8;
            *puVar17 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar17 = puVar17 + 1;
          } while (lVar13 != 0);
          puVar8 = puVar4 + uVar14;
          puVar10 = puVar5 + uVar14;
          if (uVar7 == uVar14) goto LAB_005143ec;
        }
LAB_005143dc:
        do {
          puVar9 = puVar10 + 1;
          *puVar8 = *puVar10;
          puVar8 = puVar8 + 1;
          puVar10 = puVar9;
        } while (puVar9 != puVar6);
      }
LAB_005143ec:
      free(puVar5);
      puVar15 = puVar4 + ((long)puVar15 - (long)puVar2);
      *param_1 = (ulong)puVar4;
      param_1[1] = (ulong)puVar15;
      param_1[2] = (ulong)(puVar4 + uVar18);
    }
    puVar5 = puVar4 + ((long)param_2 - (long)puVar2);
    if (puVar5 != puVar15) {
      uVar18 = (long)puVar15 - (long)puVar5;
      puVar6 = puVar5 + uVar18 + lVar19;
      if (uVar18 < 8) {
LAB_0051443c:
        do {
          puVar6 = puVar6 + -1;
          puVar15 = puVar15 + -1;
          *puVar6 = *puVar15;
        } while (puVar15 != puVar5);
      }
      else {
        puVar10 = puVar4 + (long)param_3;
        if (((puVar4 + (long)(puVar15 + (long)param_4 + ~(ulong)puVar10) <
              puVar4 + (long)(puVar15 + (long)param_4 + ~(ulong)puVar10) +
              -(long)(puVar15 + (long)puVar2 + (~(ulong)puVar4 - (long)param_2))) ||
            (puVar15 + -1 <
             puVar15 + -1 + -(long)(puVar15 + (long)puVar2 + (~(ulong)puVar4 - (long)param_2)))) ||
           ((ulong)((long)param_3 - (long)param_4) < 0x20)) goto LAB_0051443c;
        if (uVar18 < 0x20) {
          uVar7 = 0;
LAB_005145ac:
          uVar14 = uVar18 & 0xfffffffffffffff8;
          puVar6 = puVar6 + -uVar14;
          puVar17 = (undefined8 *)(puVar15 + -uVar7);
          lVar13 = uVar7 - uVar14;
          puVar16 = (undefined8 *)
                    (puVar4 + (long)(puVar15 + (long)param_4 + (-(long)puVar10 - uVar7)));
          do {
            puVar17 = puVar17 + -1;
            puVar16 = puVar16 + -1;
            lVar13 = lVar13 + 8;
            *puVar16 = *puVar17;
          } while (lVar13 != 0);
          puVar15 = puVar15 + -uVar14;
          if (uVar18 != uVar14) goto LAB_0051443c;
        }
        else {
          uVar7 = uVar18 & 0xffffffffffffffe0;
          puVar17 = (undefined8 *)(puVar15 + -0x10);
          puVar16 = (undefined8 *)
                    (puVar4 + (long)(puVar15 + (long)param_4 + (-0x10 - (long)puVar10)));
          uVar14 = uVar7;
          do {
            puVar3 = puVar17 + -1;
            uVar22 = puVar17[-2];
            uVar21 = puVar17[1];
            uVar20 = *puVar17;
            uVar14 = uVar14 - 0x20;
            puVar17 = puVar17 + -4;
            puVar16[-1] = *puVar3;
            puVar16[-2] = uVar22;
            puVar16[1] = uVar21;
            *puVar16 = uVar20;
            puVar16 = puVar16 + -4;
          } while (uVar14 != 0);
          if (uVar18 != uVar7) {
            if ((uVar18 & 0x18) == 0) {
              puVar6 = puVar6 + -uVar7;
              puVar15 = puVar15 + -uVar7;
              goto LAB_0051443c;
            }
            goto LAB_005145ac;
          }
        }
      }
      puVar4 = (undefined1 *)*param_1;
    }
    param_3 = puVar4 + (long)(param_3 + (lVar1 - (long)puVar2));
    param_1[1] = (ulong)(puVar4 + lVar12);
    param_4 = param_3 + lVar19;
    if (param_3 == param_4) {
      return;
    }
  }
  uVar18 = (long)param_4 - (long)param_3;
  if ((7 < uVar18) && (0x1f < (ulong)((long)puVar5 - (long)param_3))) {
    if (uVar18 < 0x20) {
      uVar14 = 0;
    }
    else {
      uVar14 = uVar18 & 0xffffffffffffffe0;
      puVar16 = (undefined8 *)(param_3 + 0x10);
      puVar17 = (undefined8 *)(puVar5 + 0x10);
      uVar7 = uVar14;
      do {
        puVar3 = puVar16 + -1;
        uVar20 = puVar16[-2];
        uVar22 = puVar16[1];
        uVar21 = *puVar16;
        uVar7 = uVar7 - 0x20;
        puVar16 = puVar16 + 4;
        puVar17[-1] = *puVar3;
        puVar17[-2] = uVar20;
        puVar17[1] = uVar22;
        *puVar17 = uVar21;
        puVar17 = puVar17 + 4;
      } while (uVar7 != 0);
      if (uVar18 == uVar14) {
        return;
      }
      if ((uVar18 & 0x18) == 0) {
        param_3 = param_3 + uVar14;
        puVar5 = puVar5 + uVar14;
        goto LAB_005145fc;
      }
    }
    uVar7 = uVar18 & 0xfffffffffffffff8;
    lVar19 = uVar14 - uVar7;
    puVar16 = (undefined8 *)(puVar5 + uVar14);
    puVar17 = (undefined8 *)(param_3 + uVar14);
    do {
      lVar19 = lVar19 + 8;
      *puVar16 = *puVar17;
      puVar16 = puVar16 + 1;
      puVar17 = puVar17 + 1;
    } while (lVar19 != 0);
    puVar5 = puVar5 + uVar7;
    param_3 = param_3 + uVar7;
    if (uVar18 == uVar7) {
      return;
    }
  }
LAB_005145fc:
  do {
    puVar15 = param_3 + 1;
    *puVar5 = *param_3;
    puVar5 = puVar5 + 1;
    param_3 = puVar15;
  } while (puVar15 != param_4);
  return;
}

