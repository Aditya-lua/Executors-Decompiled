// function: FUN_00503538
// address: 0x503538
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00503538(float param_1,float param_2,void *param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_4 == 0) {
    return;
  }
  if (param_4 == 1) {
    if (*(float *)((long)param_3 + 4) < 0.0) {
      return;
    }
    param_1 = *(float *)((long)param_3 + 4) - param_1;
    if (param_1 < param_2) {
      param_1 = param_2;
    }
    *(float *)((long)param_3 + 4) = param_1;
    return;
  }
  qsort(param_3,(long)(int)param_4,0xc,(__compar_fn_t)&LAB_005037a8);
  if ((1 < (int)param_4) && (0.001 < param_1)) {
    uVar6 = 1;
    do {
      iVar5 = (int)uVar6;
      fVar9 = *(float *)((long)param_3 + 4);
      uVar6 = (ulong)iVar5;
      pfVar3 = (float *)((long)param_3 + (long)iVar5 * 0xc + 4);
      do {
        fVar11 = *pfVar3;
        if (fVar11 < fVar9) {
          if (0.0 <= fVar11) {
            fVar7 = fVar9 - param_2;
            if (fVar9 - fVar11 <= fVar9 - param_2) {
              fVar7 = fVar9 - fVar11;
            }
            goto joined_r0x00503648;
          }
          break;
        }
        uVar6 = uVar6 + 1;
        pfVar3 = pfVar3 + 3;
      } while ((long)uVar6 < (long)(ulong)param_4);
      fVar7 = fVar9 - param_2;
      if (fVar9 + -1.0 <= fVar9 - param_2) {
        fVar7 = fVar9 + -1.0;
      }
joined_r0x00503648:
      if (fVar7 <= 0.0) break;
      iVar5 = (int)uVar6;
      fVar9 = param_1 / (float)iVar5;
      if (fVar7 <= param_1 / (float)iVar5) {
        fVar9 = fVar7;
      }
      if (0 < iVar5) {
        uVar4 = uVar6 & 0xffffffff;
        pfVar3 = (float *)((long)param_3 + 4);
        do {
          fVar7 = *pfVar3 - param_2;
          fVar11 = fVar9;
          if (fVar7 <= fVar9) {
            fVar11 = fVar7;
          }
          uVar4 = uVar4 - 1;
          param_1 = param_1 - fVar11;
          *pfVar3 = *pfVar3 - fVar11;
          pfVar3 = pfVar3 + 3;
        } while (uVar4 != 0);
      }
      if (((int)param_4 <= iVar5) || (param_1 <= 0.001)) break;
    } while( true );
  }
  if ((int)param_4 < 1) {
    return;
  }
  fVar9 = 0.0;
  uVar6 = (ulong)param_4;
  if (param_4 == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar6 & 0x7ffffffe;
    uVar4 = uVar6 & 0x7ffffffe;
    pfVar3 = (float *)((long)param_3 + 0x10);
    do {
      fVar11 = pfVar3[-3];
      fVar8 = *pfVar3;
      uVar4 = uVar4 - 2;
      fVar7 = (float)(int)fVar11;
      fVar10 = (float)(int)fVar8;
      pfVar3[-3] = fVar7;
      *pfVar3 = fVar10;
      fVar9 = fVar9 + (fVar11 - fVar7) + (fVar8 - fVar10);
      pfVar3 = pfVar3 + 6;
    } while (uVar4 != 0);
    if (uVar1 == uVar6) goto LAB_0050373c;
  }
  lVar2 = uVar6 - uVar1;
  pfVar3 = (float *)((long)param_3 + uVar1 * 0xc + 4);
  do {
    fVar11 = *pfVar3;
    lVar2 = lVar2 + -1;
    fVar7 = (float)(int)fVar11;
    *pfVar3 = fVar7;
    fVar9 = fVar9 + (fVar11 - fVar7);
    pfVar3 = pfVar3 + 3;
  } while (lVar2 != 0);
LAB_0050373c:
  if (0.0 < fVar9) {
    uVar4 = 0;
    do {
      fVar11 = *(float *)((long)param_3 + uVar4 * 0xc + 4);
      fVar7 = *(float *)((long)param_3 + uVar4 * 0xc + 8) - fVar11;
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
      fVar9 = fVar9 - fVar7;
      uVar1 = uVar4 + 1;
      *(float *)((long)param_3 + uVar4 * 0xc + 4) = fVar11 + fVar7;
      if (fVar9 <= 0.0 || uVar6 <= uVar1) {
        uVar1 = 0;
      }
      uVar4 = uVar1;
    } while (0.0 < fVar9);
  }
  return;
}

