// function: FUN_005e52ec
// address: 0x5e52ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e52ec(uint *param_1,uint *param_2,undefined8 param_3,long param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
LAB_005e531c:
  do {
    param_4 = -param_4;
    puVar14 = param_1;
    do {
      param_1 = puVar14;
      param_4 = param_4 + 1;
      uVar9 = (long)param_2 - (long)param_1 >> 3;
      if ((long)uVar9 < 3) {
        if (uVar9 < 2) {
          return;
        }
        if (uVar9 == 2) {
          uVar13 = *param_1;
          uVar1 = param_2[-2];
          bVar7 = param_2[-1] < param_1[1];
          if (uVar1 != uVar13) {
            bVar7 = uVar1 < uVar13;
          }
          if (bVar7) {
            *param_1 = uVar1;
            param_2[-2] = uVar13;
            uVar13 = param_1[1];
            param_1[1] = param_2[-1];
            param_2[-1] = uVar13;
            return;
          }
          return;
        }
      }
      else {
        if (uVar9 == 3) {
          FUN_005e5790(param_1,param_1 + 2,param_2 + -2,param_3);
          return;
        }
        if (uVar9 == 4) {
          FUN_005e5790(param_1,param_1 + 2,param_1 + 4,param_3);
          uVar13 = param_1[4];
          uVar1 = param_2[-2];
          bVar7 = param_2[-1] < param_1[5];
          if (uVar1 != uVar13) {
            bVar7 = uVar1 < uVar13;
          }
          if (!bVar7) {
            return;
          }
          param_1[4] = uVar1;
          param_2[-2] = uVar13;
          uVar13 = param_1[5];
          param_1[5] = param_2[-1];
          param_2[-1] = uVar13;
          uVar13 = param_1[3];
          uVar1 = param_1[4];
          uVar4 = param_1[5];
          uVar5 = param_1[2];
          bVar7 = uVar4 < uVar13;
          if (uVar1 != uVar5) {
            bVar7 = uVar1 < uVar5;
          }
          if (!bVar7) {
            return;
          }
          uVar2 = *param_1;
          uVar3 = param_1[1];
          param_1[2] = uVar1;
          param_1[3] = uVar4;
          param_1[4] = uVar5;
          param_1[5] = uVar13;
          bVar7 = uVar4 < uVar3;
          if (uVar1 != uVar2) {
            bVar7 = uVar1 < uVar2;
          }
          if (bVar7) {
            *param_1 = uVar1;
            param_1[1] = uVar4;
            param_1[2] = uVar2;
            param_1[3] = uVar3;
            return;
          }
          return;
        }
        if (uVar9 == 5) {
          FUN_005e5ddc(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2,param_3);
          return;
        }
      }
      if ((long)uVar9 < 0x18) {
        puVar14 = param_1 + 2;
        if ((param_5 & 1) == 0) {
          if (param_1 == param_2 || puVar14 == param_2) {
            return;
          }
          puVar11 = param_1 + 3;
          do {
            puVar12 = puVar14;
            uVar13 = *param_1;
            bVar7 = param_1[3] < param_1[1];
            if (param_1[2] != uVar13) {
              bVar7 = param_1[2] < uVar13;
            }
            if (bVar7) {
              uVar17 = *(undefined8 *)puVar12;
              puVar14 = puVar11;
              do {
                puVar15 = puVar14;
                puVar15[-1] = uVar13;
                *puVar15 = puVar15[-2];
                uVar13 = puVar15[-5];
                bVar7 = (uint)((ulong)uVar17 >> 0x20) < puVar15[-4];
                if (uVar13 != (uint)uVar17) {
                  bVar7 = (uint)uVar17 < uVar13;
                }
                puVar14 = puVar15 + -2;
              } while (bVar7);
              *(undefined8 *)(puVar15 + -3) = uVar17;
            }
            puVar11 = puVar11 + 2;
            puVar14 = puVar12 + 2;
            param_1 = puVar12;
          } while (puVar12 + 2 != param_2);
          return;
        }
        if (param_1 == param_2 || puVar14 == param_2) {
          return;
        }
        lVar10 = 0;
        puVar11 = param_1;
        goto LAB_005e5648;
      }
      if (param_4 == 1) {
        if (param_1 == param_2) {
          return;
        }
        FUN_005e5fc4(param_1,param_2,param_2,param_3);
        return;
      }
      puVar14 = param_1 + (uVar9 & 0xfffffffffffffffe);
      if (uVar9 < 0x81) {
        FUN_005e5790(puVar14,param_1,param_2 + -2,param_3);
      }
      else {
        FUN_005e5790(param_1,puVar14,param_2 + -2,param_3);
        FUN_005e5790(param_1 + 2,puVar14 + -2,param_2 + -4,param_3);
        FUN_005e5790(param_1 + 4,puVar14 + 2,param_2 + -6,param_3);
        FUN_005e5790(puVar14 + -2,puVar14,puVar14 + 2,param_3);
        uVar17 = *(undefined8 *)param_1;
        *(undefined8 *)param_1 = *(undefined8 *)puVar14;
        *(undefined8 *)puVar14 = uVar17;
      }
      if ((param_5 & 1) == 0) {
        bVar7 = param_1[-1] < param_1[1];
        if (param_1[-2] != *param_1) {
          bVar7 = param_1[-2] < *param_1;
        }
        if (!bVar7) {
          param_1 = (uint *)FUN_005e58b8(param_1,param_2,param_3);
          goto LAB_005e54a4;
        }
      }
      auVar18 = FUN_005e59ec(param_1,param_2,param_3);
      puVar11 = auVar18._0_8_;
      if ((auVar18._8_8_ & 1) == 0) break;
      uVar9 = FUN_005e5b24(param_1,puVar11,param_3);
      uVar8 = FUN_005e5b24(puVar11 + 2,param_2,param_3);
      if ((uVar8 & 1) != 0) {
        param_4 = -param_4;
        param_2 = puVar11;
        if ((uVar9 & 1) != 0) {
          return;
        }
        goto LAB_005e531c;
      }
      puVar14 = puVar11 + 2;
    } while ((uVar9 & 1) != 0);
    FUN_005e52ec(param_1,puVar11,param_3,-param_4,param_5 & 1);
    param_1 = puVar11 + 2;
LAB_005e54a4:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
LAB_005e5648:
  puVar12 = puVar14;
  uVar13 = *puVar11;
  bVar7 = puVar11[3] < puVar11[1];
  if (puVar11[2] != uVar13) {
    bVar7 = puVar11[2] < uVar13;
  }
  if (bVar7) {
    uVar17 = *(undefined8 *)puVar12;
    lVar6 = lVar10;
    do {
      lVar16 = lVar6;
      *(uint *)((long)param_1 + lVar16 + 8) = uVar13;
      *(undefined4 *)((long)param_1 + lVar16 + 0xc) = *(undefined4 *)((long)param_1 + lVar16 + 4);
      if (lVar16 == 0) {
        puVar14 = param_1;
        goto LAB_005e5634;
      }
      uVar13 = *(uint *)((long)param_1 + lVar16 + -8);
      bVar7 = (uint)((ulong)uVar17 >> 0x20) < *(uint *)((long)param_1 + lVar16 + -4);
      if (uVar13 != (uint)uVar17) {
        bVar7 = (uint)uVar17 < uVar13;
      }
      lVar6 = lVar16 + -8;
    } while (bVar7);
    puVar14 = (uint *)((long)param_1 + lVar16);
LAB_005e5634:
    *(undefined8 *)puVar14 = uVar17;
  }
  lVar10 = lVar10 + 8;
  puVar14 = puVar12 + 2;
  puVar11 = puVar12;
  if (puVar12 + 2 == param_2) {
    return;
  }
  goto LAB_005e5648;
}

