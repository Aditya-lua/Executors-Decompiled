// function: FUN_0041f214
// address: 0x41f214
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041f214(long param_1)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  long lVar23;
  undefined1 uStack_59;
  long local_58;
  
  lVar4 = tpidr_el0;
  lVar7 = 0;
  local_58 = *(long *)(lVar4 + 0x28);
  pbVar21 = *(byte **)(param_1 + 0x20);
  bVar3 = pbVar21[1];
  *pbVar21 = *pbVar21 | 4;
  if (bVar3 < 0xb) {
    if (bVar3 != 6) {
      if (bVar3 == 7) {
        pbVar22 = *(byte **)(pbVar21 + 0x10);
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 8);
        if ((*pbVar22 & 3) != 0) {
          FUN_0041ee98(param_1);
        }
        if (pbVar21[3] == 0) {
          if ((**(byte **)(pbVar21 + 0x18) & 3) != 0) {
            FUN_0041ee98(param_1);
          }
          uVar14 = (ulong)pbVar21[6];
          if (pbVar21[6] != 0) {
            uVar19 = 0;
            pbVar22 = pbVar21 + 0x20;
            do {
              if (((4 < *(int *)(pbVar22 + 0xc)) && (*(int *)(pbVar22 + 0xc) != 0x7f)) &&
                 ((**(byte **)pbVar22 & 3) != 0)) {
                FUN_0041ee98(param_1);
                uVar14 = (ulong)pbVar21[6];
              }
              uVar19 = uVar19 + 1;
              pbVar22 = pbVar22 + 0x10;
            } while (uVar19 < uVar14);
          }
        }
        else {
          pbVar22 = *(byte **)(pbVar21 + 0x28);
          if (pbVar22 != (byte *)0x0) {
            *pbVar22 = *pbVar22 & 0xf8 | 4;
          }
          uVar14 = (ulong)pbVar21[6];
          if (pbVar21[6] != 0) {
            uVar19 = 0;
            pbVar22 = pbVar21 + 0x30;
            do {
              if (((4 < *(int *)(pbVar22 + 0xc)) && (*(int *)(pbVar22 + 0xc) != 0x7f)) &&
                 ((**(byte **)pbVar22 & 3) != 0)) {
                FUN_0041ee98(param_1);
                uVar14 = (ulong)pbVar21[6];
              }
              uVar19 = uVar19 + 1;
              pbVar22 = pbVar22 + 0x10;
            } while (uVar19 < uVar14);
          }
        }
        if (pbVar21[3] == 0) {
          lVar7 = uVar14 * 0x10 + 0x20;
          if (*(long *)(lVar4 + 0x28) == local_58) {
            return;
          }
        }
        else {
          lVar7 = uVar14 * 0x10 + 0x30;
          if (*(long *)(lVar4 + 0x28) == local_58) {
            return;
          }
        }
        goto LAB_0041f494;
      }
      if (bVar3 != 9) goto LAB_0041fba8;
      bVar3 = pbVar21[5];
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 8);
      if ((bVar3 & 1) == 0) {
        pbVar22 = *(byte **)(*(long *)(pbVar21 + 0x48) + 0x70);
        FUN_0041fda8(param_1,pbVar21);
        if (pbVar21 == pbVar22) goto LAB_0041f294;
LAB_0041f7f0:
        uVar19 = *(ulong *)(pbVar21 + 0x60);
        uVar14 = *(long *)(pbVar21 + 0x50) + (long)*(int *)(pbVar21 + 0x28) * 0x10;
        if (uVar19 < uVar14) {
          uVar1 = uVar14;
          if (uVar14 <= uVar19 + 0x10) {
            uVar1 = uVar19 + 0x10;
          }
          uVar17 = uVar19;
          if (0xf < uVar1 + ~uVar19) {
            uVar1 = (uVar1 + ~uVar19 >> 4) + 1;
            uVar18 = uVar1 & 0x1ffffffffffffffe;
            uVar17 = uVar19 + uVar18 * 0x10;
            puVar20 = (undefined4 *)(uVar19 + 0x1c);
            uVar19 = uVar18;
            do {
              uVar19 = uVar19 - 2;
              puVar20[-4] = 0;
              *puVar20 = 0;
              puVar20 = puVar20 + 8;
            } while (uVar19 != 0);
            if (uVar1 == uVar18) goto LAB_0041f868;
          }
          do {
            *(undefined4 *)(uVar17 + 0xc) = 0;
            uVar17 = uVar17 + 0x10;
          } while (uVar17 < uVar14);
        }
      }
      else {
        FUN_0041fda8(param_1,pbVar21);
LAB_0041f294:
        uVar13 = *(undefined8 *)(param_1 + 0x30);
        *(byte **)(param_1 + 0x30) = pbVar21;
        *(undefined8 *)(pbVar21 + 8) = uVar13;
        *pbVar21 = *pbVar21 & 0xfb;
        if (*(char *)(param_1 + 0x45) == '\x03') goto LAB_0041f7f0;
      }
