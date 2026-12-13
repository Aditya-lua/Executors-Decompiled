// function: FUN_006bcc10
// address: 0x6bcc10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_006bcc10(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar6 = tpidr_el0;
  uVar4 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
  lVar8 = *(long *)(lVar6 + 0x28);
  if ((long)uVar4 < 3) {
    if (1 < uVar4) {
      if (uVar4 == 2) {
        if ((ulong)param_2[-2] < (ulong)param_1[1]) {
          uVar15 = param_2[-3];
          uVar5 = param_2[-1];
          uVar17 = param_1[1];
          uVar16 = *param_1;
          uVar9 = param_1[2];
          param_1[1] = param_2[-2];
          *param_1 = uVar15;
          param_1[2] = uVar5;
          param_2[-2] = uVar17;
          param_2[-3] = uVar16;
          param_2[-1] = uVar9;
          lVar6 = *(long *)(lVar6 + 0x28);
          goto joined_r0x006bce38;
        }
      }
      else {
LAB_006bcddc:
        uVar13 = param_1[4];
        puVar7 = param_1 + 6;
        uVar4 = param_1[7];
        if (uVar13 < (ulong)param_1[1]) {
          if (uVar4 < uVar13) {
            uVar15 = param_1[1];
            uVar9 = *param_1;
            uVar5 = param_1[2];
            param_1[1] = param_1[7];
            *param_1 = *puVar7;
            param_1[2] = param_1[8];
          }
          else {
            uVar15 = param_1[4];
            uVar9 = param_1[3];
            param_1[4] = param_1[1];
            param_1[3] = *param_1;
            uVar5 = param_1[5];
            param_1[1] = uVar15;
            *param_1 = uVar9;
            param_1[5] = param_1[2];
            param_1[2] = uVar5;
            if ((ulong)param_1[4] <= uVar4) goto LAB_006bcfb0;
            uVar15 = param_1[4];
            uVar9 = param_1[3];
            uVar5 = param_1[5];
            param_1[4] = param_1[7];
            param_1[3] = *puVar7;
            param_1[5] = param_1[8];
          }
          param_1[7] = uVar15;
          *puVar7 = uVar9;
          param_1[8] = uVar5;
        }
        else if (uVar4 < uVar13) {
          uVar15 = param_1[4];
          uVar9 = param_1[3];
          param_1[4] = param_1[7];
          param_1[3] = *puVar7;
          uVar5 = param_1[5];
          param_1[5] = param_1[8];
          param_1[7] = uVar15;
          *puVar7 = uVar9;
          param_1[8] = uVar5;
          if ((ulong)param_1[4] < (ulong)param_1[1]) {
            uVar15 = param_1[1];
            uVar9 = *param_1;
            uVar5 = param_1[2];
            param_1[1] = param_1[4];
            *param_1 = param_1[3];
            param_1[2] = param_1[5];
            param_1[4] = uVar15;
            param_1[3] = uVar9;
            param_1[5] = uVar5;
          }
        }
LAB_006bcfb0:
        if (param_1 + 9 != param_2) {
          lVar11 = 0;
          iVar12 = 0;
          puVar10 = param_1 + 9;
          do {
            uVar4 = puVar10[1];
            if (uVar4 < (ulong)puVar7[1]) {
              uVar9 = *puVar10;
              uVar5 = puVar10[2];
              lVar2 = lVar11;
              do {
                lVar14 = lVar2;
                *(undefined8 *)((long)param_1 + lVar14 + 0x50) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x38);
                *(undefined8 *)((long)param_1 + lVar14 + 0x48) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x30);
                *(undefined8 *)((long)param_1 + lVar14 + 0x58) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x40);
                if (lVar14 == -0x30) {
                  *param_1 = uVar9;
                  param_1[1] = uVar4;
                  param_1[2] = uVar5;
                  goto joined_r0x006bcfd8;
                }
                lVar2 = lVar14 + -0x18;
              } while (uVar4 < *(ulong *)((long)param_1 + lVar14 + 0x20));
              *(undefined8 *)((long)param_1 + lVar14 + 0x30) = uVar9;
              *(ulong *)((long)param_1 + lVar14 + 0x38) = uVar4;
              *(undefined8 *)((long)param_1 + lVar14 + 0x40) = uVar5;
joined_r0x006bcfd8:
              iVar12 = iVar12 + 1;
              if (iVar12 == 8) {
                bVar3 = puVar10 + 3 == param_2;
                lVar6 = *(long *)(lVar6 + 0x28);
                goto joined_r0x006bd098;
              }
            }
            puVar1 = puVar10 + 3;
            lVar11 = lVar11 + 0x18;
            puVar7 = puVar10;
            puVar10 = puVar1;
          } while (puVar1 != param_2);
        }
      }
    }
  }
  else if (uVar4 == 3) {
    uVar4 = param_1[4];
    puVar7 = param_2 + -3;
    if (uVar4 < (ulong)param_1[1]) {
      if ((ulong)param_2[-2] < uVar4) {
        uVar15 = *puVar7;
        uVar5 = param_2[-1];
        uVar17 = param_1[1];
        uVar16 = *param_1;
        uVar9 = param_1[2];
        param_1[1] = param_2[-2];
        *param_1 = uVar15;
        param_1[2] = uVar5;
      }
      else {
        uVar15 = param_1[4];
        uVar9 = param_1[3];
        param_1[4] = param_1[1];
        param_1[3] = *param_1;
        uVar5 = param_1[5];
        param_1[1] = uVar15;
        *param_1 = uVar9;
        param_1[5] = param_1[2];
        param_1[2] = uVar5;
        if ((ulong)param_1[4] <= (ulong)param_2[-2]) goto LAB_006bd058;
        uVar15 = *puVar7;
        uVar5 = param_2[-1];
        uVar17 = param_1[4];
        uVar16 = param_1[3];
        uVar9 = param_1[5];
        param_1[4] = param_2[-2];
        param_1[3] = uVar15;
        param_1[5] = uVar5;
      }
      param_2[-2] = uVar17;
      *puVar7 = uVar16;
      param_2[-1] = uVar9;
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x006bce38;
    }
    if ((ulong)param_2[-2] < uVar4) {
      uVar15 = *puVar7;
      uVar5 = param_2[-1];
      uVar17 = param_1[4];
      uVar16 = param_1[3];
      uVar9 = param_1[5];
      param_1[4] = param_2[-2];
      param_1[3] = uVar15;
      param_1[5] = uVar5;
      param_2[-2] = uVar17;
      *puVar7 = uVar16;
      param_2[-1] = uVar9;
      if ((ulong)param_1[4] < (ulong)param_1[1]) {
        uVar15 = param_1[1];
        uVar9 = *param_1;
        uVar5 = param_1[2];
        param_1[1] = param_1[4];
        *param_1 = param_1[3];
        param_1[2] = param_1[5];
        param_1[4] = uVar15;
        param_1[3] = uVar9;
        param_1[5] = uVar5;
        lVar6 = *(long *)(lVar6 + 0x28);
        goto joined_r0x006bce38;
      }
    }
  }
  else {
    if (uVar4 == 4) {
      FUN_006bd0a0(param_1,param_1 + 3,param_1 + 6,param_2 + -3);
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x006bce38;
    }
    if (uVar4 != 5) goto LAB_006bcddc;
    FUN_006bd0a0(param_1,param_1 + 3,param_1 + 6,param_1 + 9);
    if ((ulong)param_2[-2] < (ulong)param_1[10]) {
      uVar15 = param_2[-3];
      uVar5 = param_2[-1];
      uVar17 = param_1[10];
      uVar16 = param_1[9];
      uVar9 = param_1[0xb];
      param_1[10] = param_2[-2];
      param_1[9] = uVar15;
      param_1[0xb] = uVar5;
      param_2[-2] = uVar17;
      param_2[-3] = uVar16;
      param_2[-1] = uVar9;
      if ((ulong)param_1[10] < (ulong)param_1[7]) {
        uVar15 = param_1[7];
        uVar9 = param_1[6];
        param_1[7] = param_1[10];
        param_1[6] = param_1[9];
        uVar5 = param_1[8];
        param_1[8] = param_1[0xb];
        param_1[10] = uVar15;
        param_1[9] = uVar9;
        param_1[0xb] = uVar5;
        if ((ulong)param_1[7] < (ulong)param_1[4]) {
          uVar15 = param_1[4];
          uVar9 = param_1[3];
          param_1[4] = param_1[7];
          param_1[3] = param_1[6];
          uVar5 = param_1[5];
          param_1[5] = param_1[8];
          param_1[7] = uVar15;
          param_1[6] = uVar9;
          param_1[8] = uVar5;
          if ((ulong)param_1[4] < (ulong)param_1[1]) {
            uVar15 = param_1[1];
            uVar9 = *param_1;
            uVar5 = param_1[2];
            param_1[1] = param_1[4];
            *param_1 = param_1[3];
            param_1[2] = param_1[5];
            param_1[4] = uVar15;
            param_1[3] = uVar9;
            param_1[5] = uVar5;
            lVar6 = *(long *)(lVar6 + 0x28);
            goto joined_r0x006bce38;
          }
        }
      }
    }
  }
LAB_006bd058:
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x006bce38:
  bVar3 = true;
joined_r0x006bd098:
  if (lVar6 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

