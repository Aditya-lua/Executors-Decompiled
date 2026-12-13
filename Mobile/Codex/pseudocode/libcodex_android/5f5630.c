// function: FUN_005f5630
// address: 0x5f5630
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f5630(byte *param_1,byte *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  byte bVar11;
  long lVar12;
  ulong *puVar13;
  bool bVar14;
  undefined8 uVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  byte *pbVar23;
  undefined8 *puVar24;
  byte *pbVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong local_88;
  undefined8 *local_80;
  undefined6 uStack_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  if (1 < param_3) {
    if (param_3 == 2) {
      if (*(uint *)(param_2 + -0x30) == *(uint *)(param_1 + 0x18)) {
        if (param_2[-8] == param_1[0x40]) {
          if (param_2[-0x28] < param_1[0x20]) {
LAB_005f5bf4:
            if (*(long *)(lVar12 + 0x28) == local_68) {
              FUN_005f6f68(param_1,param_2 + -0x48);
              return;
            }
            goto LAB_005f5d5c;
          }
        }
        else if (param_2[-8] != 0) goto LAB_005f5bf4;
      }
      else if (*(uint *)(param_2 + -0x30) < *(uint *)(param_1 + 0x18)) goto LAB_005f5bf4;
    }
    else {
      if (0 < (long)param_3) {
        uVar22 = param_3 >> 1;
        lVar19 = uVar22 * 0x48;
        if (param_5 < (long)param_3) {
          FUN_005f5630(param_1,param_1 + lVar19,uVar22,param_4);
          FUN_005f5630(param_1 + lVar19,param_2,param_3 - uVar22,param_4,param_5);
          if (*(long *)(lVar12 + 0x28) == local_68) {
            FUN_005f657c(param_1,param_1 + lVar19,param_2,uVar22,param_3 - uVar22,param_4,param_5);
            return;
          }
          goto LAB_005f5d5c;
        }
        local_88 = 0;
        uStack_78 = SUB86(&local_88,0);
        uStack_72 = (undefined2)((ulong)&local_88 >> 0x30);
                    /* try { // try from 005f59b0 to 005f59df has its CatchHandler @ 005f5d38 */
        local_80 = param_4;
        FUN_005f5d60(param_1,param_1 + lVar19,uVar22,param_4);
        puVar1 = param_4 + uVar22 * 9;
        local_88 = uVar22;
        FUN_005f5d60(param_1 + lVar19,param_2,param_3 - uVar22,puVar1);
        puVar20 = param_4 + param_3 * 9;
        pbVar25 = param_1 + 0x28;
        puVar24 = puVar1;
        local_88 = param_3;
        do {
          while( true ) {
            pbVar23 = pbVar25;
            if (puVar24 == puVar20) goto joined_r0x005f5c30;
            pbVar25 = pbVar23 + -0x28;
            uVar3 = *(uint *)(puVar24 + 3);
            uVar4 = *(uint *)(param_4 + 3);
            bVar14 = uVar4 <= uVar3;
            if (uVar3 != uVar4) break;
            if (*(char *)(puVar24 + 8) == *(char *)(param_4 + 8)) {
              bVar14 = *(byte *)(param_4 + 4) <= *(byte *)(puVar24 + 4);
              break;
            }
            if (*(char *)(puVar24 + 8) == '\0') goto LAB_005f5acc;
LAB_005f5a70:
            if ((*pbVar25 & 1) != 0) {
              free(*(void **)(pbVar23 + -0x18));
            }
            uVar28 = puVar24[1];
            uVar17 = *puVar24;
            *(undefined8 *)(pbVar23 + -0x18) = puVar24[2];
            *(undefined8 *)(pbVar23 + -0x20) = uVar28;
            *(undefined8 *)pbVar25 = uVar17;
            *(undefined2 *)puVar24 = 0;
            uVar17 = puVar24[3];
            pbVar23[-8] = *(byte *)(puVar24 + 4);
            *(undefined8 *)(pbVar23 + -0x10) = uVar17;
            if ((*pbVar23 & 1) != 0) {
              free(*(void **)(pbVar23 + 0x10));
            }
            uVar28 = puVar24[6];
            uVar17 = puVar24[5];
            *(undefined8 *)(pbVar23 + 0x10) = puVar24[7];
            *(undefined8 *)(pbVar23 + 8) = uVar28;
            *(undefined8 *)pbVar23 = uVar17;
            pbVar25 = (byte *)((long)puVar24 + 0x42);
            uVar10 = *(undefined2 *)(puVar24 + 8);
            *(undefined2 *)(puVar24 + 5) = 0;
            puVar24 = puVar24 + 9;
            pbVar23[0x1a] = *pbVar25;
            *(undefined2 *)(pbVar23 + 0x18) = uVar10;
            pbVar25 = pbVar23 + 0x48;
            if (param_4 == puVar1) goto joined_r0x005f5b58;
          }
          if (!bVar14) goto LAB_005f5a70;
LAB_005f5acc:
          if ((*pbVar25 & 1) != 0) {
            free(*(void **)(pbVar23 + -0x18));
          }
          uVar28 = param_4[1];
          uVar17 = *param_4;
          *(undefined8 *)(pbVar23 + -0x18) = param_4[2];
          *(undefined8 *)(pbVar23 + -0x20) = uVar28;
          *(undefined8 *)pbVar25 = uVar17;
          *(undefined2 *)param_4 = 0;
          uVar17 = param_4[3];
          pbVar23[-8] = *(byte *)(param_4 + 4);
          *(undefined8 *)(pbVar23 + -0x10) = uVar17;
          if ((*pbVar23 & 1) != 0) {
            free(*(void **)(pbVar23 + 0x10));
          }
          uVar28 = param_4[6];
          uVar17 = param_4[5];
          *(undefined8 *)(pbVar23 + 0x10) = param_4[7];
          *(undefined8 *)(pbVar23 + 8) = uVar28;
          *(undefined8 *)pbVar23 = uVar17;
          pbVar25 = (byte *)((long)param_4 + 0x42);
          uVar10 = *(undefined2 *)(param_4 + 8);
          *(undefined2 *)(param_4 + 5) = 0;
          param_4 = param_4 + 9;
          pbVar23[0x1a] = *pbVar25;
          *(undefined2 *)(pbVar23 + 0x18) = uVar10;
          pbVar25 = pbVar23 + 0x48;
        } while (param_4 != puVar1);
joined_r0x005f5b58:
        for (; puVar24 != puVar20; puVar24 = puVar24 + 9) {
          pbVar25 = pbVar23 + 0x48;
          if ((pbVar23[0x20] & 1) != 0) {
            free(*(void **)(pbVar23 + 0x30));
          }
          uVar28 = puVar24[1];
          uVar17 = *puVar24;
          *(undefined8 *)(pbVar23 + 0x30) = puVar24[2];
          *(undefined8 *)(pbVar23 + 0x28) = uVar28;
          *(undefined8 *)(pbVar23 + 0x20) = uVar17;
          *(undefined2 *)puVar24 = 0;
          uVar17 = puVar24[3];
          pbVar23[0x40] = *(byte *)(puVar24 + 4);
          *(undefined8 *)(pbVar23 + 0x38) = uVar17;
          if ((*pbVar25 & 1) != 0) {
            free(*(void **)(pbVar23 + 0x58));
          }
          uVar28 = puVar24[6];
          uVar17 = puVar24[5];
          *(undefined8 *)(pbVar23 + 0x58) = puVar24[7];
          *(undefined8 *)(pbVar23 + 0x50) = uVar28;
          *(undefined8 *)pbVar25 = uVar17;
          uVar10 = *(undefined2 *)(puVar24 + 8);
          *(undefined2 *)(puVar24 + 5) = 0;
          pbVar23[0x62] = *(byte *)((long)puVar24 + 0x42);
          *(undefined2 *)(pbVar23 + 0x60) = uVar10;
          pbVar23 = pbVar25;
        }
        goto LAB_005f5c34;
      }
      if ((param_1 != param_2) && (param_1 + 0x48 != param_2)) {
        lVar19 = 0;
        pbVar25 = param_1 + 0x48;
        pbVar23 = param_1;
LAB_005f57e8:
        pbVar16 = pbVar25;
        bVar14 = *(uint *)(pbVar23 + 0x18) <= *(uint *)(pbVar23 + 0x60);
        if (*(uint *)(pbVar23 + 0x60) == *(uint *)(pbVar23 + 0x18)) {
          if (pbVar23[0x88] == pbVar23[0x40]) {
            bVar14 = pbVar23[0x20] <= pbVar23[0x68];
            goto LAB_005f581c;
          }
          if (pbVar23[0x88] != 0) goto LAB_005f5828;
        }
        else {
LAB_005f581c:
          if (!bVar14) {
LAB_005f5828:
            uVar17 = *(undefined8 *)pbVar16;
            uVar28 = *(undefined8 *)(pbVar16 + 8);
            uVar18 = *(undefined8 *)(pbVar16 + 0x10);
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            pbVar16[4] = 0;
            pbVar16[5] = 0;
            pbVar16[6] = 0;
            pbVar16[7] = 0;
            pbVar16[8] = 0;
            pbVar16[9] = 0;
            pbVar16[10] = 0;
            pbVar16[0xb] = 0;
            pbVar16[0xc] = 0;
            pbVar16[0xd] = 0;
            pbVar16[0xe] = 0;
            pbVar16[0xf] = 0;
            pbVar16[0x10] = 0;
            pbVar16[0x11] = 0;
            pbVar16[0x12] = 0;
            pbVar16[0x13] = 0;
            pbVar16[0x14] = 0;
            pbVar16[0x15] = 0;
            pbVar16[0x16] = 0;
            pbVar16[0x17] = 0;
            local_80 = *(undefined8 **)(pbVar23 + 0x72);
            uVar3 = *(uint *)(pbVar23 + 0x60);
            uVar2 = *(undefined4 *)(pbVar23 + 100);
            uStack_78 = (undefined6)*(undefined8 *)(pbVar23 + 0x7a);
            bVar11 = pbVar23[0x68];
            bVar6 = pbVar23[0x88];
            uStack_72 = (undefined2)*(undefined8 *)(pbVar23 + 0x80);
            uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar23 + 0x80) >> 0x10);
            bVar7 = pbVar23[0x71];
            bVar8 = pbVar23[0x70];
            uVar10 = *(undefined2 *)(pbVar23 + 0x89);
            pbVar23[0x78] = 0;
            pbVar23[0x79] = 0;
            pbVar23[0x7a] = 0;
            pbVar23[0x7b] = 0;
            pbVar23[0x7c] = 0;
            pbVar23[0x7d] = 0;
            pbVar23[0x7e] = 0;
            pbVar23[0x7f] = 0;
            pbVar23[0x80] = 0;
            pbVar23[0x81] = 0;
            pbVar23[0x82] = 0;
            pbVar23[0x83] = 0;
            pbVar23[0x84] = 0;
            pbVar23[0x85] = 0;
            pbVar23[0x86] = 0;
            pbVar23[0x87] = 0;
            pbVar23[0x70] = 0;
            pbVar23[0x71] = 0;
            pbVar23[0x72] = 0;
            pbVar23[0x73] = 0;
            pbVar23[0x74] = 0;
            pbVar23[0x75] = 0;
            pbVar23[0x76] = 0;
            pbVar23[0x77] = 0;
            lVar21 = lVar19;
            do {
              pbVar25 = param_1 + lVar21;
              if ((param_1[lVar21 + 0x48] & 1) != 0) {
                free(*(void **)(pbVar25 + 0x58));
              }
              uVar15 = *(undefined8 *)(pbVar25 + 0x10);
              pbVar25[0] = 0;
              pbVar25[1] = 0;
              pbVar25[0x68] = pbVar25[0x20];
              *(undefined8 *)(pbVar25 + 0x60) = *(undefined8 *)(pbVar25 + 0x18);
              bVar5 = pbVar25[0x70];
              *(undefined8 *)(param_1 + lVar21 + 0x50) = *(undefined8 *)(pbVar25 + 8);
              *(undefined8 *)(param_1 + lVar21 + 0x48) = *(undefined8 *)pbVar25;
              *(undefined8 *)(param_1 + lVar21 + 0x58) = uVar15;
              if ((bVar5 & 1) != 0) {
                free(*(void **)(param_1 + lVar21 + 0x80));
              }
              uVar27 = *(undefined8 *)(param_1 + lVar21 + 0x30);
              uVar26 = *(undefined8 *)(param_1 + lVar21 + 0x28);
              uVar15 = *(undefined8 *)(param_1 + lVar21 + 0x38);
              uVar9 = *(undefined2 *)(param_1 + lVar21 + 0x40);
              bVar5 = param_1[lVar21 + 0x42];
              (param_1 + lVar21 + 0x28)[0] = 0;
              (param_1 + lVar21 + 0x28)[1] = 0;
              *(undefined8 *)(pbVar25 + 0x78) = uVar27;
              *(undefined8 *)(pbVar25 + 0x70) = uVar26;
              *(undefined8 *)(pbVar25 + 0x80) = uVar15;
              *(undefined2 *)(param_1 + lVar21 + 0x88) = uVar9;
              param_1[lVar21 + 0x8a] = bVar5;
              if (lVar21 == 0) {
                bVar5 = *param_1;
                pbVar25 = param_1;
                goto joined_r0x005f5958;
              }
              if (uVar3 == *(uint *)(param_1 + lVar21 + -0x30)) {
                if (bVar6 == param_1[lVar21 + -8]) {
                  if (param_1[lVar21 + -0x28] <= bVar11) goto LAB_005f5940;
                }
                else if ((bVar6 & 1) == 0) goto LAB_005f5940;
              }
              else if (*(uint *)(param_1 + lVar21 + -0x30) <= uVar3) goto LAB_005f5940;
              lVar21 = lVar21 + -0x48;
            } while( true );
          }
        }
        goto LAB_005f57d8;
      }
    }
  }
  goto LAB_005f5664;
