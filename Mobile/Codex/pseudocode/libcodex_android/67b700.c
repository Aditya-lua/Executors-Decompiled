// function: FUN_0067b700
// address: 0x67b700
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0067b700(uint *param_1,uint *param_2,undefined8 param_3,long param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  
LAB_0067b730:
  do {
    param_4 = -param_4;
    puVar13 = param_1;
    do {
      param_1 = puVar13;
      param_4 = param_4 + 1;
      uVar17 = (long)param_2 - (long)param_1 >> 3;
      if (uVar17 - 2 == 0 || (long)uVar17 < 2) {
        if (uVar17 < 2) {
          return;
        }
        if (uVar17 == 2) {
          uVar9 = param_2[-2];
          uVar12 = *param_1;
          bVar6 = (byte)param_2[-1] < (byte)param_1[1];
          if (uVar9 != uVar12) {
            bVar6 = uVar9 < uVar12;
          }
          if (bVar6) {
            *param_1 = uVar9;
            param_2[-2] = uVar12;
            uVar12 = param_1[1];
            *(char *)(param_1 + 1) = (char)param_2[-1];
            *(char *)(param_2 + -1) = (char)uVar12;
            return;
          }
          return;
        }
      }
      else {
        if (uVar17 == 3) {
          FUN_0067bc2c(param_1,param_1 + 2,param_2 + -2,param_3);
          return;
        }
        if (uVar17 == 4) {
          FUN_0067bc2c(param_1,param_1 + 2,param_1 + 4,param_3);
          uVar9 = param_2[-2];
          uVar12 = param_1[4];
          bVar6 = (byte)param_2[-1] < (byte)param_1[5];
          if (uVar9 != uVar12) {
            bVar6 = uVar9 < uVar12;
          }
          if (!bVar6) {
            return;
          }
          param_1[4] = uVar9;
          param_2[-2] = uVar12;
          uVar12 = param_1[5];
          *(char *)(param_1 + 5) = (char)param_2[-1];
          *(char *)(param_2 + -1) = (char)uVar12;
          bVar2 = (byte)param_1[5];
          uVar3 = param_1[3];
          uVar12 = param_1[4];
          uVar9 = param_1[2];
          bVar6 = bVar2 < (byte)uVar3;
          if (uVar12 != uVar9) {
            bVar6 = uVar12 < uVar9;
          }
          if (!bVar6) {
            return;
          }
          uVar4 = param_1[1];
          uVar1 = *param_1;
          param_1[4] = uVar9;
          param_1[2] = uVar12;
          *(byte *)(param_1 + 3) = bVar2;
          *(byte *)(param_1 + 5) = (byte)uVar3;
          bVar6 = bVar2 < (byte)uVar4;
          if (uVar12 != uVar1) {
            bVar6 = uVar12 < uVar1;
          }
          if (bVar6) {
            *param_1 = uVar12;
            param_1[2] = uVar1;
            *(byte *)(param_1 + 1) = bVar2;
            *(byte *)(param_1 + 3) = (byte)uVar4;
            return;
          }
          return;
        }
        if (uVar17 == 5) {
          FUN_0067c300(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2,param_3);
          return;
        }
      }
      if ((long)uVar17 < 0x18) {
        puVar13 = param_1 + 2;
        if ((param_5 & 1) == 0) {
          if (param_1 == param_2 || puVar13 == param_2) {
            return;
          }
          puVar8 = param_1 + 3;
          do {
            puVar11 = puVar13;
            uVar12 = *param_1;
            bVar6 = (byte)param_1[3] < (byte)param_1[1];
            if (param_1[2] != uVar12) {
              bVar6 = param_1[2] < uVar12;
            }
            if (bVar6) {
              uVar10 = *(undefined8 *)puVar11;
              puVar13 = puVar8;
              do {
                puVar14 = puVar13;
                puVar13 = puVar14 + -2;
                puVar14[-1] = uVar12;
                uVar12 = puVar14[-5];
                *(char *)puVar14 = (char)*puVar13;
                uVar9 = (uint)uVar10;
                bVar6 = ((uint)((ulong)uVar10 >> 0x20) & 0xff) < (uint)(byte)puVar14[-4];
                if (uVar12 != uVar9) {
                  bVar6 = uVar9 < uVar12;
                }
              } while (bVar6);
              puVar14[-3] = uVar9;
              *(char *)puVar13 = (char)((ulong)uVar10 >> 0x20);
            }
            puVar8 = puVar8 + 2;
            puVar13 = puVar11 + 2;
            param_1 = puVar11;
          } while (puVar11 + 2 != param_2);
          return;
        }
        if (param_1 == param_2 || puVar13 == param_2) {
          return;
        }
        lVar16 = 0;
        puVar8 = param_1;
        goto LAB_0067baa0;
      }
      if (param_4 == 1) {
        if (param_1 == param_2) {
          return;
        }
        uVar7 = uVar17 - 2 >> 1;
        puVar13 = param_1 + uVar7 * 2;
        lVar16 = uVar7 + 1;
        do {
          FUN_0067c520(param_1,param_3,uVar17,puVar13);
          lVar16 = lVar16 + -1;
          puVar13 = puVar13 + -2;
        } while (lVar16 != 0);
        FUN_0067c668(param_1,param_2,param_3);
        return;
      }
      puVar13 = param_1 + (uVar17 & 0xfffffffffffffffe);
      if (uVar17 < 0x81) {
        FUN_0067bc2c(puVar13,param_1,param_2 + -2,param_3);
      }
      else {
        FUN_0067bc2c(param_1,puVar13,param_2 + -2,param_3);
        FUN_0067bc2c(param_1 + 2,puVar13 + -2,param_2 + -4,param_3);
        FUN_0067bc2c(param_1 + 4,puVar13 + 2,param_2 + -6,param_3);
        FUN_0067bc2c(puVar13 + -2,puVar13,puVar13 + 2,param_3);
        uVar12 = *param_1;
        uVar9 = puVar13[1];
        *param_1 = *puVar13;
        uVar3 = param_1[1];
        *puVar13 = uVar12;
        *(char *)(param_1 + 1) = (char)uVar9;
        *(char *)(puVar13 + 1) = (char)uVar3;
      }
      if ((param_5 & 1) == 0) {
        bVar6 = (byte)param_1[-1] < (byte)param_1[1];
        if (param_1[-2] != *param_1) {
          bVar6 = param_1[-2] < *param_1;
        }
        if (!bVar6) {
          param_1 = (uint *)FUN_0067bd6c(param_1,param_2,param_3);
          goto LAB_0067b8d0;
        }
      }
      auVar18 = FUN_0067bebc(param_1,param_2,param_3);
      puVar8 = auVar18._0_8_;
      if ((auVar18._8_8_ & 1) == 0) break;
      uVar17 = FUN_0067c00c(param_1,puVar8,param_3);
      uVar7 = FUN_0067c00c(puVar8 + 2,param_2,param_3);
      if ((uVar7 & 1) != 0) {
        param_4 = -param_4;
        param_2 = puVar8;
        if ((uVar17 & 1) != 0) {
          return;
        }
        goto LAB_0067b730;
      }
      puVar13 = puVar8 + 2;
    } while ((uVar17 & 1) != 0);
    FUN_0067b700(param_1,puVar8,param_3,-param_4,param_5 & 1);
    param_1 = puVar8 + 2;
LAB_0067b8d0:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
LAB_0067baa0:
  puVar11 = puVar13;
  uVar12 = *puVar8;
  bVar6 = (byte)puVar8[3] < (byte)puVar8[1];
  if (puVar8[2] != uVar12) {
    bVar6 = puVar8[2] < uVar12;
  }
  if (bVar6) {
    uVar10 = *(undefined8 *)puVar11;
    lVar5 = lVar16;
    do {
      lVar15 = lVar5;
      *(uint *)((long)param_1 + lVar15 + 8) = uVar12;
      *(undefined1 *)((long)param_1 + lVar15 + 0xc) = *(undefined1 *)((long)param_1 + lVar15 + 4);
      uVar9 = (uint)uVar10;
      if (lVar15 == 0) {
        puVar13 = param_1;
        goto LAB_0067ba88;
      }
      uVar12 = *(uint *)((long)param_1 + lVar15 + -8);
      bVar6 = ((uint)((ulong)uVar10 >> 0x20) & 0xff) < (uint)*(byte *)((long)param_1 + lVar15 + -4);
      if (uVar12 != uVar9) {
        bVar6 = uVar9 < uVar12;
      }
      lVar5 = lVar15 + -8;
    } while (bVar6);
    puVar13 = (uint *)((long)param_1 + lVar15);
LAB_0067ba88:
    *puVar13 = uVar9;
    *(char *)(puVar13 + 1) = (char)((ulong)uVar10 >> 0x20);
  }
  lVar16 = lVar16 + 8;
  puVar13 = puVar11 + 2;
  puVar8 = puVar11;
  if (puVar11 + 2 == param_2) {
    return;
  }
  goto LAB_0067baa0;
}

