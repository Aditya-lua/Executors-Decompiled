// function: FUN_00466ef0
// address: 0x466ef0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_00466ef0(undefined1 (*param_1) [16],undefined1 (*param_2) [16],long param_3,uint param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  uint *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  uint *puVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  ulong uVar24;
  uint *puVar25;
  undefined1 (*pauVar26) [16];
  undefined1 auVar27 [16];
  
LAB_00466f18:
  pauVar16 = param_1;
LAB_00466f1c:
  do {
    param_1 = pauVar16;
    uVar11 = (long)param_2 - (long)param_1 >> 3;
    if (uVar11 - 2 == 0 || (long)uVar11 < 2) {
      if (uVar11 < 2) {
        return;
      }
      if (uVar11 == 2) {
        if (*(uint *)(param_2[-1] + 8) < *(uint *)*param_1) {
          uVar13 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
          *(undefined8 *)(param_2[-1] + 8) = uVar13;
          return;
        }
        return;
      }
    }
    else {
      if (uVar11 == 3) {
        uVar10 = *(uint *)(*param_1 + 8);
        if (uVar10 < *(uint *)*param_1) {
          uVar13 = *(undefined8 *)*param_1;
          if (*(uint *)(param_2[-1] + 8) < uVar10) {
            *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
          }
          else {
            *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
            *(undefined8 *)(*param_1 + 8) = uVar13;
            if ((uint)uVar13 <= *(uint *)(param_2[-1] + 8)) {
              return;
            }
            *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
          }
          *(undefined8 *)(param_2[-1] + 8) = uVar13;
          return;
        }
        if (uVar10 <= *(uint *)(param_2[-1] + 8)) {
          return;
        }
        uVar13 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar13;
        if (*(uint *)(*param_1 + 8) < *(uint *)*param_1) {
          auVar27 = NEON_ext(*param_1,*param_1,8,1);
          *(long *)(*param_1 + 8) = auVar27._8_8_;
          *(long *)*param_1 = auVar27._0_8_;
          return;
        }
        return;
      }
      if (uVar11 == 4) {
        uVar10 = *(uint *)(*param_1 + 8);
        uVar6 = *(uint *)*param_1;
        uVar7 = *(uint *)param_1[1];
        uVar11 = (ulong)uVar7;
        if (uVar10 < uVar6) {
          uVar9 = *(ulong *)*param_1;
          if (uVar7 < uVar10) {
            uVar13 = *(undefined8 *)param_1[1];
            *(ulong *)param_1[1] = uVar9;
            *(undefined8 *)*param_1 = uVar13;
          }
          else {
            *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
            *(ulong *)(*param_1 + 8) = uVar9;
            if ((uint)uVar9 <= uVar7) goto LAB_004678e8;
            *(undefined8 *)(*param_1 + 8) = *(undefined8 *)param_1[1];
            *(ulong *)param_1[1] = uVar9;
          }
          uVar11 = uVar9 & 0xffffffff;
        }
        else if (uVar7 < uVar10) {
          uVar11 = *(ulong *)(*param_1 + 8);
          uVar13 = *(undefined8 *)param_1[1];
          *(undefined8 *)(*param_1 + 8) = uVar13;
          *(ulong *)param_1[1] = uVar11;
          if ((uint)uVar13 < uVar6) {
            uVar17 = *(undefined8 *)*param_1;
            *(undefined8 *)*param_1 = uVar13;
            *(undefined8 *)(*param_1 + 8) = uVar17;
          }
        }
LAB_004678e8:
        if ((uint)uVar11 <= *(uint *)(param_2[-1] + 8)) {
          return;
        }
        uVar13 = *(undefined8 *)param_1[1];
        *(undefined8 *)param_1[1] = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar13;
        if (*(uint *)(*param_1 + 8) <= *(uint *)param_1[1]) {
          return;
        }
        uVar13 = *(undefined8 *)(*param_1 + 8);
        uVar17 = *(undefined8 *)param_1[1];
        uVar10 = *(uint *)*param_1;
        *(undefined8 *)(*param_1 + 8) = uVar17;
        *(undefined8 *)param_1[1] = uVar13;
        if ((uint)uVar17 < uVar10) {
          uVar13 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = uVar17;
          *(undefined8 *)(*param_1 + 8) = uVar13;
          return;
        }
        return;
      }
      if (uVar11 == 5) {
        FUN_00467948(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8,param_2[-1] + 8);
        return;
      }
    }
    if ((long)uVar11 < 0x18) {
      pauVar16 = (undefined1 (*) [16])(*param_1 + 8);
      if ((param_4 & 1) == 0) {
        if (!(param_1 == param_2 || pauVar16 == param_2)) {
          do {
            pauVar15 = pauVar16;
            if (*(uint *)(*param_1 + 8) < *(uint *)*param_1) {
              uVar13 = *(undefined8 *)*pauVar15;
              pauVar16 = pauVar15;
              do {
                pauVar26 = pauVar16 + -1;
                pauVar19 = (undefined1 (*) [16])(pauVar16[-1] + 8);
                *(undefined8 *)*pauVar16 = *(undefined8 *)*pauVar19;
                pauVar16 = pauVar19;
              } while ((uint)uVar13 < *(uint *)*pauVar26);
              *(undefined8 *)*pauVar19 = uVar13;
            }
            pauVar16 = (undefined1 (*) [16])(*pauVar15 + 8);
            param_1 = pauVar15;
          } while ((undefined1 (*) [16])(*pauVar15 + 8) != param_2);
          return;
        }
        return;
      }
      if (param_1 == param_2 || pauVar16 == param_2) {
        return;
      }
      lVar22 = 0;
      pauVar15 = param_1;
      break;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) {
        return;
      }
      uVar14 = uVar11 - 2 >> 1;
      uVar9 = uVar14;
      goto LAB_004675e0;
    }
    uVar10 = *(uint *)(param_2[-1] + 8);
    puVar21 = (uint *)(*param_1 + (uVar11 >> 1) * 8);
    if (0x80 < uVar11) {
      uVar6 = *puVar21;
      if (uVar6 < *(uint *)*param_1) {
        uVar13 = *(undefined8 *)*param_1;
        if (uVar10 < uVar6) {
          *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
        }
        else {
          *(undefined8 *)*param_1 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = uVar13;
          if ((uint)uVar13 <= *(uint *)(param_2[-1] + 8)) goto LAB_00467070;
          *(undefined8 *)puVar21 = *(undefined8 *)(param_2[-1] + 8);
        }
        *(undefined8 *)(param_2[-1] + 8) = uVar13;
      }
      else if (uVar10 < uVar6) {
        uVar13 = *(undefined8 *)puVar21;
        *(undefined8 *)puVar21 = *(undefined8 *)(param_2[-1] + 8);
        *(undefined8 *)(param_2[-1] + 8) = uVar13;
        if (*puVar21 < *(uint *)*param_1) {
          uVar13 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = uVar13;
        }
      }
LAB_00467070:
      puVar25 = puVar21 + -2;
      uVar10 = *puVar25;
      if (uVar10 < *(uint *)(*param_1 + 8)) {
        uVar13 = *(undefined8 *)(*param_1 + 8);
        if (*(uint *)param_2[-1] < uVar10) {
          *(undefined8 *)(*param_1 + 8) = *(undefined8 *)param_2[-1];
        }
        else {
          *(undefined8 *)(*param_1 + 8) = *(undefined8 *)puVar25;
          *(undefined8 *)puVar25 = uVar13;
          if ((uint)uVar13 <= *(uint *)param_2[-1]) goto LAB_00467134;
          *(undefined8 *)puVar25 = *(undefined8 *)param_2[-1];
        }
        *(undefined8 *)param_2[-1] = uVar13;
      }
      else if (*(uint *)param_2[-1] < uVar10) {
        uVar13 = *(undefined8 *)puVar25;
        *(undefined8 *)puVar25 = *(undefined8 *)param_2[-1];
        *(undefined8 *)param_2[-1] = uVar13;
        if (*puVar25 < *(uint *)(*param_1 + 8)) {
          uVar13 = *(undefined8 *)(*param_1 + 8);
          *(undefined8 *)(*param_1 + 8) = *(undefined8 *)puVar25;
          *(undefined8 *)puVar25 = uVar13;
        }
      }
LAB_00467134:
      puVar12 = puVar21 + 2;
      uVar10 = *puVar12;
      if (uVar10 < *(uint *)param_1[1]) {
        uVar13 = *(undefined8 *)param_1[1];
        if (*(uint *)(param_2[-2] + 8) < uVar10) {
          *(undefined8 *)param_1[1] = *(undefined8 *)(param_2[-2] + 8);
        }
        else {
          *(undefined8 *)param_1[1] = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = uVar13;
          if ((uint)uVar13 <= *(uint *)(param_2[-2] + 8)) goto LAB_004671c0;
          *(undefined8 *)puVar12 = *(undefined8 *)(param_2[-2] + 8);
        }
        *(undefined8 *)(param_2[-2] + 8) = uVar13;
      }
      else if (*(uint *)(param_2[-2] + 8) < uVar10) {
        uVar13 = *(undefined8 *)puVar12;
        *(undefined8 *)puVar12 = *(undefined8 *)(param_2[-2] + 8);
        *(undefined8 *)(param_2[-2] + 8) = uVar13;
        if (*puVar12 < *(uint *)param_1[1]) {
          uVar13 = *(undefined8 *)param_1[1];
          *(undefined8 *)param_1[1] = *(undefined8 *)puVar12;
          *(undefined8 *)puVar12 = uVar13;
        }
      }
LAB_004671c0:
      uVar10 = *puVar21;
      uVar6 = *puVar12;
      if (uVar10 < *puVar25) {
        uVar17 = *(undefined8 *)puVar25;
        if (uVar10 <= uVar6) {
          uVar13 = *(undefined8 *)puVar21;
          *(undefined8 *)puVar21 = uVar17;
          *(undefined8 *)puVar25 = uVar13;
          uVar13 = uVar17;
          if (uVar6 < (uint)uVar17) {
            uVar13 = *(undefined8 *)puVar12;
            *(undefined8 *)puVar12 = uVar17;
            *(undefined8 *)puVar21 = uVar13;
          }
          goto LAB_00467270;
        }
        uVar13 = *(undefined8 *)puVar12;
        *(undefined8 *)puVar12 = uVar17;
        *(undefined8 *)puVar25 = uVar13;
        uVar13 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = *(undefined8 *)puVar21;
        *(undefined8 *)puVar21 = uVar13;
      }
      else {
        uVar13 = *(undefined8 *)puVar21;
        if (uVar10 <= uVar6) {
LAB_00467270:
          uVar17 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = uVar13;
          *(undefined8 *)puVar21 = uVar17;
          goto joined_r0x00467280;
        }
        uVar17 = *(undefined8 *)puVar12;
        *(undefined8 *)puVar12 = uVar13;
        *(undefined8 *)puVar21 = uVar17;
        if ((uint)uVar17 < *puVar25) {
          uVar18 = *(undefined8 *)puVar25;
          *(undefined8 *)puVar25 = uVar17;
          *(undefined8 *)puVar21 = uVar18;
          uVar13 = *(undefined8 *)*param_1;
          *(undefined8 *)*param_1 = uVar18;
          *(undefined8 *)puVar21 = uVar13;
          goto joined_r0x00467280;
        }
        uVar13 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = uVar17;
        *(undefined8 *)puVar21 = uVar13;
      }
      if ((param_4 & 1) == 0) goto LAB_00467284;
LAB_00467108:
      uVar13 = *(undefined8 *)*param_1;
LAB_00467298:
      param_3 = param_3 + -1;
      lVar22 = 0;
      do {
        lVar2 = lVar22 + 8;
        lVar20 = lVar22 + 8;
        uVar10 = (uint)uVar13;
        lVar22 = lVar2;
      } while (*(uint *)(*param_1 + lVar20) < uVar10);
      pauVar16 = (undefined1 (*) [16])(*param_1 + lVar2);
      pauVar15 = param_2;
      if (lVar2 == 8) {
        do {
          if (pauVar15 <= pauVar16) break;
          pauVar15 = (undefined1 (*) [16])(pauVar15[-1] + 8);
        } while (uVar10 <= *(uint *)*pauVar15);
      }
      else {
        do {
          pauVar15 = (undefined1 (*) [16])(pauVar15[-1] + 8);
        } while (uVar10 <= *(uint *)*pauVar15);
      }
      if (pauVar16 < pauVar15) {
        pauVar19 = pauVar16;
        pauVar23 = pauVar15;
        do {
          uVar17 = *(undefined8 *)*pauVar19;
          *(undefined8 *)*pauVar19 = *(undefined8 *)*pauVar23;
          *(undefined8 *)*pauVar23 = uVar17;
          do {
            pauVar26 = pauVar19;
            pauVar19 = (undefined1 (*) [16])(*pauVar26 + 8);
          } while (*(uint *)*pauVar19 < uVar10);
          do {
            pauVar23 = (undefined1 (*) [16])(pauVar23[-1] + 8);
          } while (uVar10 <= *(uint *)*pauVar23);
        } while (pauVar19 < pauVar23);
      }
      else {
        pauVar26 = (undefined1 (*) [16])(pauVar16[-1] + 8);
      }
      if (pauVar26 != param_1) {
        *(undefined8 *)*param_1 = *(undefined8 *)*pauVar26;
      }
      *(undefined8 *)*pauVar26 = uVar13;
      if (pauVar15 <= pauVar16) {
        uVar11 = FUN_00467abc(param_1,pauVar26);
        uVar9 = FUN_00467abc((undefined1 (*) [16])(*pauVar26 + 8),param_2);
        if ((uVar9 & 1) != 0) goto LAB_0046746c;
        pauVar16 = (undefined1 (*) [16])(*pauVar26 + 8);
        if ((uVar11 & 1) != 0) goto LAB_00466f1c;
      }
      FUN_00466ef0(param_1,pauVar26,param_3,param_4 & 1);
      param_4 = 0;
      pauVar16 = (undefined1 (*) [16])(*pauVar26 + 8);
      goto LAB_00466f1c;
    }
    uVar6 = *(uint *)*param_1;
    if (uVar6 < *puVar21) {
      uVar13 = *(undefined8 *)puVar21;
      if (uVar10 < uVar6) {
        *(undefined8 *)puVar21 = *(undefined8 *)(param_2[-1] + 8);
      }
      else {
        *(undefined8 *)puVar21 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = uVar13;
        if ((uint)uVar13 <= *(uint *)(param_2[-1] + 8)) goto joined_r0x00467280;
        *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      }
      *(undefined8 *)(param_2[-1] + 8) = uVar13;
    }
    else if (uVar10 < uVar6) {
      uVar13 = *(undefined8 *)*param_1;
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar13;
      if (*(uint *)*param_1 < *puVar21) {
        uVar13 = *(undefined8 *)puVar21;
        *(undefined8 *)puVar21 = *(undefined8 *)*param_1;
        *(undefined8 *)*param_1 = uVar13;
      }
    }
