// function: FUN_00833b74
// address: 0x833b74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00833b74(ulong param_1,ulong param_2,long *param_3,undefined4 *param_4,char *param_5,
                 char *param_6,byte *param_7,byte *param_8,byte *param_9,undefined4 *param_10)

{
  byte *pbVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  size_t sVar5;
  byte **ppbVar6;
  byte *pbVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  char *pcVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  code *pcVar22;
  long lVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  ulong uVar26;
  long lVar27;
  uint uVar28;
  char *pcVar29;
  long lVar30;
  long *plVar31;
  void *pvVar32;
  int iVar33;
  int iVar34;
  undefined1 *puVar35;
  int unaff_w27;
  undefined8 *puVar36;
  byte *unaff_x29;
  byte *unaff_x30;
  undefined1 auVar37 [16];
  byte **local_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined1 local_70;
  undefined7 uStack_6f;
  byte *local_68;
  byte ***local_48;
  
  uVar13 = (uint)param_4;
  lVar30 = *param_3;
  pcVar14 = param_5;
  pcVar15 = param_6;
  pbVar16 = param_7;
  pbVar17 = param_8;
  if ((param_1 & 1) == 0) {
    puVar36 = &DAT_008846b8;
    local_68 = (byte *)&DAT_008846b8;
    if (DAT_008846b8 == -1) goto LAB_00833c30;
    puVar12 = &DAT_008846b8;
  }
  else {
    puVar36 = &DAT_008846c8;
    local_68 = (byte *)&DAT_008846c8;
    if (DAT_008846c8 == -1) goto LAB_00833c30;
    puVar12 = &DAT_008846c8;
  }
  local_48 = &local_80;
  local_80 = &local_68;
  param_3 = (long *)&LAB_0083c9f4;
  FUN_0081791c(puVar12,&local_48);
LAB_00833c30:
  lVar27 = *(long *)(lVar30 + 0x10);
  if (((long)*(int *)(puVar36 + 1) - 1U < (ulong)(*(long *)(lVar30 + 0x18) - lVar27 >> 3)) &&
     (plVar31 = *(long **)(lVar27 + ((long)*(int *)(puVar36 + 1) - 1U) * 8), plVar31 != (long *)0x0)
     ) {
    if ((param_2 & 1) == 0) {
      uVar11 = (**(code **)(*plVar31 + 0x50))(plVar31);
      *param_4 = uVar11;
      pcVar22 = *(code **)(*plVar31 + 0x38);
    }
    else {
      uVar11 = (**(code **)(*plVar31 + 0x58))(plVar31);
      *param_4 = uVar11;
      pcVar22 = *(code **)(*plVar31 + 0x40);
    }
    (*pcVar22)(&local_80,plVar31);
    if ((*param_9 & 1) != 0) {
      free(*(void **)(param_9 + 0x10));
    }
    *(ulong *)(param_9 + 8) = CONCAT71(uStack_77,uStack_78);
    *(byte ***)param_9 = local_80;
    *(ulong *)(param_9 + 0x10) = CONCAT71(uStack_6f,local_70);
    cVar9 = (**(code **)(*plVar31 + 0x18))(plVar31);
    *param_5 = cVar9;
    cVar9 = (**(code **)(*plVar31 + 0x20))(plVar31);
    *param_6 = cVar9;
    (**(code **)(*plVar31 + 0x28))(&local_80,plVar31);
    if ((*param_7 & 1) != 0) {
      free(*(void **)(param_7 + 0x10));
    }
    *(ulong *)(param_7 + 8) = CONCAT71(uStack_77,uStack_78);
    *(byte ***)param_7 = local_80;
    *(ulong *)(param_7 + 0x10) = CONCAT71(uStack_6f,local_70);
    (**(code **)(*plVar31 + 0x30))(&local_80,plVar31);
    if ((*param_8 & 1) != 0) {
      free(*(void **)(param_8 + 0x10));
    }
    *(ulong *)(param_8 + 8) = CONCAT71(uStack_77,uStack_78);
    *(byte ***)param_8 = local_80;
    *(ulong *)(param_8 + 0x10) = CONCAT71(uStack_6f,local_70);
    uVar11 = (**(code **)(*plVar31 + 0x48))(plVar31);
    *param_10 = uVar11;
    return;
  }
  auVar37 = FUN_0082012c();
  pbVar7 = local_68;
  ppbVar6 = local_80;
  plVar31 = auVar37._8_8_;
  lVar27 = auVar37._0_8_;
  lVar30 = 0;
  pbVar1 = local_68 + 1;
  *param_3 = lVar27;
  do {
    bVar4 = *(byte *)((long)ppbVar6 + lVar30);
    if (bVar4 < 2) {
      if (bVar4 == 0) {
        *plVar31 = *param_3;
      }
      else if (bVar4 == 1) {
        lVar23 = *(long *)pbVar16;
        *plVar31 = *param_3;
        uVar10 = (**(code **)(lVar23 + 0x38))(pbVar16,0x20);
        puVar35 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar35 + 1);
        *puVar35 = uVar10;
      }
    }
    else if (bVar4 == 2) {
      bVar4 = *unaff_x29;
      sVar5 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar5 = *(size_t *)(unaff_x29 + 8);
      }
      if (((uVar13 >> 9 & 1) != 0) && (sVar5 != 0)) {
        pvVar32 = (void *)*param_3;
        pbVar3 = unaff_x29 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar3 = *(byte **)(unaff_x29 + 0x10);
        }
        memmove(pvVar32,pbVar3,sVar5);
        *param_3 = (long)pvVar32 + sVar5;
      }
    }
    else if (bVar4 == 3) {
      bVar8 = (*unaff_x30 & 1) != 0;
      uVar26 = (ulong)(*unaff_x30 >> 1);
      if (bVar8) {
        uVar26 = *(ulong *)(unaff_x30 + 8);
      }
      if (uVar26 != 0) {
        pbVar24 = (byte *)*param_3;
        pbVar3 = unaff_x30 + 1;
        if (bVar8) {
          pbVar3 = *(byte **)(unaff_x30 + 0x10);
        }
        bVar4 = *pbVar3;
        *param_3 = (long)(pbVar24 + 1);
        *pbVar24 = bVar4;
      }
    }
    else if (bVar4 == 4) {
      pcVar14 = pcVar14 + ((ulong)pbVar17 & 1);
      pcVar19 = pcVar14;
      if (pcVar14 < pcVar15) {
        do {
          if (((long)*pcVar19 < 0) ||
             (((uint)*(undefined8 *)(*(long *)(pbVar16 + 0x10) + (long)*pcVar19 * 8) >> 6 & 1) == 0)
             ) goto LAB_00833e90;
          pcVar19 = pcVar19 + 1;
        } while (pcVar19 < pcVar15);
        pcVar19 = pcVar15;
      }
LAB_00833e90:
      puVar35 = (undefined1 *)*param_3;
      if (0 < unaff_w27) {
        if (pcVar14 < pcVar19) {
          iVar34 = unaff_w27;
          do {
            iVar33 = iVar34;
            pcVar19 = pcVar19 + -1;
            pcVar29 = (char *)*param_3;
            cVar9 = *pcVar19;
            *param_3 = (long)(pcVar29 + 1);
            *pcVar29 = cVar9;
            if (pcVar19 <= pcVar14) break;
            iVar34 = iVar33 + -1;
          } while (iVar33 != 1);
          iVar34 = iVar33 + -1;
          if (iVar33 != 1) goto LAB_00833fd4;
        }
        else {
          iVar34 = unaff_w27;
LAB_00833fd4:
          uVar10 = (**(code **)(*(long *)pbVar16 + 0x38))(pbVar16,0x30);
          if (0 < iVar34) {
            uVar18 = iVar34 + 1;
            do {
              puVar20 = (undefined1 *)*param_3;
              uVar18 = uVar18 - 1;
              *param_3 = (long)(puVar20 + 1);
              *puVar20 = uVar10;
            } while (1 < uVar18);
          }
        }
        puVar20 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar20 + 1);
        *puVar20 = uStack_78;
      }
      if (pcVar19 == pcVar14) {
        uVar10 = (**(code **)(*(long *)pbVar16 + 0x38))(pbVar16,0x30);
        puVar20 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar20 + 1);
        *puVar20 = uVar10;
      }
      else {
        bVar4 = *pbVar7;
        uVar26 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar26 = *(ulong *)(pbVar7 + 8);
        }
        if (uVar26 == 0) {
          uVar18 = 0xffffffff;
        }
        else {
          pbVar3 = pbVar1;
          if ((bVar4 & 1) != 0) {
            pbVar3 = *(byte **)(pbVar7 + 0x10);
          }
          uVar18 = (uint)*pbVar3;
        }
        uVar26 = 0;
        uVar28 = 0;
        do {
          if (uVar28 == uVar18) {
            puVar20 = (undefined1 *)*param_3;
            uVar26 = (ulong)((int)uVar26 + 1);
            *param_3 = (long)(puVar20 + 1);
            *puVar20 = local_70;
            bVar4 = *pbVar7;
            uVar2 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar2 = *(ulong *)(pbVar7 + 8);
            }
            if (uVar26 < uVar2) {
              pbVar3 = pbVar1;
              if ((bVar4 & 1) != 0) {
                pbVar3 = *(byte **)(pbVar7 + 0x10);
              }
              if (pbVar3[uVar26] == 0xff) {
                uVar28 = 0;
                uVar18 = 0xffffffff;
                goto LAB_008340e0;
              }
              uVar18 = (uint)pbVar3[uVar26];
            }
            uVar28 = 0;
          }
