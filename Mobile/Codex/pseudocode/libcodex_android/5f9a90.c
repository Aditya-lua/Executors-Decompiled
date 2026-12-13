// function: FUN_005f9a90
// address: 0x5f9a90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f9a90(uint *param_1,uint *param_2,undefined8 *param_3,ulong param_4,uint *param_5,
                 long param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint *puVar8;
  bool bVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  long *plVar15;
  uint *puVar16;
  ulong uVar17;
  uint *puVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      bVar6 = (byte)param_2[-1];
      bVar7 = (byte)*param_1;
      uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar6 * 0xe8 + 200);
      uVar3 = *(uint *)(*(long *)*param_3 + (ulong)bVar7 * 0xe8 + 200);
      if (uVar2 == 0xffffffff || uVar3 == 0xffffffff) {
        bVar9 = bVar6 < bVar7;
        if (uVar2 != uVar3) {
          bVar9 = uVar3 == 0xffffffff;
        }
        if (bVar9) goto LAB_005f9d2c;
      }
      else if (uVar2 == uVar3) {
        if (bVar6 < bVar7) goto LAB_005f9d2c;
      }
      else if (uVar2 < uVar3) {
LAB_005f9d2c:
        uVar2 = *param_1;
        *param_1 = param_2[-1];
        param_2[-1] = uVar2;
        return;
      }
    }
    else if ((long)param_4 < 0x81) {
      if ((param_1 != param_2) && (param_1 + 1 != param_2)) {
        plVar15 = (long *)*param_3;
        lVar10 = 0;
        puVar12 = param_1;
        puVar11 = param_1 + 1;
        do {
          bVar7 = (byte)puVar12[1];
          bVar6 = (byte)*puVar12;
          uVar2 = *(uint *)(*plVar15 + (ulong)bVar7 * 0xe8 + 200);
          uVar3 = *(uint *)(*plVar15 + (ulong)bVar6 * 0xe8 + 200);
          if (uVar2 == 0xffffffff || uVar3 == 0xffffffff) {
            bVar9 = bVar7 < bVar6;
            if (uVar2 != uVar3) {
              bVar9 = uVar3 == 0xffffffff;
            }
            if (bVar9) goto LAB_005f9bdc;
          }
          else {
            bVar9 = uVar3 <= uVar2;
            if (uVar2 == uVar3) {
              bVar9 = bVar6 <= bVar7;
            }
            if (!bVar9) {
LAB_005f9bdc:
              uVar2 = puVar12[1];
              puVar12[1] = *puVar12;
              puVar13 = param_1;
              if (puVar12 != param_1) {
                uVar3 = uVar2 & 0xff;
                lVar20 = lVar10;
                do {
                  puVar1 = (undefined4 *)((long)param_1 + lVar20);
                  bVar7 = *(byte *)(puVar1 + -1);
                  uVar4 = *(uint *)(*(long *)*param_3 + (ulong)(uVar2 & 0xff) * 0xe8 + 200);
                  uVar5 = *(uint *)(*(long *)*param_3 + (ulong)bVar7 * 0xe8 + 200);
                  if (uVar4 == 0xffffffff || uVar5 == 0xffffffff) {
                    bVar9 = uVar3 <= bVar7 && bVar7 != uVar3;
                    if (uVar4 != uVar5) {
                      bVar9 = uVar5 == 0xffffffff;
                    }
                    if (!bVar9) {
LAB_005f9c84:
                      puVar13 = puVar12;
                      break;
                    }
                  }
                  else if (uVar4 == uVar5) {
                    if (bVar7 < uVar3 || bVar7 == uVar3) goto LAB_005f9c84;
                  }
                  else if (uVar5 <= uVar4) {
                    puVar13 = (uint *)((long)param_1 + lVar20);
                    break;
                  }
                  lVar20 = lVar20 + -4;
                  puVar12 = puVar12 + -1;
                  *puVar1 = puVar1[-1];
                } while (lVar20 != 0);
              }
              *puVar13 = uVar2;
              plVar15 = (long *)*param_3;
            }
          }
          puVar13 = puVar11 + 1;
          lVar10 = lVar10 + 4;
          puVar12 = puVar11;
          puVar11 = puVar13;
        } while (puVar13 != param_2);
      }
    }
    else {
      uVar21 = param_4 >> 1;
      lVar10 = param_4 - uVar21;
      if (param_6 < (long)param_4) {
        FUN_005f9a90();
        FUN_005f9a90(param_1 + uVar21,param_2,param_3,lVar10,param_5,param_6);
        FUN_005fa3ec(param_1,param_1 + uVar21,param_2,param_3,uVar21,lVar10,param_5,param_6);
        return;
      }
      FUN_005f9f48(param_1,param_1 + uVar21,param_3,uVar21);
      puVar13 = param_5 + uVar21;
      FUN_005f9f48(param_1 + uVar21,param_2,param_3,lVar10,param_5 + uVar21);
      puVar16 = param_5 + param_4;
      puVar11 = param_5 + uVar21;
      puVar12 = param_5;
      puVar8 = param_1;
      do {
        puVar18 = puVar8;
        puVar14 = param_1;
        if (puVar11 == puVar16) {
          if (puVar12 == puVar13) {
            return;
          }
          uVar21 = (long)param_5 + (uVar21 * 4 - (long)puVar12) + -4;
          if (uVar21 < 0x1c) {
            puVar11 = puVar12;
          }
          else if ((ulong)((long)puVar14 - (long)puVar12) < 0x20) {
            puVar11 = puVar12;
          }
          else {
            puVar16 = puVar18 + 4;
            uVar21 = (uVar21 >> 2) + 1;
            uVar17 = uVar21 & 0x7ffffffffffffff8;
            puVar11 = puVar12 + uVar17;
            puVar18 = puVar18 + uVar17;
            puVar12 = puVar12 + 4;
            uVar19 = uVar21 & 0x7ffffffffffffff8;
            do {
              puVar8 = puVar12 + -2;
              uVar22 = *(undefined8 *)(puVar12 + -4);
              uVar24 = *(undefined8 *)(puVar12 + 2);
              uVar23 = *(undefined8 *)puVar12;
              uVar19 = uVar19 - 8;
              puVar12 = puVar12 + 8;
              *(undefined8 *)(puVar16 + -2) = *(undefined8 *)puVar8;
              *(undefined8 *)(puVar16 + -4) = uVar22;
              *(undefined8 *)(puVar16 + 2) = uVar24;
              *(undefined8 *)puVar16 = uVar23;
              puVar16 = puVar16 + 8;
            } while (uVar19 != 0);
            if (uVar21 == uVar17) {
              return;
            }
          }
          do {
            puVar12 = puVar11 + 1;
            *puVar18 = *puVar11;
            puVar11 = puVar12;
            puVar18 = puVar18 + 1;
          } while (puVar12 != puVar13);
          return;
        }
        bVar7 = (byte)*puVar11;
        bVar6 = (byte)*puVar12;
        uVar2 = *(uint *)(*(long *)*param_3 + (ulong)bVar7 * 0xe8 + 200);
        uVar3 = *(uint *)(*(long *)*param_3 + (ulong)bVar6 * 0xe8 + 200);
        if (uVar2 == 0xffffffff || uVar3 == 0xffffffff) {
          bVar9 = bVar7 < bVar6;
          if (uVar2 != uVar3) {
            bVar9 = uVar3 == 0xffffffff;
          }
          if (!bVar9) goto LAB_005f9d98;
LAB_005f9e18:
          *puVar18 = *puVar11;
          puVar11 = puVar11 + 1;
        }
        else {
          bVar9 = uVar3 <= uVar2;
          if (uVar2 == uVar3) {
            bVar9 = bVar6 <= bVar7;
          }
          if (!bVar9) goto LAB_005f9e18;
LAB_005f9d98:
          *puVar18 = *puVar12;
          puVar12 = puVar12 + 1;
        }
        param_1 = puVar14 + 1;
        puVar8 = puVar18 + 1;
      } while (puVar12 != puVar13);
      puVar12 = puVar18 + 1;
      if (puVar11 != puVar16) {
        uVar21 = (long)puVar16 + (-4 - (long)puVar11);
        if (uVar21 < 0x2c) {
          puVar13 = puVar11;
        }
        else if ((ulong)((long)puVar14 + (4 - (long)puVar11)) < 0x20) {
          puVar13 = puVar11;
        }
        else {
          puVar18 = puVar18 + 5;
          uVar21 = (uVar21 >> 2) + 1;
          uVar17 = uVar21 & 0x7ffffffffffffff8;
          puVar13 = puVar11 + uVar17;
          puVar12 = puVar12 + uVar17;
          puVar11 = puVar11 + 4;
          uVar19 = uVar21 & 0x7ffffffffffffff8;
          do {
            puVar8 = puVar11 + -2;
            uVar22 = *(undefined8 *)(puVar11 + -4);
            uVar24 = *(undefined8 *)(puVar11 + 2);
            uVar23 = *(undefined8 *)puVar11;
            uVar19 = uVar19 - 8;
            puVar11 = puVar11 + 8;
            *(undefined8 *)(puVar18 + -2) = *(undefined8 *)puVar8;
            *(undefined8 *)(puVar18 + -4) = uVar22;
            *(undefined8 *)(puVar18 + 2) = uVar24;
            *(undefined8 *)puVar18 = uVar23;
            puVar18 = puVar18 + 8;
          } while (uVar19 != 0);
          if (uVar21 == uVar17) {
            return;
          }
        }
        do {
          puVar11 = puVar13 + 1;
          *puVar12 = *puVar13;
          puVar13 = puVar11;
          puVar12 = puVar12 + 1;
        } while (puVar11 != puVar16);
      }
    }
  }
  return;
}

