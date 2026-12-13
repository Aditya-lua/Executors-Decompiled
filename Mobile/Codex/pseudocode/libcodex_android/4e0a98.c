// function: FUN_004e0a98
// address: 0x4e0a98
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_004e0a98(float param_1,float param_2,undefined8 param_3,byte *param_4,byte *param_5,
                   uint param_6)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  uint *puVar11;
  float *pfVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint local_a0;
  float local_9c;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  puVar7 = (uint *)FUN_004d4a44(param_1,0xbf800000);
  pbVar15 = param_4;
  if (param_4 < param_5) {
    fVar22 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    uVar16 = 2;
    param_2 = param_2 / (param_1 / (float)puVar7[5]);
    pbVar14 = param_4;
    do {
      local_a0 = (uint)*pbVar14;
      uVar9 = (ulong)local_a0;
      if ((char)*pbVar14 < '\0') {
        iVar6 = FUN_0049b0e8(&local_a0,pbVar14,param_5);
        uVar9 = (ulong)local_a0;
        pbVar13 = pbVar14 + iVar6;
        if (local_a0 < 0x20) goto LAB_004e0b84;
LAB_004e0b94:
        if ((*puVar7 <= (uint)uVar9) ||
           (fVar17 = *(float *)(*(long *)(puVar7 + 2) + uVar9 * 4), fVar17 < 0.0)) {
          if ((128.0 <= (float)puVar7[5]) || ((*(byte *)((long)puVar7 + 0x4f) >> 4 & 1) != 0)) {
            local_9c = 0.0;
            lVar8 = FUN_004e0358(puVar7,uVar9,&local_9c);
            pfVar12 = &local_9c;
          }
          else {
            lVar8 = FUN_004e0358(puVar7,uVar9,0);
            pfVar12 = (float *)(puVar7 + 4);
          }
          if (lVar8 != 0) {
            pfVar12 = (float *)(lVar8 + 4);
          }
          fVar17 = *pfVar12;
        }
        if (local_a0 < 0x80) {
          puVar11 = (uint *)((long)&DAT_00883438 + ((ulong)(local_a0 >> 2) & 0x3ffffffc));
LAB_004e0c34:
          uVar10 = *puVar11 >> (ulong)((local_a0 & 0xf) << 1) & 3;
          if (uVar10 != 0) goto joined_r0x004e0c94;
          fVar19 = fVar21 + fVar22;
          fVar20 = fVar20 + fVar17;
          uVar2 = param_6 >> 1 & 1;
          if (uVar16 == 0) {
            uVar2 = 1;
          }
          if (uVar2 == 0) {
            fVar22 = 0.0;
            pbVar15 = pbVar14;
            fVar21 = fVar19;
          }
          fVar17 = fVar20 + fVar22;
          fVar19 = fVar21 + fVar17;
          uVar16 = uVar10;
        }
        else {
          puVar11 = &DAT_00883408;
          if ((local_a0 & 0xfffffff0) == 0x3000) goto LAB_004e0c34;
          uVar10 = 2;
joined_r0x004e0c94:
          if ((uVar16 == 1) && (uVar10 != 1)) {
            fVar19 = fVar20 + fVar22;
            bVar5 = 9 < local_a0 - 0x30;
            if (bVar5) {
              fVar20 = 0.0;
              pbVar15 = pbVar14;
            }
            if (bVar5) {
              fVar21 = fVar21 + fVar19;
            }
            if (bVar5) {
              fVar22 = 0.0;
            }
            fVar22 = fVar17 + fVar22;
            fVar17 = fVar20 + fVar22;
            fVar19 = fVar21 + fVar17;
            uVar16 = uVar10;
          }
          else {
            bVar5 = uVar16 == 0;
            fVar19 = fVar20;
            if (bVar5) {
              fVar19 = 0.0;
            }
            pbVar1 = pbVar15;
            fVar4 = fVar22;
            if (bVar5) {
              pbVar1 = pbVar14;
              fVar4 = 0.0;
            }
            fVar18 = fVar21;
            if (bVar5) {
              fVar18 = fVar21 + fVar20 + fVar22;
            }
            if ((param_6 & 2) != 0) {
              fVar22 = fVar4;
              fVar21 = fVar18;
              pbVar15 = pbVar1;
              fVar20 = fVar19;
            }
            fVar22 = fVar17 + fVar22;
            fVar17 = fVar20 + fVar22;
            fVar19 = fVar21 + fVar17;
            uVar16 = uVar10;
          }
        }
        if (param_2 < fVar19) {
          if (fVar17 <= param_2) {
LAB_004e0d58:
            goto LAB_004e0d5c;
          }
          break;
        }
      }
      else {
        pbVar13 = pbVar14 + 1;
        if (0x1f < local_a0) goto LAB_004e0b94;
LAB_004e0b84:
        if ((int)uVar9 != 0xd) {
          if ((int)uVar9 != 10) goto LAB_004e0b94;
          pbVar15 = pbVar14;
          goto LAB_004e0d58;
        }
      }
      pbVar14 = pbVar13;
    } while (pbVar14 < param_5);
    pbVar15 = pbVar14;
    if (pbVar14 == param_4) {
      iVar6 = FUN_0049c6d4(param_4,param_5);
      pbVar15 = param_4 + iVar6;
    }
  }
LAB_004e0d5c:
  if (*(long *)(lVar3 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar15;
}

