// function: FUN_006d2aac
// address: 0x6d2aac
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined4 FUN_006d2aac(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  bool bVar9;
  bool bVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  undefined4 *puVar18;
  
  puVar15 = (undefined8 *)*param_1;
  uVar17 = param_2 & 0xffffffff;
  uVar12 = puVar15[0x77];
  uVar16 = (uint)param_2;
  if (uVar12 != 0) {
    uVar13 = uVar12 - 1;
    uVar11 = param_2 & 0xff;
    if ((uVar12 & uVar13) == 0) {
      param_2 = (uint)uVar12 - 1 & uVar11;
      plVar14 = *(long **)(puVar15[0x76] + param_2 * 8);
    }
    else {
      param_2 = param_2 & 0xff;
      if (uVar12 <= uVar11) {
        uVar1 = (uint)uVar12 & 0xff;
        uVar7 = 0;
        if ((uVar12 & 0xff) != 0) {
          uVar7 = (uVar16 & 0xff) / uVar1;
        }
        param_2 = (ulong)((uVar16 & 0xff) - uVar7 * uVar1);
      }
      plVar14 = *(long **)(puVar15[0x76] + param_2 * 8);
    }
    if ((plVar14 != (long *)0x0) && (plVar14 = (long *)*plVar14, plVar14 != (long *)0x0)) {
      if ((uVar12 & uVar13) == 0) {
        do {
          if (plVar14[1] == uVar11) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar16 & 0xff)) goto LAB_006d2bac;
          }
          else if ((plVar14[1] & uVar13) != param_2) break;
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar14[1];
          if (uVar13 == uVar11) {
            if ((uint)*(byte *)(plVar14 + 2) == (uVar16 & 0xff)) goto LAB_006d2bac;
          }
          else {
            if (uVar12 <= uVar13) {
              uVar8 = 0;
              if (uVar12 != 0) {
                uVar8 = uVar13 / uVar12;
              }
              uVar13 = uVar13 - uVar8 * uVar12;
            }
            if (uVar13 != param_2) break;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  bVar9 = false;
  uVar12 = (ulong)*(uint *)param_1[1];
  if (**(uint **)param_1[2] <= uVar12) goto LAB_006d2f0c;
LAB_006d2be8:
  uVar1 = uVar16 & 0xff;
  while (((uVar12 < (ulong)((long)(puVar15[0x16] - puVar15[0x15]) >> 2) &&
          (uVar7 = *(uint *)(puVar15[0x15] + uVar12 * 4), uVar7 != 0xffffffff)) &&
         (puVar15[0x12] != 0))) {
    puVar18 = (undefined4 *)(puVar15[0x12] + (ulong)uVar7 * 0x18);
    uVar12 = FUN_005fbab8(puVar15,puVar18,uVar17);
    if ((uVar12 & 1) != 0) goto LAB_006d2f14;
    iVar2 = puVar18[2];
    uVar7 = puVar18[3];
    if (iVar2 == 0x46) {
      if ((uVar7 & 0xff00) == 0x100) {
        bVar9 = (bool)((uVar16 & 0xff) == (uVar7 >> 0x10 & 0xff) | bVar9);
      }
    }
    else {
      uVar3 = uVar7 >> 8 & 0xff;
      if (0x39 < iVar2) {
        if (iVar2 < 0x3d) {
          if (iVar2 == 0x3a) {
            if ((uVar3 + 2 == uVar1) ||
               (((*(byte *)(puVar18 + 4) != 0 && (uVar3 + 3 <= uVar1)) &&
                (uVar1 < (uint)*(byte *)(puVar18 + 4) + uVar3 + 3)))) goto LAB_006d2f34;
          }
          else if (iVar2 == 0x3b) goto LAB_006d2ccc;
        }
        else {
          if ((iVar2 == 0x3d) || (iVar2 == 0x4c)) {
LAB_006d2ccc:
            if (((uVar7 >> 8 & 0xff) <= (uVar16 & 0xff)) && (uVar1 <= uVar3 + 2)) goto LAB_006d2f34;
          }
          if (iVar2 == 0x43) goto LAB_006d2db0;
        }
        goto LAB_006d2d64;
      }
      if (iVar2 < 0x38) {
        if (iVar2 == 3) {
          if (uVar7 >> 0x18 == 0) goto LAB_006d2d64;
        }
        else if (2 < iVar2 - 0x16U) goto LAB_006d2d64;
LAB_006d2db0:
        puVar4 = (uint *)puVar15[0x12];
        puVar5 = (uint *)puVar15[0x13];
        goto joined_r0x006d2db8;
      }
      if (iVar2 != 0x38) {
        if ((iVar2 != 0x39) || (uVar3 + 2 != uVar1)) goto LAB_006d2d64;
LAB_006d2f34:
        if ((bVar9) || (uVar12 = FUN_006c8114(puVar15,puVar18,uVar17), (uVar12 & 1) != 0)) {
          *(undefined1 *)((long)puVar15 + 0x59c) = 1;
        }
        goto LAB_006d2f14;
      }
      if (((uVar7 >> 8 & 0xff) <= (uVar16 & 0xff)) && (uVar1 <= uVar3 + 2)) goto LAB_006d2f34;
    }
LAB_006d2d64:
    uVar12 = FUN_007e21dc();
    if ((((uVar12 & 1) != 0) || (uVar12 = FUN_007e21fc(puVar18[2]), (uVar12 & 1) != 0)) ||
       ((puVar18[2] - 0x38 < 0x25 &&
        ((1L << ((ulong)(puVar18[2] - 0x38) & 0x3f) & 0x12001e103fU) != 0)))) goto LAB_006d2db0;
    uVar12 = (ulong)(uint)puVar18[1];
    if (**(uint **)param_1[2] <= uVar12) break;
  }
LAB_006d2f0c:
  puVar18 = *(undefined4 **)param_1[2];
LAB_006d2f14:
  return *puVar18;
LAB_006d2bac:
  bVar9 = true;
  uVar12 = (ulong)*(uint *)param_1[1];
  if (**(uint **)param_1[2] <= uVar12) goto LAB_006d2f0c;
  goto LAB_006d2be8;
joined_r0x006d2db8:
  if (puVar4 == puVar5) goto LAB_006d2f0c;
  if ((*(uint *)param_1[1] <= *puVar4) && (*puVar4 < **(uint **)param_1[2])) {
    uVar12 = FUN_00521fd4(*puVar15,1,*(undefined4 *)(puVar15 + 4));
    if ((uVar12 & 1) == 0) {
      *(undefined1 *)((long)puVar15 + 0x59c) = 1;
      goto LAB_006d2f0c;
    }
    uVar7 = puVar4[2];
    uVar3 = puVar4[3];
    if (uVar7 == 0x46) {
      if ((uVar3 & 0xff00) == 0x100) {
        bVar9 = (bool)((uVar16 & 0xff) == (uVar3 >> 0x10 & 0xff) | bVar9);
      }
    }
    else {
      uVar6 = uVar3 >> 8 & 0xff;
      if ((int)uVar7 < 0x3b) {
        if (uVar7 == 0x38) {
LAB_006d2eb4:
          if (((uVar3 >> 8 & 0xff) <= (uVar16 & 0xff)) && (uVar1 <= uVar6 + 2)) {
LAB_006d2ed0:
            if (bVar9) {
              bVar10 = true;
            }
            else {
              uVar12 = FUN_006c8114(puVar15,puVar4,uVar17);
              bVar9 = false;
              bVar10 = false;
              if ((uVar12 & 1) == 0) goto LAB_006d2dd0;
            }
            bVar9 = bVar10;
            *(undefined1 *)((long)puVar15 + 0x59c) = 1;
          }
        }
        else if (uVar7 == 0x39) {
          if (uVar6 + 2 == uVar1) goto LAB_006d2ed0;
        }
        else if ((uVar7 == 0x3a) &&
                ((uVar6 + 2 == uVar1 ||
                 ((((byte)puVar4[4] != 0 && (uVar6 + 3 <= uVar1)) &&
                  (uVar1 < (uint)(byte)puVar4[4] + uVar6 + 3)))))) goto LAB_006d2ed0;
      }
      else if (((uVar7 == 0x3b) || (uVar7 == 0x3d)) || (uVar7 == 0x4c)) goto LAB_006d2eb4;
    }
  }
LAB_006d2dd0:
  puVar4 = puVar4 + 6;
  goto joined_r0x006d2db8;
}