joined_r0x00467280:
    if ((param_4 & 1) != 0) goto LAB_00467108;
LAB_00467284:
    uVar13 = *(undefined8 *)*param_1;
    if (*(uint *)(param_1[-1] + 8) < *(uint *)*param_1) goto LAB_00467298;
    uVar10 = (uint)uVar13;
    pauVar16 = param_1;
    if (uVar10 < *(uint *)(param_2[-1] + 8)) {
      do {
        pauVar16 = (undefined1 (*) [16])(*pauVar16 + 8);
      } while (*(uint *)*pauVar16 <= uVar10);
    }
    else {
      do {
        pauVar16 = (undefined1 (*) [16])(*pauVar16 + 8);
        if (param_2 <= pauVar16) break;
      } while (*(uint *)*pauVar16 <= uVar10);
    }
    pauVar15 = param_2;
    if (pauVar16 < param_2) {
      do {
        pauVar15 = (undefined1 (*) [16])(pauVar15[-1] + 8);
      } while (uVar10 < *(uint *)*pauVar15);
    }
    while (pauVar16 < pauVar15) {
      uVar17 = *(undefined8 *)*pauVar16;
      *(undefined8 *)*pauVar16 = *(undefined8 *)*pauVar15;
      *(undefined8 *)*pauVar15 = uVar17;
      do {
        pauVar16 = (undefined1 (*) [16])(*pauVar16 + 8);
      } while (*(uint *)*pauVar16 <= uVar10);
      do {
        pauVar15 = (undefined1 (*) [16])(pauVar15[-1] + 8);
      } while (uVar10 < *(uint *)*pauVar15);
    }
    pauVar15 = (undefined1 (*) [16])(pauVar16[-1] + 8);
    if (pauVar15 != param_1) {
      *(undefined8 *)*param_1 = *(undefined8 *)*pauVar15;
    }
    param_4 = 0;
    *(undefined8 *)*pauVar15 = uVar13;
    param_3 = param_3 + -1;
  } while( true );
