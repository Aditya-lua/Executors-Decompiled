// function: FUN_00601cdc
// address: 0x601cdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00601cdc(long *param_1,long param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *extraout_x8;
  ulong uVar10;
  byte *pbVar11;
  undefined8 uVar12;
  ulong uVar13;
  char *pcVar14;
  ulong uVar15;
  byte *pbVar16;
  short sVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  lVar6 = *param_1;
  lVar5 = param_1[4];
  pcVar14 = *(char **)(*(long *)(lVar6 + 8) + 0x80);
  if (((pcVar14 != (char *)0x0) &&
      (sVar17 = *(short *)(lVar6 + 0xda) + -1, *(short *)(lVar6 + 0xda) = sVar17, sVar17 == 0)) &&
     (*(undefined2 *)(lVar6 + 0xda) = 0x100, *pcVar14 == '\x01')) goto LAB_00601f58;
  if ((*(byte *)(lVar6 + 0xd8) & 1) == 0) {
    uVar13 = *(ulong *)(*(long *)(lVar6 + 8) + 0x60);
    uVar10 = *(ulong *)(lVar6 + 0xd0);
    uVar15 = 0;
    if (uVar10 <= uVar13) {
      uVar15 = uVar13 - uVar10;
    }
    if (0xe7 < uVar15) {
      uVar10 = uVar10 + 0xe8;
      *(ulong *)(lVar6 + 0xd0) = uVar10;
      uVar15 = (ulong)(*(byte *)(param_2 + 8) >> 1);
      if ((*(byte *)(param_2 + 8) & 1) != 0) {
        uVar15 = *(ulong *)(param_2 + 0x10);
      }
      if (((pcVar14 != (char *)0x0) &&
          (sVar17 = *(short *)(lVar6 + 0xda) + -1, *(short *)(lVar6 + 0xda) = sVar17, sVar17 == 0))
         && (*(undefined2 *)(lVar6 + 0xda) = 0x100, *pcVar14 == '\x01')) {
LAB_00601f58:
        uVar7 = FUN_0085b1e0(1);
        puVar8 = (undefined4 *)FUN_0085b3c8(uVar7,&PTR_PTR_0086f068,0);
        puVar9 = (undefined8 *)FUN_00860984(0x100);
        uVar19 = *(undefined8 *)(puVar8 + 4);
        uVar7 = *(undefined8 *)(puVar8 + 2);
        uVar12 = *(undefined8 *)(puVar8 + 6);
        uVar22 = *(undefined8 *)(puVar8 + 0x20);
        uVar21 = *(undefined8 *)(puVar8 + 0x1e);
        uVar24 = *(undefined8 *)(puVar8 + 0x28);
        uVar23 = *(undefined8 *)(puVar8 + 0x26);
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[5] = uVar19;
        puVar9[4] = uVar7;
        uVar20 = *(undefined8 *)(puVar8 + 10);
        uVar19 = *(undefined8 *)(puVar8 + 8);
        *puVar9 = &DAT_0086fbb0;
        uVar7 = *(undefined8 *)(puVar8 + 0xc);
        puVar9[8] = uVar20;
        puVar9[7] = uVar19;
        uVar20 = *(undefined8 *)(puVar8 + 0x12);
        uVar19 = *(undefined8 *)(puVar8 + 0x10);
        puVar9[6] = uVar12;
        uVar4 = *(undefined2 *)(puVar8 + 0xf);
        puVar9[0xc] = uVar20;
        puVar9[0xb] = uVar19;
        uVar19 = *(undefined8 *)(puVar8 + 0x18);
        uVar12 = *(undefined8 *)(puVar8 + 0x16);
        puVar9[9] = uVar7;
        uVar2 = puVar8[0xe];
        puVar9[0xf] = uVar19;
        puVar9[0xe] = uVar12;
        uVar20 = *(undefined8 *)(puVar8 + 0x24);
        uVar19 = *(undefined8 *)(puVar8 + 0x22);
        *(undefined2 *)((long)puVar9 + 0x54) = uVar4;
        uVar12 = *(undefined8 *)(puVar8 + 0x1a);
        *(undefined4 *)(puVar9 + 10) = uVar2;
        uVar7 = *(undefined8 *)(puVar8 + 0x14);
        puVar9[0x13] = uVar22;
        puVar9[0x12] = uVar21;
        puVar9[0x15] = uVar20;
        puVar9[0x14] = uVar19;
        uVar20 = *(undefined8 *)(puVar8 + 0x2c);
        uVar19 = *(undefined8 *)(puVar8 + 0x2a);
        puVar9[0xd] = uVar7;
        uVar7 = *(undefined8 *)((long)puVar8 + 0xc6);
        puVar9[0x10] = uVar12;
        uVar4 = *(undefined2 *)(puVar8 + 0x1c);
        puVar9[0x17] = uVar24;
        puVar9[0x16] = uVar23;
        puVar9[0x19] = uVar20;
        puVar9[0x18] = uVar19;
        uVar19 = *(undefined8 *)(puVar8 + 0x30);
        uVar12 = *(undefined8 *)(puVar8 + 0x2e);
        *(undefined8 *)((long)puVar9 + 0xde) = uVar7;
        uVar7 = *(undefined8 *)(puVar8 + 0x38);
        puVar9[0x1b] = uVar19;
        puVar9[0x1a] = uVar12;
        uVar19 = *(undefined8 *)(puVar8 + 0x36);
        uVar12 = *(undefined8 *)(puVar8 + 0x34);
        *(undefined2 *)(puVar9 + 0x11) = uVar4;
        uVar2 = *puVar8;
        puVar9[0x1e] = uVar19;
        puVar9[0x1d] = uVar12;
        puVar9[0x1f] = uVar7;
        extraout_x8[1] = puVar9;
        puVar9 = puVar9 + 3;
        *(undefined4 *)puVar9 = uVar2;
        *(undefined8 *)(puVar8 + 2) = 0;
        *(undefined8 *)(puVar8 + 4) = 0;
        *(undefined8 *)(puVar8 + 6) = 0;
        *(undefined8 *)(puVar8 + 8) = 0;
        *(undefined8 *)(puVar8 + 10) = 0;
        *(undefined8 *)(puVar8 + 0xc) = 0;
        *(undefined8 *)(puVar8 + 0x10) = 0;
        *(undefined8 *)(puVar8 + 0x12) = 0;
        *(undefined8 *)(puVar8 + 0x14) = 0;
        *(undefined8 *)(puVar8 + 0x16) = 0;
        *(undefined8 *)(puVar8 + 0x18) = 0;
        *(undefined8 *)(puVar8 + 0x1a) = 0;
        *(undefined8 *)(puVar8 + 0x1e) = 0;
        *(undefined8 *)(puVar8 + 0x20) = 0;
        *(undefined8 *)(puVar8 + 0x22) = 0;
        *(undefined8 *)(puVar8 + 0x24) = 0;
        *(undefined8 *)(puVar8 + 0x26) = 0;
        *(undefined8 *)(puVar8 + 0x28) = 0;
        *(undefined8 *)(puVar8 + 0x2a) = 0;
        *(undefined8 *)(puVar8 + 0x2c) = 0;
        *(undefined8 *)(puVar8 + 0x34) = 0;
        *(undefined8 *)(puVar8 + 0x36) = 0;
        *(undefined8 *)(puVar8 + 0x38) = 0;
        *extraout_x8 = puVar9;
        return puVar9;
      }
      uVar18 = 0;
      if (uVar10 <= uVar13) {
        uVar18 = uVar13 - uVar10;
      }
      if (uVar15 <= uVar18) {
        uVar10 = uVar10 + uVar15;
        *(ulong *)(lVar6 + 0xd0) = uVar10;
        uVar15 = (ulong)(*(byte *)(param_2 + 0x58) >> 1);
        if ((*(byte *)(param_2 + 0x58) & 1) != 0) {
          uVar15 = *(ulong *)(param_2 + 0x60);
        }
        if (((pcVar14 != (char *)0x0) &&
            (sVar17 = *(short *)(lVar6 + 0xda) + -1, *(short *)(lVar6 + 0xda) = sVar17, sVar17 == 0)
            ) && (*(undefined2 *)(lVar6 + 0xda) = 0x100, *pcVar14 == '\x01')) goto LAB_00601f58;
        uVar18 = 0;
        if (uVar10 <= uVar13) {
          uVar18 = uVar13 - uVar10;
        }
        if (uVar15 <= uVar18) {
          uVar10 = uVar10 + uVar15;
          *(ulong *)(lVar6 + 0xd0) = uVar10;
          uVar15 = (ulong)(*(byte *)(param_2 + 0x20) >> 1);
          if ((*(byte *)(param_2 + 0x20) & 1) != 0) {
            uVar15 = *(ulong *)(param_2 + 0x28);
          }
          if (((pcVar14 != (char *)0x0) &&
              (sVar17 = *(short *)(lVar6 + 0xda) + -1, *(short *)(lVar6 + 0xda) = sVar17,
              sVar17 == 0)) && (*(undefined2 *)(lVar6 + 0xda) = 0x100, *pcVar14 == '\x01'))
          goto LAB_00601f58;
          uVar18 = 0;
          if (uVar10 <= uVar13) {
            uVar18 = uVar13 - uVar10;
          }
          if (uVar15 <= uVar18) {
            pbVar16 = *(byte **)(param_2 + 0x40);
            pbVar1 = *(byte **)(param_2 + 0x48);
            uVar10 = uVar10 + uVar15;
            *(ulong *)(lVar6 + 0xd0) = uVar10;
            if (pbVar16 == pbVar1) {
              return (undefined8 *)0x1;
            }
            if (pcVar14 != (char *)0x0) {
              sVar17 = *(short *)(lVar6 + 0xda);
              do {
                bVar3 = *pbVar16;
                uVar18 = *(ulong *)(pbVar16 + 8);
                sVar17 = sVar17 + -1;
                *(short *)(lVar6 + 0xda) = sVar17;
                uVar15 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  uVar15 = uVar18;
                }
                if (sVar17 == 0) {
                  sVar17 = 0x100;
                  *(undefined2 *)(lVar6 + 0xda) = 0x100;
                  if (*pcVar14 == '\x01') goto LAB_00601f58;
                }
                uVar18 = 0;
                if (uVar10 <= uVar13) {
                  uVar18 = uVar13 - uVar10;
                }
                if (uVar18 < uVar15) goto LAB_00601e4c;
                pbVar16 = pbVar16 + 0x18;
                uVar10 = uVar10 + uVar15;
                *(ulong *)(lVar6 + 0xd0) = uVar10;
                if (pbVar16 == pbVar1) {
                  return (undefined8 *)0x1;
                }
              } while( true );
            }
            uVar15 = (ulong)(*pbVar16 >> 1);
            if ((*pbVar16 & 1) != 0) {
              uVar15 = *(ulong *)(pbVar16 + 8);
            }
            uVar18 = 0;
            if (uVar10 <= uVar13) {
              uVar18 = uVar13 - uVar10;
            }
            if (uVar15 <= uVar18) {
              do {
                pbVar11 = pbVar16 + 0x18;
                uVar10 = uVar10 + uVar15;
                *(ulong *)(lVar6 + 0xd0) = uVar10;
                if (pbVar11 == pbVar1) {
                  return (undefined8 *)0x1;
                }
                uVar15 = (ulong)(*pbVar11 >> 1);
                if ((*pbVar11 & 1) != 0) {
                  uVar15 = *(ulong *)(pbVar16 + 0x20);
                }
                uVar18 = 0;
                if (uVar10 <= uVar13) {
                  uVar18 = uVar13 - uVar10;
                }
                pbVar16 = pbVar11;
              } while (uVar15 <= uVar18);
            }
          }
        }
      }
    }
LAB_00601e4c:
    FUN_005e8014(lVar6,(int)lVar5);
  }
  return (undefined8 *)0x0;
}