LAB_0041f868:
      if (*(char *)(param_1 + 0x45) == '\x01') {
        FUN_0041b884(pbVar21,FUN_0041feb0,&uStack_59);
      }
      lVar7 = (long)*(int *)(pbVar21 + 0x2c) * 0x30 + (long)*(int *)(pbVar21 + 0x28) * 0x10 + 0x88;
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_0041f494;
    }
    pbVar22 = *(byte **)(pbVar21 + 0x10);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 0x28);
    if (pbVar22 == (byte *)0x0) {
LAB_0041f9f4:
      bVar6 = false;
LAB_0041f9f8:
      lVar7 = (long)*(int *)(pbVar21 + 8);
      if (*(int *)(pbVar21 + 8) != 0) {
        lVar23 = lVar7 << 4;
        do {
          lVar7 = lVar7 + -1;
          iVar12 = *(int *)(*(long *)(pbVar21 + 0x20) + lVar23 + -4);
          if (((4 < iVar12) && (iVar12 != 0x7f)) &&
             ((**(byte **)(*(long *)(pbVar21 + 0x20) + lVar23 + -0x10) & 3) != 0)) {
            FUN_0041ee98(param_1);
          }
          lVar23 = lVar23 + -0x10;
        } while ((int)lVar7 != 0);
      }
      lVar7 = (ulong)(uint)~(-1 << (ulong)(pbVar21[7] & 0x1f)) << 5;
      if (bVar6) {
        do {
          puVar16 = (undefined8 *)(*(long *)(pbVar21 + 0x18) + lVar7);
          iVar12 = *(int *)((long)puVar16 + 0xc);
          if (iVar12 == 0) {
            if (4 < (*(uint *)((long)puVar16 + 0x1c) & 0xf)) {
              *(uint *)((long)puVar16 + 0x1c) = *(uint *)((long)puVar16 + 0x1c) & 0xfffffff0 | 0xd;
            }
          }
          else if (((4 < iVar12) && (iVar12 != 0x7f)) && ((*(byte *)*puVar16 & 3) != 0)) {
            FUN_0041ee98(param_1);
          }
          bVar5 = lVar7 != 0;
          lVar7 = lVar7 + -0x20;
        } while (bVar5);
      }
      else {
        do {
          puVar16 = (undefined8 *)(*(long *)(pbVar21 + 0x18) + lVar7);
          iVar12 = *(int *)((long)puVar16 + 0xc);
          bVar5 = 4 < (*(uint *)((long)puVar16 + 0x1c) & 0xf);
          if (iVar12 == 0) {
            if (bVar5) {
              *(uint *)((long)puVar16 + 0x1c) = *(uint *)((long)puVar16 + 0x1c) & 0xfffffff0 | 0xd;
            }
          }
          else {
            if ((bVar5) && ((**(byte **)(*(long *)(pbVar21 + 0x18) + lVar7 + 0x10) & 3) != 0)) {
              FUN_0041ee98(param_1);
              iVar12 = *(int *)((long)puVar16 + 0xc);
            }
            if (((4 < iVar12) && (iVar12 != 0x7f)) && ((*(byte *)*puVar16 & 3) != 0)) {
              FUN_0041ee98(param_1);
            }
          }
          bVar5 = lVar7 != 0;
          lVar7 = lVar7 + -0x20;
        } while (bVar5);
      }
      if (bVar6) goto LAB_0041fb64;
    }
    else {
      if ((*pbVar22 & 3) != 0) {
        FUN_0041ee98(param_1);
        pbVar22 = *(byte **)(pbVar21 + 0x10);
        if (pbVar22 == (byte *)0x0) goto LAB_0041f9f4;
      }
      if ((pbVar22[6] >> 2 & 1) != 0) goto LAB_0041f9f4;
      if ((pbVar22[4] >> 1 & 1) == 0) {
        plVar8 = (long *)FUN_00426470(pbVar22,2,*(undefined8 *)(param_1 + 0x3a8));
        if (plVar8 == (long *)0x0) goto LAB_0041f9f4;
      }
      else {
        plVar8 = (long *)(*(long *)(pbVar22 + 0x20) + -0x30);
      }
      if (*(int *)((long)plVar8 + 0xc) != 5) goto LAB_0041f9f4;
      lVar7 = *plVar8;
      pcVar9 = strchr((char *)(lVar7 + 0x18),0x76);
      pcVar10 = strchr((char *)(lVar7 + 0x18),0x6b);
      bVar6 = pcVar10 != (char *)0x0;
      if (pcVar10 == (char *)0x0 && pcVar9 == (char *)0x0) goto LAB_0041f9f4;
      uVar13 = *(undefined8 *)(param_1 + 0x28);
      *(byte **)(param_1 + 0x28) = pbVar21;
      *(undefined8 *)(pbVar21 + 0x28) = uVar13;
      if ((pcVar10 == (char *)0x0) || (pcVar9 == (char *)0x0)) {
        if (pcVar9 != (char *)0x0) {
          uVar14 = (ulong)(uint)~(-1 << (ulong)(pbVar21[7] & 0x1f));
          if (pcVar10 == (char *)0x0) {
            lVar7 = uVar14 << 5;
            do {
              lVar23 = *(long *)(pbVar21 + 0x18) + lVar7;
              bVar6 = 4 < (*(uint *)(lVar23 + 0x1c) & 0xf);
              if (*(int *)(lVar23 + 0xc) == 0) {
                if (bVar6) {
                  *(uint *)(lVar23 + 0x1c) = *(uint *)(lVar23 + 0x1c) & 0xfffffff0 | 0xd;
                }
              }
              else if ((bVar6) && ((**(byte **)(*(long *)(pbVar21 + 0x18) + lVar7 + 0x10) & 3) != 0)
                      ) {
                FUN_0041ee98(param_1);
              }
              bVar6 = lVar7 != 0;
              lVar7 = lVar7 + -0x20;
            } while (bVar6);
          }
          else {
            lVar7 = uVar14 << 5;
            do {
              lVar23 = *(long *)(pbVar21 + 0x18) + lVar7;
              if ((*(int *)(lVar23 + 0xc) == 0) && (4 < (*(uint *)(lVar23 + 0x1c) & 0xf))) {
                *(uint *)(lVar23 + 0x1c) = *(uint *)(lVar23 + 0x1c) & 0xfffffff0 | 0xd;
              }
              bVar6 = lVar7 != 0;
              lVar7 = lVar7 + -0x20;
            } while (bVar6);
          }
          goto LAB_0041fb64;
        }
        goto LAB_0041f9f8;
      }
LAB_0041fb64:
      *pbVar21 = *pbVar21 & 0xfb;
    }
    lVar7 = (long)*(int *)(pbVar21 + 8) * 0x10 + 0x30;
    if (*(long *)(pbVar21 + 0x18) == DAT_00881248) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_0041f494;
    }
    uVar11 = 1 << (ulong)(pbVar21[7] & 0x1f);
    lVar7 = lVar7 + (-(ulong)(uVar11 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar11 << 5);
  }
  else {
    if (bVar3 == 0xb) {
      pbVar22 = *(byte **)(pbVar21 + 0x10);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 8);
      if ((*pbVar22 & 3) != 0) {
        FUN_0041ee98(param_1);
      }
      if ((*(byte **)(pbVar21 + 0x20) != (byte *)0x0) && ((**(byte **)(pbVar21 + 0x20) & 3) != 0)) {
        FUN_0041ee98(param_1);
      }
      if ((**(byte **)(pbVar21 + 0x38) & 3) != 0) {
        FUN_0041ee98(param_1);
      }
      uVar11 = *(uint *)(pbVar21 + 0x5c);
      uVar15 = (uint)pbVar21[0x68];
      if (uVar11 != pbVar21[0x68]) {
        uVar14 = 0;
        do {
          pbVar22 = *(byte **)(*(long *)(pbVar21 + 0x40) + uVar14 * 8);
          if ((pbVar22 != (byte *)0x0) && ((*pbVar22 & 3) != 0)) {
            FUN_0041ee98(param_1);
            uVar11 = *(uint *)(pbVar21 + 0x5c);
            uVar15 = (uint)pbVar21[0x68];
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar11 - uVar15);
      }
      uVar15 = *(uint *)(pbVar21 + 0x58);
      if (uVar11 != uVar15) {
        lVar7 = 0;
        uVar14 = 0;
        do {
          iVar12 = *(int *)(*(long *)(pbVar21 + 0x28) + lVar7 + 0xc);
          if (((4 < iVar12) && (iVar12 != 0x7f)) &&
             ((**(byte **)(*(long *)(pbVar21 + 0x28) + lVar7) & 3) != 0)) {
            FUN_0041ee98(param_1);
            uVar15 = *(uint *)(pbVar21 + 0x58);
            uVar11 = *(uint *)(pbVar21 + 0x5c);
          }
          uVar14 = uVar14 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar14 < uVar11 - uVar15);
      }
      if ((*(byte **)(pbVar21 + 0x48) != (byte *)0x0) && ((**(byte **)(pbVar21 + 0x48) & 3) != 0)) {
        FUN_0041ee98(param_1);
      }
      if ((*(byte **)(pbVar21 + 0x50) != (byte *)0x0) && ((**(byte **)(pbVar21 + 0x50) & 3) != 0)) {
        FUN_0041ee98(param_1);
      }
      lVar7 = (ulong)(uint)(*(int *)(pbVar21 + 0x5c) - *(int *)(pbVar21 + 0x58)) * 0x10 +
              (ulong)(*(int *)(pbVar21 + 0x5c) - (uint)pbVar21[0x68]) * 8 + 0x70;
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_0041f494;
    }
    if (bVar3 == 0xc) {
      pbVar22 = *(byte **)(pbVar21 + 0x10);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 8);
      if ((*pbVar22 & 3) != 0) {
        FUN_0041ee98(param_1);
      }
      uVar14 = (ulong)*(uint *)(pbVar21 + 0x18);
      if (*(uint *)(pbVar21 + 0x18) == 0) {
        lVar7 = 0x28;
        if (*(long *)(lVar4 + 0x28) == local_58) {
          return;
        }
      }
      else {
        lVar7 = 0;
        uVar19 = 0;
        do {
          iVar12 = *(int *)(*(long *)(pbVar21 + 0x20) + lVar7 + 0xc);
          if (((4 < iVar12) && (iVar12 != 0x7f)) &&
             ((**(byte **)(*(long *)(pbVar21 + 0x20) + lVar7) & 3) != 0)) {
            FUN_0041ee98(param_1);
            uVar14 = (ulong)*(uint *)(pbVar21 + 0x18);
          }
          uVar19 = uVar19 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar19 < uVar14);
        lVar7 = uVar14 * 0x10 + 0x28;
        if (*(long *)(lVar4 + 0x28) == local_58) {
          return;
        }
      }
      goto LAB_0041f494;
    }
    if (bVar3 == 0xe) {
      pbVar22 = *(byte **)(pbVar21 + 8);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(pbVar21 + 0x90);
      if (pbVar22 != (byte *)0x0) {
        *pbVar22 = *pbVar22 & 0xf8 | 4;
      }
      pbVar22 = *(byte **)(pbVar21 + 0x40);
      if (pbVar22 != (byte *)0x0) {
        *pbVar22 = *pbVar22 & 0xf8 | 4;
      }
      iVar12 = *(int *)(pbVar21 + 0xa8);
      if (0 < iVar12) {
        lVar23 = 0;
        lVar7 = 0;
        do {
          iVar2 = *(int *)(*(long *)(pbVar21 + 0x70) + lVar23 + 0xc);
          if (((4 < iVar2) && (iVar2 != 0x7f)) &&
             ((**(byte **)(*(long *)(pbVar21 + 0x70) + lVar23) & 3) != 0)) {
            FUN_0041ee98(param_1);
            iVar12 = *(int *)(pbVar21 + 0xa8);
          }
          lVar7 = lVar7 + 1;
          lVar23 = lVar23 + 0x10;
        } while (lVar7 < iVar12);
      }
      uVar14 = (ulong)*(uint *)(pbVar21 + 0xb0);
      if (0 < (int)*(uint *)(pbVar21 + 0xb0)) {
        puVar16 = *(undefined8 **)(pbVar21 + 0x68);
        do {
          pbVar22 = (byte *)*puVar16;
          if (pbVar22 != (byte *)0x0) {
            *pbVar22 = *pbVar22 & 0xf8 | 4;
          }
          uVar14 = uVar14 - 1;
          puVar16 = puVar16 + 1;
        } while (uVar14 != 0);
      }
      iVar12 = *(int *)(pbVar21 + 0xa4);
      if (0 < iVar12) {
        lVar7 = 0;
        do {
          pbVar22 = *(byte **)(*(long *)(pbVar21 + 0x48) + lVar7 * 8);
          if ((pbVar22 != (byte *)0x0) && ((*pbVar22 & 3) != 0)) {
            FUN_0041ee98(param_1);
            iVar12 = *(int *)(pbVar21 + 0xa4);
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 < iVar12);
      }
      uVar14 = (ulong)*(uint *)(pbVar21 + 0xb8);
      if (0 < (int)*(uint *)(pbVar21 + 0xb8)) {
        puVar16 = *(undefined8 **)(pbVar21 + 0x58);
        do {
          pbVar22 = (byte *)*puVar16;
          if (pbVar22 != (byte *)0x0) {
            *pbVar22 = *pbVar22 & 0xf8 | 4;
          }
          uVar14 = uVar14 - 1;
          puVar16 = puVar16 + 3;
        } while (uVar14 != 0);
      }
      if ((*(byte **)(pbVar21 + 0xd0) != (byte *)0x0) && ((**(byte **)(pbVar21 + 0xd0) & 3) != 0)) {
        FUN_0041ee98(param_1);
      }
      if ((*(byte **)(pbVar21 + 0xd8) != (byte *)0x0) && ((**(byte **)(pbVar21 + 0xd8) & 3) != 0)) {
        FUN_0041ee98(param_1);
      }
      if (((DAT_008824f8 != '\0') && (*(code **)(param_1 + 0x718) != (code *)0x0)) &&
         ((pbVar21[0x30] & 1) == 0)) {
        (**(code **)(param_1 + 0x718))(*(undefined8 *)(param_1 + 0x70),pbVar21);
      }
      lVar7 = (long)*(int *)(pbVar21 + 0xac) * 4 + (long)*(int *)(pbVar21 + 0xa8) * 0x10 +
              (long)*(int *)(pbVar21 + 0x98) + (long)*(int *)(pbVar21 + 0xb8) * 0x18 +
              (long)*(int *)(pbVar21 + 0xbc) +
              ((long)*(int *)(pbVar21 + 0xb0) + (long)*(int *)(pbVar21 + 0xa4)) * 8 + 0xf0;
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_0041f494;
    }
  }
LAB_0041fba8:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
LAB_0041f494:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7);
}