LAB_005f5940:
  pbVar25 = param_1 + lVar21;
  bVar5 = *pbVar25;
joined_r0x005f5958:
  if ((bVar5 & 1) != 0) {
    free(*(void **)(pbVar25 + 0x10));
  }
  *(undefined8 *)pbVar25 = uVar17;
  *(undefined8 *)(pbVar25 + 8) = uVar28;
  *(undefined8 *)(pbVar25 + 0x10) = uVar18;
  *(uint *)(param_1 + lVar21 + 0x18) = uVar3;
  *(undefined4 *)(pbVar25 + 0x1c) = uVar2;
  pbVar25[0x20] = bVar11;
  if ((param_1[lVar21 + 0x28] & 1) != 0) {
    free(*(void **)(pbVar25 + 0x38));
  }
  param_1[lVar21 + 0x28] = bVar8;
  *(ulong *)(pbVar25 + 0x32) = CONCAT26(uStack_72,uStack_78);
  *(undefined8 **)(pbVar25 + 0x2a) = local_80;
  pbVar25[0x29] = bVar7;
  *(ulong *)(pbVar25 + 0x38) = CONCAT62(uStack_70,uStack_72);
  param_1[lVar21 + 0x40] = bVar6;
  *(undefined2 *)(pbVar25 + 0x41) = uVar10;
