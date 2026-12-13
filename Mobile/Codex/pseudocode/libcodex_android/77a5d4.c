// function: FUN_0077a5d4
// address: 0x77a5d4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0077a5d4(undefined1 *param_1,undefined8 *param_2,ulong param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  byte *pbVar16;
  undefined8 *puVar17;
  uint *puVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  byte local_5c [4];
  long local_58;
  
  lVar5 = tpidr_el0;
  uVar19 = param_3 & 0xff;
  local_58 = *(long *)(lVar5 + 0x28);
  local_5c[0] = (byte)param_3;
  piVar15 = (int *)(*(long *)*param_2 + uVar19 * 0xe8);
  if ((*piVar15 == 5) && (piVar15[0x30] == -1)) {
    pbVar16 = (byte *)(piVar15 + 2);
    puVar17 = (undefined8 *)param_2[1];
    uVar6 = *(ulong *)(piVar15 + 4);
    lVar7 = *(long *)(piVar15 + 6);
    if ((*pbVar16 & 1) == 0) {
      lVar7 = (long)piVar15 + 9;
      uVar6 = (ulong)(*pbVar16 >> 1);
    }
    uVar6 = FUN_007e2490(lVar7,uVar6);
    if ((uVar6 & 1) != 0) {
      uVar6 = (long)(puVar17[0x22] - puVar17[0x21]) >> 3;
      if (uVar6 < 2) {
        uVar6 = 1;
      }
      uVar6 = FUN_00521fd4(*puVar17,uVar6,*(undefined4 *)(puVar17 + 4));
      if ((uVar6 & 1) == 0) {
LAB_0077aa34:
        *param_1 = 0;
        param_1[0x18] = 0;
        goto LAB_0077a6c0;
      }
      uVar8 = **(uint **)param_2[2];
      for (puVar18 = (uint *)puVar17[0x21]; puVar18 != (uint *)puVar17[0x22]; puVar18 = puVar18 + 2)
      {
        if ((*puVar18 <= uVar8) && (uVar8 <= puVar18[1])) {
          *param_1 = 0;
          param_1[0x18] = 0;
          goto LAB_0077a6c0;
        }
      }
      auVar20 = FUN_005d58d4(puVar17,param_3,uVar8,0);
      lVar7 = auVar20._0_8_;
      if ((((auVar20._8_8_ & 1) != 0) &&
          (uVar6 = FUN_0037ec18(pbVar16,puVar17[0x33] + lVar7 * 0x48 + 0x28), (uVar6 & 1) != 0)) &&
         ((lVar9 = puVar17[0x33] + lVar7 * 0x48, (*(byte *)(lVar9 + 0x40) & 1) != 0 ||
          (*(char *)(lVar9 + 0x41) == '\x01')))) {
        lVar9 = FUN_005d707c(puVar17 + 0x76,local_5c);
        if (lVar9 == 0) {
          uVar19 = ((long)(puVar17[0x34] - puVar17[0x33]) >> 3) * -0x71c71c71c71c71c7;
          if (uVar19 < 2) {
            uVar19 = 1;
          }
          uVar19 = FUN_00521fd4(*puVar17,uVar19,*(undefined4 *)(puVar17 + 4));
          if ((uVar19 & 1) != 0) {
            lVar9 = puVar17[0x33];
            if (lVar9 != puVar17[0x34]) {
              lVar11 = 0;
              lVar14 = lVar9;
              do {
                if (((*(byte *)(lVar14 + 0x20) == local_5c[0]) &&
                    (*(uint *)(lVar14 + 0x18) <= **(uint **)param_2[2])) &&
                   (**(uint **)param_2[2] < *(uint *)(lVar14 + 0x1c))) {
                  lVar11 = lVar11 + 1;
                }
                lVar14 = lVar14 + 0x48;
              } while (lVar14 != puVar17[0x34]);
              if (lVar11 == 1) {
                puVar18 = (uint *)puVar17[0x12];
                puVar2 = (uint *)puVar17[0x13];
                if (puVar18 != puVar2) {
                  lVar9 = lVar9 + lVar7 * 0x48;
                  do {
                    uVar19 = FUN_00521fd4(*puVar17,1,*(undefined4 *)(puVar17 + 4));
                    if (((uVar19 & 1) == 0) ||
                       ((((uVar8 = *puVar18, *(uint *)(lVar9 + 0x18) <= uVar8 &&
                          (uVar8 < *(uint *)(lVar9 + 0x1c))) &&
                         ((puVar18[2] == 0x46 &&
                          (((puVar18[3] & 0xff00) == 0x100 &&
                           ((uint)local_5c[0] == (puVar18[3] >> 0x10 & 0xff))))))) ||
                        ((*(uint *)param_2[3] <= uVar8 &&
                         ((uVar8 < *(uint *)(lVar9 + 0x1c) &&
                          (uVar19 = FUN_0077b640(local_5c,puVar17,puVar18), (uVar19 & 1) != 0)))))))
                       ) goto LAB_0077aa34;
                    puVar18 = puVar18 + 6;
                  } while (puVar18 != puVar2);
                }
                goto LAB_0077aad0;
              }
            }
            *param_1 = 0;
            param_1[0x18] = 0;
            goto LAB_0077a6c0;
          }
          goto LAB_0077aa34;
        }
        param_3 = (ulong)local_5c[0];
        uVar19 = param_3;
      }
      uVar6 = puVar17[0x4f];
      if (uVar6 != 0) {
        uVar13 = uVar6 - 1;
        uVar8 = (uint)param_3;
        if ((uVar6 & uVar13) == 0) {
          uVar10 = (uint)uVar6 - 1 & uVar19;
        }
        else {
          uVar10 = uVar19;
          if (uVar6 <= uVar19) {
            uVar1 = (uint)uVar6 & 0xff;
            uVar3 = 0;
            if ((uVar6 & 0xff) != 0) {
              uVar3 = (uVar8 & 0xff) / uVar1;
            }
            uVar10 = (ulong)((uVar8 & 0xff) - uVar3 * uVar1);
          }
        }
        plVar12 = *(long **)(puVar17[0x4e] + uVar10 * 8);
        if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
          if ((uVar6 & uVar13) == 0) {
            do {
              if (plVar12[1] == uVar19) {
                if ((uint)*(byte *)(plVar12 + 2) == (uVar8 & 0xff)) goto LAB_0077a900;
              }
              else if ((plVar12[1] & uVar13) != uVar10) break;
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
          else {
            do {
              uVar13 = plVar12[1];
              if (uVar13 == uVar19) {
                if ((uint)*(byte *)(plVar12 + 2) == (uVar8 & 0xff)) goto LAB_0077a900;
              }
              else {
                if (uVar6 <= uVar13) {
                  uVar4 = 0;
                  if (uVar6 != 0) {
                    uVar4 = uVar13 / uVar6;
                  }
                  uVar13 = uVar13 - uVar4 * uVar6;
                }
                if (uVar13 != uVar10) break;
              }
              plVar12 = (long *)*plVar12;
            } while (plVar12 != (long *)0x0);
          }
        }
      }
      goto LAB_0077a96c;
    }
  }
  *param_1 = 0;
  param_1[0x18] = 0;
  goto LAB_0077a6c0;
LAB_0077a900:
  uVar19 = FUN_0037ec18(plVar12 + 3,pbVar16);
  if (((((uVar19 & 1) != 0) && (lVar7 = FUN_005d707c(puVar17 + 0x5d,local_5c), lVar7 != 0)) &&
      (lVar7 = FUN_005d707c(puVar17 + 0x62,local_5c), lVar7 == 0)) &&
     ((lVar7 = FUN_005d707c(puVar17 + 0x76,local_5c), lVar7 == 0 &&
      (lVar7 = FUN_0062f018(puVar17,local_5c[0],*(undefined4 *)param_2[3]), lVar7 == 0)))) {
    puVar2 = (uint *)puVar17[0x13];
    for (puVar18 = (uint *)puVar17[0x12]; puVar18 != puVar2; puVar18 = puVar18 + 6) {
      uVar19 = FUN_00521fd4(*puVar17,1,*(undefined4 *)(puVar17 + 4));
      if (((uVar19 & 1) == 0) ||
         ((((puVar18[2] == 0x46 && ((puVar18[3] & 0xff00) == 0x100)) &&
           ((uint)local_5c[0] == (puVar18[3] >> 0x10 & 0xff))) ||
          ((*(uint *)param_2[3] <= *puVar18 &&
           (uVar19 = FUN_0077b640(local_5c,puVar17,puVar18), (uVar19 & 1) != 0))))))
      goto LAB_0077aa34;
    }
LAB_0077aad0:
    FUN_0077b778(param_1,pbVar16);
    goto LAB_0077a6c0;
  }
LAB_0077a96c:
  *param_1 = 0;
  param_1[0x18] = 0;
LAB_0077a6c0:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

