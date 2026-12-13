// function: FUN_00834c44
// address: 0x834c44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00834c44(undefined4 *param_1,long *param_2,long *param_3,uint param_4,undefined4 *param_5,
                 undefined4 *param_6,long *param_7,uint param_8,long param_9,undefined4 param_10,
                 undefined4 param_11,byte *param_12,byte *param_13,byte *param_14,uint param_15)

{
  long lVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  lVar1 = 4;
  if ((param_8 & 1) == 0) {
    lVar1 = 0;
  }
  lVar16 = 0;
  *param_3 = (long)param_1;
  puVar17 = param_1;
  puVar18 = param_1;
  do {
    bVar3 = *(byte *)(param_9 + lVar16);
    if (bVar3 < 2) {
      if (bVar3 != 0) {
        if (bVar3 == 1) {
          lVar7 = *param_7;
          *param_2 = (long)puVar17;
          uVar5 = (**(code **)(lVar7 + 0x58))(param_7,0x20);
          puVar17 = (undefined4 *)*param_3;
          *puVar17 = uVar5;
LAB_00834e74:
          puVar17 = puVar17 + 1;
          *param_3 = (long)puVar17;
          puVar18 = puVar17;
        }
        goto LAB_00834cf4;
      }
      *param_2 = (long)puVar17;
LAB_00834cf0:
      puVar18 = puVar17;
    }
    else if (bVar3 == 2) {
      bVar3 = *param_13;
      uVar6 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (uVar6 != 0)) {
        pbVar2 = param_13 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(param_13 + 0x10);
        }
        memmove(puVar17,pbVar2,uVar6 * 4);
        puVar17 = puVar17 + uVar6;
        *param_3 = (long)puVar17;
        goto LAB_00834cf0;
      }
    }
    else if (bVar3 == 3) {
      bVar4 = (*param_14 & 1) != 0;
      uVar6 = (ulong)(*param_14 >> 1);
      if (bVar4) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (uVar6 != 0) {
        pbVar2 = param_14 + 4;
        if (bVar4) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        *puVar17 = *(undefined4 *)pbVar2;
        goto LAB_00834e74;
      }
    }
    else if (bVar3 == 4) {
      param_5 = (undefined4 *)((long)param_5 + lVar1);
      puVar10 = param_5;
      if (param_5 < param_6) {
        do {
          uVar6 = (**(code **)(*param_7 + 0x18))(param_7,0x40,*puVar10);
          if ((uVar6 & 1) == 0) break;
          puVar10 = puVar10 + 1;
        } while (puVar10 < param_6);
      }
      if (0 < (int)param_15) {
        if (param_5 < puVar10) {
          puVar17 = (undefined4 *)*param_3;
          uVar11 = param_15;
          do {
            uVar13 = uVar11;
            puVar10 = puVar10 + -1;
            puVar9 = puVar17 + 1;
            *puVar17 = *puVar10;
            if (puVar10 <= param_5) break;
            puVar17 = puVar9;
            uVar11 = uVar13 - 1;
          } while (uVar13 != 1);
          *param_3 = (long)puVar9;
          uVar11 = uVar13 - 1;
          if (uVar13 != 1) goto LAB_00834e84;
        }
        else {
          uVar11 = param_15;
LAB_00834e84:
          uVar5 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
          puVar17 = (undefined4 *)*param_3;
          puVar9 = puVar17;
          if (0 < (int)uVar11) {
            if (7 < uVar11) {
              uVar14 = (ulong)uVar11;
              uVar15 = uVar14 & 0x7ffffff8;
              puVar9 = puVar17 + uVar15;
              uVar11 = uVar11 - (int)uVar15;
              puVar8 = (undefined8 *)(puVar17 + 4);
              uVar6 = uVar15;
              do {
                uVar6 = uVar6 - 8;
                puVar8[-1] = CONCAT44(uVar5,uVar5);
                puVar8[-2] = CONCAT44(uVar5,uVar5);
                puVar8[1] = CONCAT44(uVar5,uVar5);
                *puVar8 = CONCAT44(uVar5,uVar5);
                puVar8 = puVar8 + 4;
              } while (uVar6 != 0);
              if (uVar15 == uVar14) goto LAB_00834f08;
            }
            uVar11 = uVar11 + 1;
            puVar17 = puVar9;
            do {
              uVar11 = uVar11 - 1;
              puVar9 = puVar17 + 1;
              *puVar17 = uVar5;
              puVar17 = puVar9;
            } while (1 < uVar11);
          }
        }
LAB_00834f08:
        *puVar9 = param_10;
        *param_3 = (long)(puVar9 + 1);
      }
      if (puVar10 == param_5) {
        uVar5 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        puVar17 = (undefined4 *)*param_3 + 1;
        *(undefined4 *)*param_3 = uVar5;
        *param_3 = (long)puVar17;
      }
      else {
        bVar3 = *param_12;
        uVar6 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar6 = *(ulong *)(param_12 + 8);
        }
        if (uVar6 == 0) {
          uVar11 = 0xffffffff;
        }
        else {
          pbVar2 = param_12 + 1;
          if ((bVar3 & 1) != 0) {
            pbVar2 = *(byte **)(param_12 + 0x10);
          }
          uVar11 = (uint)*pbVar2;
        }
        puVar17 = (undefined4 *)*param_3;
        uVar6 = 0;
        uVar13 = 0;
        do {
          puVar9 = puVar17;
          if (uVar13 == uVar11) {
            puVar9 = puVar17 + 1;
            *puVar17 = param_11;
            uVar6 = (ulong)((int)uVar6 + 1);
            *param_3 = (long)puVar9;
            bVar3 = *param_12;
            uVar14 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              uVar14 = *(ulong *)(param_12 + 8);
            }
            if (uVar6 < uVar14) {
              pbVar2 = param_12 + 1;
              if ((bVar3 & 1) != 0) {
                pbVar2 = *(byte **)(param_12 + 0x10);
              }
              if (pbVar2[uVar6] == 0xff) {
                uVar13 = 0;
                uVar11 = 0xffffffff;
                goto LAB_00834fd4;
              }
              uVar11 = (uint)pbVar2[uVar6];
            }
            uVar13 = 0;
          }
LAB_00834fd4:
          puVar10 = puVar10 + -1;
          uVar13 = uVar13 + 1;
          puVar17 = puVar9 + 1;
          *puVar9 = *puVar10;
          *param_3 = (long)puVar17;
        } while (puVar10 != param_5);
      }
      if ((puVar18 != puVar17) && (puVar10 = puVar17 + -1, puVar18 < puVar10)) {
        do {
          puVar12 = puVar18 + 1;
          uVar5 = *puVar18;
          *puVar18 = *puVar10;
          puVar9 = puVar10 + -1;
          *puVar10 = uVar5;
          puVar10 = puVar9;
          puVar18 = puVar12;
        } while (puVar12 < puVar9);
      }
      goto LAB_00834cf0;
    }
LAB_00834cf4:
    lVar16 = lVar16 + 1;
    if (lVar16 == 4) {
      bVar3 = *param_14;
      uVar6 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (1 < uVar6) {
        pbVar2 = param_14 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        memmove(puVar17,pbVar2 + 4,uVar6 * 4 - 4);
        puVar17 = puVar17 + (uVar6 - 1);
        *param_3 = (long)puVar17;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) != 0x20) {
          puVar17 = param_1;
        }
        *param_2 = (long)puVar17;
      }
      return;
    }
  } while( true );
}

