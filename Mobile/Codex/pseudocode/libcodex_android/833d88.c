// function: FUN_00833d88
// address: 0x833d88
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00833d88(long param_1,long *param_2,long *param_3,uint param_4,char *param_5,char *param_6,
                 long *param_7,ulong param_8,long param_9,undefined1 param_10,undefined1 param_11,
                 byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  ulong uVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  size_t sVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  ulong uVar15;
  uint uVar16;
  char *pcVar17;
  long lVar18;
  void *pvVar19;
  int iVar20;
  int iVar21;
  undefined1 *puVar22;
  
  lVar18 = 0;
  *param_3 = param_1;
  do {
    bVar4 = *(byte *)(param_9 + lVar18);
    if (bVar4 < 2) {
      if (bVar4 == 0) {
        *param_2 = *param_3;
      }
      else if (bVar4 == 1) {
        lVar12 = *param_7;
        *param_2 = *param_3;
        uVar7 = (**(code **)(lVar12 + 0x38))(param_7,0x20);
        puVar22 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar22 + 1);
        *puVar22 = uVar7;
      }
    }
    else if (bVar4 == 2) {
      bVar4 = *param_13;
      sVar5 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar5 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar5 != 0)) {
        pvVar19 = (void *)*param_3;
        pbVar2 = param_13 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar2 = *(byte **)(param_13 + 0x10);
        }
        memmove(pvVar19,pbVar2,sVar5);
        *param_3 = (long)pvVar19 + sVar5;
      }
    }
    else if (bVar4 == 3) {
      bVar6 = (*param_14 & 1) != 0;
      uVar15 = (ulong)(*param_14 >> 1);
      if (bVar6) {
        uVar15 = *(ulong *)(param_14 + 8);
      }
      if (uVar15 != 0) {
        pbVar13 = (byte *)*param_3;
        pbVar2 = param_14 + 1;
        if (bVar6) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        bVar4 = *pbVar2;
        *param_3 = (long)(pbVar13 + 1);
        *pbVar13 = bVar4;
      }
    }
    else if (bVar4 == 4) {
      param_5 = param_5 + (param_8 & 1);
      pcVar9 = param_5;
      if (param_5 < param_6) {
        do {
          if (((long)*pcVar9 < 0) ||
             (((uint)*(undefined8 *)(param_7[2] + (long)*pcVar9 * 8) >> 6 & 1) == 0))
          goto LAB_00833e90;
          pcVar9 = pcVar9 + 1;
        } while (pcVar9 < param_6);
        pcVar9 = param_6;
      }
LAB_00833e90:
      puVar22 = (undefined1 *)*param_3;
      if (0 < param_15) {
        if (param_5 < pcVar9) {
          iVar21 = param_15;
          do {
            iVar20 = iVar21;
            pcVar9 = pcVar9 + -1;
            pcVar17 = (char *)*param_3;
            cVar3 = *pcVar9;
            *param_3 = (long)(pcVar17 + 1);
            *pcVar17 = cVar3;
            if (pcVar9 <= param_5) break;
            iVar21 = iVar20 + -1;
          } while (iVar20 != 1);
          iVar21 = iVar20 + -1;
          if (iVar20 != 1) goto LAB_00833fd4;
        }
        else {
          iVar21 = param_15;
LAB_00833fd4:
          uVar7 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
          if (0 < iVar21) {
            uVar8 = iVar21 + 1;
            do {
              puVar10 = (undefined1 *)*param_3;
              uVar8 = uVar8 - 1;
              *param_3 = (long)(puVar10 + 1);
              *puVar10 = uVar7;
            } while (1 < uVar8);
          }
        }
        puVar10 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar10 + 1);
        *puVar10 = param_10;
      }
      if (pcVar9 == param_5) {
        uVar7 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        puVar10 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar10 + 1);
        *puVar10 = uVar7;
      }
      else {
        bVar4 = *param_12;
        uVar15 = (ulong)(bVar4 >> 1);
        if ((bVar4 & 1) != 0) {
          uVar15 = *(ulong *)(param_12 + 8);
        }
        if (uVar15 == 0) {
          uVar8 = 0xffffffff;
        }
        else {
          pbVar2 = param_12 + 1;
          if ((bVar4 & 1) != 0) {
            pbVar2 = *(byte **)(param_12 + 0x10);
          }
          uVar8 = (uint)*pbVar2;
        }
        uVar15 = 0;
        uVar16 = 0;
        do {
          if (uVar16 == uVar8) {
            puVar10 = (undefined1 *)*param_3;
            uVar15 = (ulong)((int)uVar15 + 1);
            *param_3 = (long)(puVar10 + 1);
            *puVar10 = param_11;
            bVar4 = *param_12;
            uVar1 = (ulong)(bVar4 >> 1);
            if ((bVar4 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar15 < uVar1) {
              pbVar2 = param_12 + 1;
              if ((bVar4 & 1) != 0) {
                pbVar2 = *(byte **)(param_12 + 0x10);
              }
              if (pbVar2[uVar15] == 0xff) {
                uVar16 = 0;
                uVar8 = 0xffffffff;
                goto LAB_008340e0;
              }
              uVar8 = (uint)pbVar2[uVar15];
            }
            uVar16 = 0;
          }
LAB_008340e0:
          pcVar17 = (char *)*param_3;
          pcVar9 = pcVar9 + -1;
          cVar3 = *pcVar9;
          uVar16 = uVar16 + 1;
          *param_3 = (long)(pcVar17 + 1);
          *pcVar17 = cVar3;
        } while (pcVar9 != param_5);
      }
      if ((puVar22 != (undefined1 *)*param_3) &&
         (puVar10 = (undefined1 *)*param_3 + -1, puVar22 < puVar10)) {
        do {
          puVar14 = puVar22 + 1;
          uVar7 = *puVar22;
          *puVar22 = *puVar10;
          puVar11 = puVar10 + -1;
          *puVar10 = uVar7;
          puVar10 = puVar11;
          puVar22 = puVar14;
        } while (puVar14 < puVar11);
      }
    }
    lVar18 = lVar18 + 1;
    if (lVar18 == 4) {
      bVar4 = *param_14;
      uVar15 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar15 = *(ulong *)(param_14 + 8);
      }
      sVar5 = uVar15 - 1;
      if (uVar15 != 0 && sVar5 != 0) {
        pvVar19 = (void *)*param_3;
        pbVar2 = param_14 + 1;
        if ((bVar4 & 1) != 0) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        memmove(pvVar19,pbVar2 + 1,sVar5);
        *param_3 = (long)pvVar19 + sVar5;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}