LAB_00467574:
  pauVar26 = pauVar16;
  if (*(uint *)(*pauVar15 + 8) < *(uint *)*pauVar15) {
    uVar13 = *(undefined8 *)*pauVar26;
    lVar2 = lVar22;
    do {
      lVar20 = lVar2;
      puVar3 = (undefined8 *)(*param_1 + lVar20);
      puVar3[1] = *puVar3;
      if (lVar20 == 0) {
        pauVar16 = param_1;
        goto LAB_00467560;
      }
      lVar2 = lVar20 + -8;
    } while ((uint)uVar13 < *(uint *)(puVar3 + -1));
    pauVar16 = (undefined1 (*) [16])(*param_1 + lVar20);
LAB_00467560:
    *(undefined8 *)*pauVar16 = uVar13;
  }
  lVar22 = lVar22 + 8;
  pauVar16 = (undefined1 (*) [16])(*pauVar26 + 8);
  pauVar15 = pauVar26;
  if ((undefined1 (*) [16])(*pauVar26 + 8) == param_2) {
    return;
  }
  goto LAB_00467574;
LAB_004675e0:
  if ((long)uVar9 <= (long)uVar14) {
    uVar5 = (uVar9 & 0x1fffffffffffffff) << 1 | 1;
    uVar24 = (uVar9 & 0x1fffffffffffffff) * 2 + 2;
    puVar21 = (uint *)(*param_1 + uVar5 * 8);
    if ((long)uVar24 < (long)uVar11) {
      uVar6 = *puVar21;
      uVar7 = puVar21[2];
      uVar10 = uVar6;
      if (uVar6 <= uVar7) {
        uVar10 = uVar7;
      }
      puVar25 = puVar21 + 2;
      if (uVar7 <= uVar6) {
        uVar24 = uVar5;
        puVar25 = puVar21;
      }
      puVar21 = puVar25;
      puVar25 = (uint *)(*param_1 + uVar9 * 8);
      if (*puVar25 <= uVar10) goto LAB_00467648;
    }
    else {
      puVar25 = (uint *)(*param_1 + uVar9 * 8);
      uVar24 = uVar5;
      if (*puVar25 <= *puVar21) {
LAB_00467648:
        uVar13 = *(undefined8 *)puVar25;
        do {
          while( true ) {
            puVar12 = puVar21;
            *(undefined8 *)puVar25 = *(undefined8 *)puVar12;
            if ((long)uVar14 < (long)uVar24) goto LAB_004675d0;
            uVar5 = uVar24 << 1 | 1;
            uVar24 = uVar24 * 2 + 2;
            puVar4 = (uint *)(*param_1 + uVar5 * 8);
            uVar10 = (uint)uVar13;
            puVar25 = puVar12;
            if ((long)uVar24 < (long)uVar11) break;
            puVar21 = puVar4;
            uVar24 = uVar5;
            if (*puVar4 < uVar10) goto LAB_004675d0;
          }
          uVar7 = *puVar4;
          uVar8 = puVar4[2];
          uVar6 = uVar7;
          if (uVar7 <= uVar8) {
            uVar6 = uVar8;
          }
          puVar21 = puVar4 + 2;
          if (uVar8 <= uVar7) {
            uVar24 = uVar5;
            puVar21 = puVar4;
          }
        } while (uVar10 <= uVar6);
LAB_004675d0:
        *(undefined8 *)puVar12 = uVar13;
      }
    }
  }
  bVar1 = (long)uVar9 < 1;
  uVar9 = uVar9 - 1;
  if (bVar1) {
    do {
      uVar13 = *(undefined8 *)*param_1;
      uVar14 = uVar11 - 2 >> 1;
      pauVar16 = param_1;
      uVar9 = 0;
      do {
        while( true ) {
          uVar5 = uVar9 << 1 | 1;
          uVar24 = uVar9 * 2 + 2;
          pauVar15 = (undefined1 (*) [16])(*pauVar16 + uVar9 * 8 + 8);
          if ((long)uVar24 < (long)uVar11) break;
          *(undefined8 *)*pauVar16 = *(undefined8 *)*pauVar15;
          pauVar16 = pauVar15;
          uVar9 = uVar5;
          if ((long)uVar14 < (long)uVar5) goto LAB_00467744;
        }
        lVar22 = uVar9 * 8;
        lVar2 = uVar9 * 8;
        uVar9 = uVar24;
        pauVar26 = (undefined1 (*) [16])(pauVar16[1] + lVar22);
        if (*(uint *)*(undefined1 (*) [16])(pauVar16[1] + lVar22) <=
            *(uint *)(*pauVar16 + lVar2 + 8)) {
          uVar9 = uVar5;
          pauVar26 = pauVar15;
        }
        pauVar15 = pauVar26;
        *(undefined8 *)*pauVar16 = *(undefined8 *)*pauVar15;
        pauVar16 = pauVar15;
      } while ((long)uVar9 <= (long)uVar14);
LAB_00467744:
      param_2 = (undefined1 (*) [16])(param_2[-1] + 8);
      if (pauVar15 == param_2) {
        *(undefined8 *)*pauVar15 = uVar13;
      }
      else {
        lVar22 = (long)((long)pauVar15 + (8 - (long)param_1)) >> 3;
        *(undefined8 *)*pauVar15 = *(undefined8 *)*param_2;
        *(undefined8 *)*param_2 = uVar13;
        if (1 < lVar22) {
          uVar9 = lVar22 - 2U >> 1;
          if (*(uint *)*(undefined1 (*) [16])(*param_1 + uVar9 * 8) < *(uint *)*pauVar15) {
            uVar13 = *(undefined8 *)*pauVar15;
            pauVar16 = (undefined1 (*) [16])(*param_1 + uVar9 * 8);
            do {
              pauVar26 = pauVar16;
              *(undefined8 *)*pauVar15 = *(undefined8 *)*pauVar26;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1 >> 1;
              pauVar15 = pauVar26;
              pauVar16 = (undefined1 (*) [16])(*param_1 + uVar9 * 8);
            } while (*(uint *)*(undefined1 (*) [16])(*param_1 + uVar9 * 8) < (uint)uVar13);
            *(undefined8 *)*pauVar26 = uVar13;
          }
        }
      }
      bVar1 = (long)uVar11 < 3;
      uVar11 = uVar11 - 1;
      if (bVar1) {
        return;
      }
    } while( true );
  }
  goto LAB_004675e0;
LAB_0046746c:
  param_2 = pauVar26;
  if ((uVar11 & 1) != 0) {
    return;
  }
  goto LAB_00466f18;
}