LAB_008340e0:
          pcVar29 = (char *)*param_3;
          pcVar19 = pcVar19 + -1;
          cVar9 = *pcVar19;
          uVar28 = uVar28 + 1;
          *param_3 = (long)(pcVar29 + 1);
          *pcVar29 = cVar9;
        } while (pcVar19 != pcVar14);
      }
      if ((puVar35 != (undefined1 *)*param_3) &&
         (puVar20 = (undefined1 *)*param_3 + -1, puVar35 < puVar20)) {
        do {
          puVar25 = puVar35 + 1;
          uVar10 = *puVar35;
          *puVar35 = *puVar20;
          puVar21 = puVar20 + -1;
          *puVar20 = uVar10;
          puVar20 = puVar21;
          puVar35 = puVar25;
        } while (puVar25 < puVar21);
      }
    }
    lVar30 = lVar30 + 1;
    if (lVar30 == 4) {
      bVar4 = *unaff_x30;
      uVar26 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar26 = *(ulong *)(unaff_x30 + 8);
      }
      sVar5 = uVar26 - 1;
      if (uVar26 != 0 && sVar5 != 0) {
        pvVar32 = (void *)*param_3;
        pbVar16 = unaff_x30 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar16 = *(byte **)(unaff_x30 + 0x10);
        }
        memmove(pvVar32,pbVar16 + 1,sVar5);
        *param_3 = (long)pvVar32 + sVar5;
      }
      if ((uVar13 & 0xb0) != 0x10) {
        if ((uVar13 & 0xb0) == 0x20) {
          lVar27 = *param_3;
        }
        *plVar31 = lVar27;
      }
      return;
    }
  } while( true );
}

