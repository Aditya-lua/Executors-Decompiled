// function: FUN_00834a30
// address: 0x834a30
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00834a30(ulong param_1,ulong param_2,long *param_3,undefined4 *param_4,undefined4 *param_5,
                 undefined4 *param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 *param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte **ppbVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  long lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  code *pcVar19;
  undefined4 *puVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long *plVar26;
  undefined4 *puVar27;
  uint unaff_w27;
  undefined8 *puVar28;
  undefined4 *puVar29;
  byte *unaff_x29;
  byte *unaff_x30;
  undefined1 auVar30 [16];
  byte **local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  byte *local_68;
  byte ***local_48;
  
  uVar18 = (uint)param_8;
  uVar11 = (uint)param_4;
  lVar25 = *param_3;
  puVar12 = param_5;
  puVar13 = param_6;
  pbVar14 = param_7;
  if ((param_1 & 1) == 0) {
    puVar28 = &DAT_008846d8;
    local_68 = (byte *)&DAT_008846d8;
    if (DAT_008846d8 == -1) goto LAB_00834aec;
    puVar8 = &DAT_008846d8;
  }
  else {
    puVar28 = (undefined8 *)&DAT_008846e8;
    local_68 = &DAT_008846e8;
    if (_DAT_008846e8 == -1) goto LAB_00834aec;
    puVar8 = (undefined8 *)&DAT_008846e8;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  param_3 = (long *)&LAB_0083c9f4;
  FUN_0081791c(puVar8,&local_48);
LAB_00834aec:
  lVar24 = *(long *)(lVar25 + 0x10);
  if (((long)*(int *)(puVar28 + 1) - 1U < (ulong)(*(long *)(lVar25 + 0x18) - lVar24 >> 3)) &&
     (plVar26 = *(long **)(lVar24 + ((long)*(int *)(puVar28 + 1) - 1U) * 8), plVar26 != (long *)0x0)
     ) {
    if ((param_2 & 1) == 0) {
      uVar7 = (**(code **)(*plVar26 + 0x50))(plVar26);
      *param_4 = uVar7;
      pcVar19 = *(code **)(*plVar26 + 0x38);
    }
    else {
      uVar7 = (**(code **)(*plVar26 + 0x58))(plVar26);
      *param_4 = uVar7;
      pcVar19 = *(code **)(*plVar26 + 0x40);
    }
    (*pcVar19)(&local_80,plVar26);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(ulong *)(param_9 + 8) = CONCAT44(uStack_74,uStack_78);
    *(byte ***)param_9 = local_80;
    *(ulong *)(param_9 + 0x10) = CONCAT44(uStack_6c,local_70);
    uVar7 = (**(code **)(*plVar26 + 0x18))(plVar26);
    *param_5 = uVar7;
    uVar7 = (**(code **)(*plVar26 + 0x20))(plVar26);
    *param_6 = uVar7;
    (**(code **)(*plVar26 + 0x28))(&local_80,plVar26);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(ulong *)(param_7 + 8) = CONCAT44(uStack_74,uStack_78);
    *(byte ***)param_7 = local_80;
    *(ulong *)(param_7 + 0x10) = CONCAT44(uStack_6c,local_70);
    (**(code **)(*plVar26 + 0x30))(&local_80,plVar26);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(ulong *)(param_8 + 8) = CONCAT44(uStack_74,uStack_78);
    *(byte ***)param_8 = local_80;
    *(ulong *)(param_8 + 0x10) = CONCAT44(uStack_6c,local_70);
    uVar7 = (**(code **)(*plVar26 + 0x48))(plVar26);
    *param_10 = uVar7;
    return;
  }
  auVar30 = FUN_0082012c();
  pbVar5 = local_68;
  ppbVar4 = local_80;
  plVar26 = auVar30._8_8_;
  puVar9 = auVar30._0_8_;
  lVar25 = 4;
  if ((uVar18 & 1) == 0) {
    lVar25 = 0;
  }
  lVar24 = 0;
  pbVar1 = local_68 + 1;
  *param_3 = (long)puVar9;
  puVar27 = puVar9;
  puVar29 = puVar9;
  do {
    bVar3 = *(byte *)((long)ppbVar4 + lVar24);
    if (bVar3 < 2) {
      if (bVar3 != 0) {
        if (bVar3 == 1) {
          lVar15 = *(long *)pbVar14;
          *plVar26 = (long)puVar27;
          uVar7 = (**(code **)(lVar15 + 0x58))(pbVar14,0x20);
          puVar27 = (undefined4 *)*param_3;
          *puVar27 = uVar7;
LAB_00834e74:
          puVar27 = puVar27 + 1;
          *param_3 = (long)puVar27;
          puVar29 = puVar27;
        }
        goto LAB_00834cf4;
      }
      *plVar26 = (long)puVar27;
LAB_00834cf0:
      puVar29 = puVar27;
    }
    else if (bVar3 == 2) {
      bVar3 = *unaff_x29;
      uVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar10 = *(ulong *)(unaff_x29 + 8);
      }
      if (((uVar11 >> 9 & 1) != 0) && (uVar10 != 0)) {
        pbVar2 = unaff_x29 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(unaff_x29 + 0x10);
        }
        memmove(puVar27,pbVar2,uVar10 * 4);
        puVar27 = puVar27 + uVar10;
        *param_3 = (long)puVar27;
        goto LAB_00834cf0;
      }
    }
    else if (bVar3 == 3) {
      bVar6 = (*unaff_x30 & 1) != 0;
      uVar10 = (ulong)(*unaff_x30 >> 1);
      if (bVar6) {
        uVar10 = *(ulong *)(unaff_x30 + 8);
      }
      if (uVar10 != 0) {
        pbVar2 = unaff_x30 + 4;
        if (bVar6) {
          pbVar2 = *(byte **)(unaff_x30 + 0x10);
        }
        *puVar27 = *(undefined4 *)pbVar2;
        goto LAB_00834e74;
      }
    }
    else if (bVar3 == 4) {
      puVar12 = (undefined4 *)((long)puVar12 + lVar25);
      puVar17 = puVar12;
      if (puVar12 < puVar13) {
        do {
          uVar10 = (**(code **)(*(long *)pbVar14 + 0x18))(pbVar14,0x40,*puVar17);
          if ((uVar10 & 1) == 0) break;
          puVar17 = puVar17 + 1;
        } while (puVar17 < puVar13);
      }
      if (0 < (int)unaff_w27) {
        if (puVar12 < puVar17) {
          puVar27 = (undefined4 *)*param_3;
          uVar18 = unaff_w27;
          do {
            uVar21 = uVar18;
            puVar17 = puVar17 + -1;
            puVar16 = puVar27 + 1;
            *puVar27 = *puVar17;
            if (puVar17 <= puVar12) break;
            puVar27 = puVar16;
            uVar18 = uVar21 - 1;
          } while (uVar21 != 1);
          *param_3 = (long)puVar16;
          uVar18 = uVar21 - 1;
          if (uVar21 != 1) goto LAB_00834e84;
        }
        else {
          uVar18 = unaff_w27;
LAB_00834e84:
          uVar7 = (**(code **)(*(long *)pbVar14 + 0x58))(pbVar14,0x30);
          puVar27 = (undefined4 *)*param_3;
          puVar16 = puVar27;
          if (0 < (int)uVar18) {
            if (7 < uVar18) {
              uVar22 = (ulong)uVar18;
              uVar23 = uVar22 & 0x7ffffff8;
              puVar16 = puVar27 + uVar23;
              uVar18 = uVar18 - (int)uVar23;
              puVar28 = (undefined8 *)(puVar27 + 4);
              uVar10 = uVar23;
              do {
                uVar10 = uVar10 - 8;
                puVar28[-1] = CONCAT44(uVar7,uVar7);
                puVar28[-2] = CONCAT44(uVar7,uVar7);
                puVar28[1] = CONCAT44(uVar7,uVar7);
                *puVar28 = CONCAT44(uVar7,uVar7);
                puVar28 = puVar28 + 4;
              } while (uVar10 != 0);
              if (uVar23 == uVar22) goto LAB_00834f08;
            }
            uVar18 = uVar18 + 1;
            puVar27 = puVar16;
            do {
              uVar18 = uVar18 - 1;
              puVar16 = puVar27 + 1;
              *puVar27 = uVar7;
              puVar27 = puVar16;
            } while (1 < uVar18);
          }
        }
LAB_00834f08:
        *puVar16 = uStack_78;
        *param_3 = (long)(puVar16 + 1);
      }
      if (puVar17 == puVar12) {
        uVar7 = (**(code **)(*(long *)pbVar14 + 0x58))(pbVar14,0x30);
        puVar27 = (undefined4 *)*param_3 + 1;
        *(undefined4 *)*param_3 = uVar7;
        *param_3 = (long)puVar27;
      }
      else {
        bVar3 = *pbVar5;
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar10 = *(ulong *)(pbVar5 + 8);
        }
        if (uVar10 == 0) {
          uVar18 = 0xffffffff;
        }
        else {
          pbVar2 = pbVar1;
          if ((bVar3 & 1) != 0) {
            pbVar2 = *(byte **)(pbVar5 + 0x10);
          }
          uVar18 = (uint)*pbVar2;
        }
        puVar27 = (undefined4 *)*param_3;
        uVar10 = 0;
        uVar21 = 0;
        do {
          puVar16 = puVar27;
          if (uVar21 == uVar18) {
            puVar16 = puVar27 + 1;
            *puVar27 = local_70;
            uVar10 = (ulong)((int)uVar10 + 1);
            *param_3 = (long)puVar16;
            bVar3 = *pbVar5;
            uVar22 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              uVar22 = *(ulong *)(pbVar5 + 8);
            }
            if (uVar10 < uVar22) {
              pbVar2 = pbVar1;
              if ((bVar3 & 1) != 0) {
                pbVar2 = *(byte **)(pbVar5 + 0x10);
              }
              if (pbVar2[uVar10] == 0xff) {
                uVar21 = 0;
                uVar18 = 0xffffffff;
                goto LAB_00834fd4;
              }
              uVar18 = (uint)pbVar2[uVar10];
            }
            uVar21 = 0;
          }
LAB_00834fd4:
          puVar17 = puVar17 + -1;
          uVar21 = uVar21 + 1;
          puVar27 = puVar16 + 1;
          *puVar16 = *puVar17;
          *param_3 = (long)puVar27;
        } while (puVar17 != puVar12);
      }
      if ((puVar29 != puVar27) && (puVar17 = puVar27 + -1, puVar29 < puVar17)) {
        do {
          puVar20 = puVar29 + 1;
          uVar7 = *puVar29;
          *puVar29 = *puVar17;
          puVar16 = puVar17 + -1;
          *puVar17 = uVar7;
          puVar17 = puVar16;
          puVar29 = puVar20;
        } while (puVar20 < puVar16);
      }
      goto LAB_00834cf0;
    }
LAB_00834cf4:
    lVar24 = lVar24 + 1;
    if (lVar24 == 4) {
      bVar3 = *unaff_x30;
      uVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar10 = *(ulong *)(unaff_x30 + 8);
      }
      if (1 < uVar10) {
        pbVar14 = unaff_x30 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar14 = *(byte **)(unaff_x30 + 0x10);
        }
        memmove(puVar27,pbVar14 + 4,uVar10 * 4 - 4);
        puVar27 = puVar27 + (uVar10 - 1);
        *param_3 = (long)puVar27;
      }
      if ((uVar11 & 0xb0) != 0x10) {
        if ((uVar11 & 0xb0) != 0x20) {
          puVar27 = puVar9;
        }
        *plVar26 = (long)puVar27;
      }
      return;
    }
  } while( true );
}