LAB_005f57d8:
  lVar19 = lVar19 + 0x48;
  pbVar25 = pbVar16 + 0x48;
  pbVar23 = pbVar16;
  if (pbVar16 + 0x48 == param_2) goto LAB_005f5664;
  goto LAB_005f57e8;
joined_r0x005f5c30:
  for (; param_4 != puVar1; param_4 = param_4 + 9) {
    if ((pbVar23[-0x28] & 1) != 0) {
      free(*(void **)(pbVar23 + -0x18));
    }
    uVar28 = param_4[1];
    uVar17 = *param_4;
    *(undefined8 *)(pbVar23 + -0x18) = param_4[2];
    *(undefined8 *)(pbVar23 + -0x20) = uVar28;
    *(undefined8 *)(pbVar23 + -0x28) = uVar17;
    *(undefined2 *)param_4 = 0;
    uVar17 = param_4[3];
    pbVar23[-8] = *(byte *)(param_4 + 4);
    *(undefined8 *)(pbVar23 + -0x10) = uVar17;
    if ((*pbVar23 & 1) != 0) {
      free(*(void **)(pbVar23 + 0x10));
    }
    uVar28 = param_4[6];
    uVar17 = param_4[5];
    *(undefined8 *)(pbVar23 + 0x10) = param_4[7];
    *(undefined8 *)(pbVar23 + 8) = uVar28;
    *(undefined8 *)pbVar23 = uVar17;
    uVar10 = *(undefined2 *)(param_4 + 8);
    *(undefined2 *)(param_4 + 5) = 0;
    pbVar23[0x1a] = *(byte *)((long)param_4 + 0x42);
    *(undefined2 *)(pbVar23 + 0x18) = uVar10;
    pbVar23 = pbVar23 + 0x48;
  }
LAB_005f5c34:
  if ((local_80 != (undefined8 *)0x0) &&
     (puVar13 = (ulong *)CONCAT26(uStack_72,uStack_78), *puVar13 != 0)) {
    uVar22 = 0;
    pbVar25 = (byte *)(local_80 + 5);
    do {
      if ((*pbVar25 & 1) == 0) {
        bVar11 = pbVar25[-0x28];
      }
      else {
        free(*(void **)(pbVar25 + 0x10));
        bVar11 = pbVar25[-0x28];
      }
      if ((bVar11 & 1) != 0) {
        free(*(void **)(pbVar25 + -0x18));
      }
      uVar22 = uVar22 + 1;
      pbVar25 = pbVar25 + 0x48;
    } while (uVar22 < *puVar13);
  }
LAB_005f5664:
  if (*(long *)(lVar12 + 0x28) == local_68) {
    return;
  }
LAB_005f5d5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

