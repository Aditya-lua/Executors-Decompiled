// function: FUN_004f5614
// address: 0x4f5614
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f5614(undefined4 *param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  short sVar5;
  long lVar6;
  void *__dest;
  undefined1 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  short *psVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar6 = DAT_008833b0;
  lVar16 = *(long *)(param_1 + 4);
  lVar8 = lVar16;
  if ((*(byte *)(DAT_008833b0 + 0x28a5) >> 4 & 1) != 0) {
    FUN_0049b298("[table] Reconcile columns for table 0x%08X\n",*param_1);
    lVar8 = *(long *)(param_1 + 4);
  }
  plVar2 = (long *)(param_1 + 6);
  if (*(long *)(lVar8 + 0x38) != *(long *)(lVar8 + 0x40)) {
    plVar2 = (long *)(lVar8 + 0x38);
  }
  if (*(int *)(lVar16 + 0x20) != 0) {
    piVar12 = *(int **)(lVar16 + 0x28);
    piVar13 = piVar12 + (long)*(int *)(lVar16 + 0x20) * 0x24;
    iVar11 = 0;
    do {
      if (*piVar12 != 0) {
        puVar9 = (undefined8 *)*plVar2;
        if (puVar9 != (undefined8 *)plVar2[1]) {
          lVar8 = -(long)puVar9;
          do {
            if ((*(int *)((long)puVar9 + 0x34) == *piVar12) &&
               ((*(byte *)((long)puVar9 + 0x71) >> 3 & 1) != 0)) {
              iVar11 = iVar11 + 1;
              lVar14 = *(long *)(param_1 + 6) + (long)(int)(short)piVar12[5] * 0x78;
              *(byte *)(lVar14 + 0x71) = *(byte *)(lVar14 + 0x71) & 0xef;
              *(byte *)((long)puVar9 + 0x71) = *(byte *)((long)puVar9 + 0x71) & 0xf7;
              *(short *)((long)piVar12 + 0x16) =
                   (short)((uint)(-(int)*plVar2 - (int)lVar8) >> 3) * -0x1111;
              uVar18 = puVar9[9];
              uVar17 = puVar9[8];
              uVar20 = puVar9[0xb];
              uVar19 = puVar9[10];
              uVar22 = puVar9[0xd];
              uVar21 = puVar9[0xc];
              *(undefined8 *)((long)piVar12 + 0x86) = *(undefined8 *)((long)puVar9 + 0x6e);
              *(undefined8 *)(piVar12 + 0x18) = uVar18;
              *(undefined8 *)(piVar12 + 0x16) = uVar17;
              *(undefined8 *)(piVar12 + 0x20) = uVar22;
              *(undefined8 *)(piVar12 + 0x1e) = uVar21;
              *(undefined8 *)(piVar12 + 0x1c) = uVar20;
              *(undefined8 *)(piVar12 + 0x1a) = uVar19;
              uVar19 = puVar9[5];
              uVar18 = puVar9[4];
              uVar17 = puVar9[6];
              uVar21 = puVar9[1];
              uVar20 = *puVar9;
              uVar23 = puVar9[3];
              uVar22 = puVar9[2];
              *(undefined8 *)(piVar12 + 0x14) = puVar9[7];
              *(undefined8 *)(piVar12 + 0x12) = uVar17;
              *(undefined8 *)(piVar12 + 0x10) = uVar19;
              *(undefined8 *)(piVar12 + 0xe) = uVar18;
              *(undefined8 *)(piVar12 + 0xc) = uVar23;
              *(undefined8 *)(piVar12 + 10) = uVar22;
              *(undefined8 *)(piVar12 + 8) = uVar21;
              *(undefined8 *)(piVar12 + 6) = uVar20;
              break;
            }
            puVar9 = puVar9 + 0xf;
            lVar8 = lVar8 + -0x78;
          } while (puVar9 != (undefined8 *)plVar2[1]);
        }
      }
      piVar12 = piVar12 + 0x24;
    } while (piVar12 != piVar13);
    iVar4 = *(int *)(lVar16 + 0x20);
    if (iVar11 != iVar4) {
      puVar9 = (undefined8 *)*plVar2;
      puVar3 = (undefined8 *)plVar2[1];
      if (puVar9 != puVar3) {
        iVar11 = 0;
        do {
          if ((*(byte *)((long)puVar9 + 0x71) >> 3 & 1) != 0) {
            iVar4 = *(int *)(lVar16 + 0x20);
            if (iVar11 < iVar4) {
              lVar8 = (long)iVar4 - (long)iVar11;
              psVar15 = (short *)(*(long *)(lVar16 + 0x28) + (long)iVar11 * 0x90 + 0x16);
              while (*psVar15 != -1) {
                lVar8 = lVar8 + -1;
                iVar11 = iVar11 + 1;
                psVar15 = psVar15 + 0x48;
                if (lVar8 == 0) goto joined_r0x004f5964;
              }
            }
            if (iVar11 == iVar4) goto joined_r0x004f5964;
            lVar8 = *(long *)(lVar16 + 0x28) + (long)iVar11 * 0x90;
            lVar14 = *(long *)(param_1 + 6) + (long)(int)*(short *)(lVar8 + 0x14) * 0x78;
            *(byte *)(lVar14 + 0x71) = *(byte *)(lVar14 + 0x71) & 0xef;
            *(byte *)((long)puVar9 + 0x71) = *(byte *)((long)puVar9 + 0x71) & 0xf7;
            *(short *)(lVar8 + 0x16) = (short)((uint)((int)puVar9 - (int)*plVar2) >> 3) * -0x1111;
            uVar18 = puVar9[9];
            uVar17 = puVar9[8];
            uVar20 = puVar9[0xb];
            uVar19 = puVar9[10];
            uVar22 = puVar9[0xd];
            uVar21 = puVar9[0xc];
            *(undefined8 *)(lVar8 + 0x86) = *(undefined8 *)((long)puVar9 + 0x6e);
            *(undefined8 *)(lVar8 + 0x60) = uVar18;
            *(undefined8 *)(lVar8 + 0x58) = uVar17;
            *(undefined8 *)(lVar8 + 0x80) = uVar22;
            *(undefined8 *)(lVar8 + 0x78) = uVar21;
            *(undefined8 *)(lVar8 + 0x70) = uVar20;
            *(undefined8 *)(lVar8 + 0x68) = uVar19;
            uVar19 = puVar9[5];
            uVar18 = puVar9[4];
            uVar17 = puVar9[6];
            uVar21 = puVar9[1];
            uVar20 = *puVar9;
            uVar23 = puVar9[3];
            uVar22 = puVar9[2];
            *(undefined8 *)(lVar8 + 0x50) = puVar9[7];
            *(undefined8 *)(lVar8 + 0x48) = uVar17;
            *(undefined8 *)(lVar8 + 0x40) = uVar19;
            *(undefined8 *)(lVar8 + 0x38) = uVar18;
            *(undefined8 *)(lVar8 + 0x30) = uVar23;
            *(undefined8 *)(lVar8 + 0x28) = uVar22;
            *(undefined8 *)(lVar8 + 0x20) = uVar21;
            *(undefined8 *)(lVar8 + 0x18) = uVar20;
          }
          puVar9 = puVar9 + 0xf;
        } while (puVar9 != puVar3);
        iVar4 = *(int *)(lVar16 + 0x20);
      }
    }
joined_r0x004f5964:
    if (iVar4 != 0) {
      lVar14 = *(long *)(lVar16 + 0x28);
      lVar8 = 0;
      do {
        puVar1 = (undefined4 *)(lVar14 + lVar8);
        uVar18 = *(undefined8 *)(puVar1 + 0x20);
        uVar17 = *(undefined8 *)(puVar1 + 0x1e);
        uVar20 = *(undefined8 *)(puVar1 + 0x1c);
        uVar19 = *(undefined8 *)(puVar1 + 0x1a);
        uVar22 = *(undefined8 *)(puVar1 + 0x18);
        uVar21 = *(undefined8 *)(puVar1 + 0x16);
        puVar9 = (undefined8 *)(*(long *)(param_1 + 6) + (long)(int)*(short *)(puVar1 + 5) * 0x78);
        *(undefined8 *)((long)puVar9 + 0x6e) = *(undefined8 *)((long)puVar1 + 0x86);
        puVar9[0xb] = uVar20;
        puVar9[10] = uVar19;
        puVar9[0xd] = uVar18;
        puVar9[0xc] = uVar17;
        puVar9[9] = uVar22;
        puVar9[8] = uVar21;
        uVar18 = *(undefined8 *)(puVar1 + 0x14);
        uVar17 = *(undefined8 *)(puVar1 + 0x12);
        uVar19 = *(undefined8 *)(puVar1 + 0xe);
        uVar21 = *(undefined8 *)(puVar1 + 8);
        uVar20 = *(undefined8 *)(puVar1 + 6);
        uVar23 = *(undefined8 *)(puVar1 + 0xc);
        uVar22 = *(undefined8 *)(puVar1 + 10);
        puVar9[5] = *(undefined8 *)(puVar1 + 0x10);
        puVar9[4] = uVar19;
        puVar9[7] = uVar18;
        puVar9[6] = uVar17;
        puVar9[1] = uVar21;
        *puVar9 = uVar20;
        puVar9[3] = uVar23;
        puVar9[2] = uVar22;
        FUN_004fcf80(puVar1[3],param_1,(long)*(short *)(puVar1 + 5),*puVar1,
                     *(undefined2 *)(puVar1 + 1),puVar1[2],puVar1[4]);
        if ((*(byte *)(lVar6 + 0x28a5) >> 4 & 1) != 0) {
          sVar5 = *(short *)(puVar1 + 5);
          if ((((*(byte *)((long)param_1 + 0x239) & 1) == 0) &&
              (*(short *)((long)param_1 + 0x206) <= sVar5)) ||
             (lVar10 = (long)*(short *)(*(long *)(param_1 + 6) + (long)(int)sVar5 * 0x78 + 0x58),
             lVar10 == -1)) {
            puVar7 = &DAT_0014dbe6;
          }
          else {
            puVar7 = (undefined1 *)(*(long *)(param_1 + 0x66) + lVar10);
          }
          FUN_0049b298("[table] - old %d -> new %d \"%s\"\n",(long)*(short *)((long)puVar1 + 0x16),
                       (long)sVar5,puVar7);
        }
        lVar8 = lVar8 + 0x90;
      } while ((long)iVar4 * 0x90 != lVar8);
    }
  }
  FUN_004f5e88(param_1);
  iVar11 = *(int *)(lVar16 + 0x24);
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)((long)param_1 + 0x242) = 1;
  if (iVar11 < 0) {
    __dest = (void *)FUN_0049b3c4(0);
    if (*(void **)(lVar16 + 0x28) != (void *)0x0) {
      memcpy(__dest,*(void **)(lVar16 + 0x28),(long)*(int *)(lVar16 + 0x20) * 0x90);
      FUN_0049b670(*(undefined8 *)(lVar16 + 0x28));
    }
    *(void **)(lVar16 + 0x28) = __dest;
    *(undefined4 *)(lVar16 + 0x24) = 0;
  }
  *(undefined4 *)(lVar16 + 0x20) = 0;
  return;
}

