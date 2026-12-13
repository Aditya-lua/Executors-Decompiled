// function: FUN_004e0da0
// address: 0x4e0da0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004e0da0(float param_1,float param_2,float param_3,undefined8 param_4,byte *param_5,
                 byte *param_6,byte *param_7,undefined8 *param_8,float *param_9,uint param_10)

{
  byte *pbVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  float *pfVar11;
  byte *pbVar12;
  byte *pbVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_b0;
  float local_ac;
  long local_a8;
  
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if (param_7 == (byte *)0x0) {
    sVar7 = strlen((char *)param_5);
    param_7 = param_5 + sVar7;
  }
  pbVar1 = param_7;
  if (param_6 != (byte *)0x0) {
    pbVar1 = param_6;
  }
  puVar8 = (uint *)FUN_004d4a44(param_1,0xbf800000,param_4);
  fVar16 = 0.0;
  if (param_5 < pbVar1) {
    fVar14 = (float)puVar8[5];
    fVar18 = 0.0;
    fVar17 = 0.0;
    pbVar13 = (byte *)0x0;
    fVar16 = 0.0;
LAB_004e0e6c:
    do {
      if (0.0 < param_3) {
        if (pbVar13 == (byte *)0x0) {
          pbVar13 = (byte *)FUN_004e0a98(param_1,param_3 - fVar18,param_4,param_5,param_7,param_10);
        }
        if (pbVar13 <= param_5) {
          if (fVar18 <= fVar16) {
            fVar18 = fVar16;
          }
          fVar16 = fVar18;
          if (((param_10 >> 1 & 1) == 0) && (param_5 < param_7)) {
            do {
              if ((*param_5 != 0x20) && (*param_5 != 9)) goto LAB_004e0f8c;
              param_5 = param_5 + 1;
              pbVar12 = param_7;
            } while (param_5 != param_7);
          }
          else {
LAB_004e0f8c:
            pbVar12 = param_5;
            if ((param_5 < param_7) && (*param_5 == 10)) {
              pbVar12 = param_5 + 1;
            }
          }
          fVar18 = 0.0;
          fVar15 = param_1 + fVar17;
          if ((param_10 >> 2 & 1) != 0) break;
          fVar17 = param_1 + fVar17;
          fVar18 = 0.0;
          pbVar13 = (byte *)0x0;
          param_5 = pbVar12;
          fVar15 = fVar17;
          if (pbVar1 <= pbVar12) break;
          goto LAB_004e0e6c;
        }
      }
      local_b0 = (uint)*param_5;
      if ((char)*param_5 < '\0') {
        iVar6 = FUN_0049b0e8(&local_b0,param_5,param_7);
        pbVar12 = param_5 + iVar6;
      }
      else {
        pbVar12 = param_5 + 1;
      }
      fVar15 = fVar18;
      if (local_b0 != 0xd) {
        uVar10 = (ulong)local_b0;
        if (local_b0 == 10) {
          fVar17 = param_1 + fVar17;
          if (fVar16 < fVar18) {
            fVar16 = fVar18;
          }
          fVar15 = 0.0;
          if ((param_10 >> 2 & 1) != 0) {
            fVar18 = 0.0;
            param_5 = pbVar12;
            goto LAB_004e1024;
          }
        }
        else {
          if ((*puVar8 <= local_b0) ||
             (fVar15 = *(float *)(*(long *)(puVar8 + 2) + uVar10 * 4), fVar15 < 0.0)) {
            if ((128.0 <= (float)puVar8[5]) || ((*(byte *)((long)puVar8 + 0x4f) >> 4 & 1) != 0)) {
              local_ac = 0.0;
              lVar9 = FUN_004e0358(puVar8,uVar10,&local_ac);
              pfVar11 = &local_ac;
            }
            else {
              lVar9 = FUN_004e0358(puVar8,uVar10,0);
              pfVar11 = (float *)(puVar8 + 4);
            }
            if (lVar9 != 0) {
              pfVar11 = (float *)(lVar9 + 4);
            }
            fVar15 = *pfVar11;
          }
          fVar15 = fVar18 + (param_1 / fVar14) * fVar15;
          if (param_2 <= fVar15) goto LAB_004e1024;
        }
      }
      fVar18 = fVar15;
      param_5 = pbVar12;
      fVar15 = fVar17;
    } while (pbVar12 < pbVar1);
  }
  else {
    fVar17 = 0.0;
    fVar18 = 0.0;
LAB_004e1024:
    pbVar12 = param_5;
    fVar15 = fVar17;
  }
  if (param_9 != (float *)0x0) {
    *param_9 = fVar18;
    param_9[1] = param_1 + fVar15;
  }
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = pbVar12;
  }
  bVar3 = false;
  bVar4 = false;
  bVar5 = false;
  if (fVar15 != 0.0) {
    bVar3 = false;
    bVar4 = false;
    bVar5 = true;
    if (!NAN(fVar18)) {
      bVar3 = fVar18 < 0.0;
      bVar4 = fVar18 == 0.0;
      bVar5 = false;
    }
  }
  fVar17 = param_1 + fVar15;
  if (bVar4 || bVar3 != bVar5) {
    fVar17 = fVar15;
  }
  if (fVar18 <= fVar16) {
    fVar18 = fVar16;
  }
  if (*(long *)(lVar2 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar18,fVar17);
  }
  return;
}

