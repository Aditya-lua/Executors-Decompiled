// function: FUN_004f3ae8
// address: 0x4f3ae8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f3ae8(undefined8 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  if (0xc < (int)param_2) {
    uVar15 = (ulong)param_2;
    do {
      while( true ) {
        uVar7 = (int)uVar15 - 1;
        puVar6 = (undefined8 *)((long)param_1 + (uVar15 >> 1) * 0x14);
        fVar21 = *(float *)((long)puVar6 + 4);
        fVar16 = *(float *)((long)param_1 + (ulong)uVar7 * 0x14 + 4);
        if (fVar21 <= *(float *)((long)param_1 + 4) == fVar21 < fVar16) {
          uVar2 = 0;
          if (fVar16 <= *(float *)((long)param_1 + 4) == fVar21 < fVar16) {
            uVar2 = uVar7;
          }
          puVar5 = (undefined8 *)((long)param_1 + (ulong)uVar2 * 0x14);
          uVar1 = *(undefined4 *)(puVar5 + 2);
          uVar19 = puVar5[1];
          uVar17 = *puVar5;
          uVar20 = puVar6[1];
          uVar18 = *puVar6;
          *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
          puVar5[1] = uVar20;
          *puVar5 = uVar18;
          *(undefined4 *)(puVar6 + 2) = uVar1;
          puVar6[1] = uVar19;
          *puVar6 = uVar17;
        }
        uVar1 = *(undefined4 *)(param_1 + 2);
        uVar19 = param_1[1];
        uVar17 = *param_1;
        lVar10 = 1;
        uVar20 = puVar6[1];
        uVar18 = *puVar6;
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar6 + 2);
        param_1[1] = uVar20;
        *param_1 = uVar18;
        *(undefined4 *)(puVar6 + 2) = uVar1;
        puVar6[1] = uVar19;
        *puVar6 = uVar17;
        while( true ) {
          iVar9 = (int)lVar10;
          uVar14 = (ulong)(uint)(((int)uVar15 + 1) - iVar9);
          lVar10 = (long)iVar9;
          lVar13 = ((long)iVar9 + (long)iVar9 * 4) * 4;
          do {
            lVar12 = lVar13;
            lVar11 = lVar10;
            lVar10 = lVar11 + 1;
            uVar2 = (int)uVar14 - 1;
            uVar14 = (ulong)uVar2;
            lVar13 = lVar12 + 0x14;
          } while (*(float *)((long)param_1 + lVar12 + 4) < *(float *)((long)param_1 + 4));
          lVar13 = (long)(int)uVar7 + 1;
          puVar6 = (undefined8 *)((long)param_1 + (long)(int)uVar7 * 0x14 + 0x14);
          do {
            uVar8 = uVar7;
            puVar5 = puVar6;
            lVar13 = lVar13 + -1;
            uVar7 = uVar8 - 1;
            puVar6 = (undefined8 *)((long)puVar5 + -0x14);
          } while (*(float *)((long)param_1 + 4) < *(float *)(puVar5 + -2));
          if (lVar13 <= lVar11) break;
          uVar1 = *(undefined4 *)((long)param_1 + lVar12 + 0x10);
          uVar19 = *(undefined8 *)((long)param_1 + lVar12 + 8);
          uVar17 = *(undefined8 *)((long)param_1 + lVar12);
          uVar20 = *(undefined8 *)((long)puVar5 + -0xc);
          uVar18 = *puVar6;
          *(undefined4 *)((long)param_1 + lVar12 + 0x10) = *(undefined4 *)((long)puVar5 + -4);
          *(undefined8 *)((long)param_1 + lVar12 + 8) = uVar20;
          *(undefined8 *)((long)param_1 + lVar12) = uVar18;
          *(undefined4 *)((long)puVar5 + -4) = uVar1;
          *(undefined8 *)((long)puVar5 + -0xc) = uVar19;
          *puVar6 = uVar17;
        }
        uVar15 = (ulong)uVar8;
        if ((int)uVar2 <= (int)uVar8) break;
        FUN_004f3ae8(param_1,uVar8);
        param_1 = (undefined8 *)((long)param_1 + lVar12);
        uVar15 = uVar14;
        if ((int)uVar2 < 0xd) goto LAB_004f3ccc;
      }
      FUN_004f3ae8((undefined8 *)((long)param_1 + lVar12),uVar14);
    } while (0xc < (int)uVar8);
  }
LAB_004f3ccc:
  if (*(long *)(lVar3 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

