// function: FUN_004c89a0
// address: 0x4c89a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x004c8c8c) */

float FUN_004c89a0(float *param_1,float *param_2,uint *param_3,float *param_4,float *param_5,
                  uint param_6)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar14 = param_4[2];
  fVar13 = param_4[3];
  fVar11 = *param_2;
  fVar10 = param_2[1];
  fVar15 = *param_1;
  fVar9 = *param_4;
  fVar8 = param_4[1];
  fVar18 = fVar14 - fVar11;
  if (fVar15 <= fVar14 - fVar11) {
    fVar18 = fVar15;
  }
  fVar12 = fVar9;
  if (fVar9 <= fVar15) {
    fVar12 = fVar18;
  }
  if (param_6 == 1) {
    fVar18 = param_5[3];
    uVar3 = *param_3;
    fVar16 = param_5[2] - fVar11;
    fVar20 = *param_5;
    puVar2 = &DAT_00149d40;
    if (uVar3 != 0xffffffff) {
      puVar2 = param_3;
    }
    fVar17 = param_5[1] - fVar10;
    uVar6 = *puVar2;
    if ((int)uVar6 < 2) {
      fVar21 = fVar18;
      fVar7 = fVar16;
      if (uVar6 != 0) {
        fVar21 = 0.0;
        fVar19 = fVar20;
        fVar7 = 0.0;
        if (uVar6 == 1) goto LAB_004c8a5c;
      }
    }
    else {
      fVar19 = fVar16;
      if (uVar6 == 2) {
LAB_004c8a5c:
        fVar21 = fVar17;
        fVar7 = fVar19;
      }
      else {
        fVar21 = 0.0;
        fVar7 = 0.0;
        if (uVar6 == 3) {
          fVar21 = fVar18;
          fVar7 = fVar20;
        }
      }
    }
    if ((((fVar9 <= fVar7) && (fVar8 <= fVar21)) && (fVar11 + fVar7 <= fVar14)) &&
       (fVar10 + fVar21 <= fVar13)) {
LAB_004c8a88:
      *param_3 = uVar6;
      return fVar7;
    }
    uVar6 = (&DAT_00149d40)[uVar3 == 0xffffffff];
    if (uVar6 != uVar3) {
      fVar19 = fVar18;
      if ((int)uVar6 < 2) {
        fVar7 = fVar16;
        if (uVar6 != 0) {
          fVar19 = 0.0;
          fVar7 = 0.0;
          if (uVar6 == 1) {
            fVar19 = fVar17;
            fVar7 = fVar20;
          }
        }
      }
      else if (uVar6 == 3) {
        fVar7 = fVar20;
      }
      else {
        fVar19 = 0.0;
        fVar7 = 0.0;
        if (uVar6 == 2) {
          fVar19 = fVar17;
          fVar7 = fVar16;
        }
      }
      if (((fVar9 <= fVar7) && (fVar8 <= fVar19)) &&
         ((fVar11 + fVar7 <= fVar14 && (fVar10 + fVar19 <= fVar13)))) goto LAB_004c8a88;
    }
    lVar1 = 8;
    if (uVar3 != 0xffffffff) {
      lVar1 = 4;
    }
    uVar6 = *(uint *)((long)&DAT_00149d40 + lVar1);
    if (uVar6 != uVar3) {
      fVar19 = fVar18;
      if ((int)uVar6 < 2) {
        fVar7 = fVar16;
        if (uVar6 != 0) {
          fVar19 = 0.0;
          fVar7 = 0.0;
          if (uVar6 == 1) {
            fVar19 = fVar17;
            fVar7 = fVar20;
          }
        }
      }
      else if (uVar6 == 3) {
        fVar7 = fVar20;
      }
      else {
        fVar19 = 0.0;
        fVar7 = 0.0;
        if (uVar6 == 2) {
          fVar19 = fVar17;
          fVar7 = fVar16;
        }
      }
      if (((fVar9 <= fVar7) && (fVar8 <= fVar19)) &&
         ((fVar11 + fVar7 <= fVar14 && (fVar10 + fVar19 <= fVar13)))) goto LAB_004c8a88;
    }
    lVar1 = 0xc;
    if (uVar3 != 0xffffffff) {
      lVar1 = 8;
    }
    uVar6 = *(uint *)((long)&DAT_00149d40 + lVar1);
    if (uVar6 != uVar3) {
      if ((int)uVar6 < 2) {
        fVar7 = fVar16;
        if (uVar6 != 0) {
          fVar18 = 0.0;
          fVar7 = 0.0;
          if (uVar6 == 1) {
            fVar18 = fVar17;
            fVar7 = fVar20;
          }
        }
      }
      else if (uVar6 == 3) {
        fVar7 = fVar20;
      }
      else {
        fVar18 = 0.0;
        fVar7 = 0.0;
        if (uVar6 == 2) {
          fVar18 = fVar17;
          fVar7 = fVar16;
        }
      }
      if ((((fVar9 <= fVar7) && (fVar8 <= fVar18)) && (fVar11 + fVar7 <= fVar14)) &&
         (fVar10 + fVar18 <= fVar13)) goto LAB_004c8a88;
    }
    if ((((uVar3 != 0xffffffff) && (uVar3 != 2)) &&
        ((fVar9 <= fVar16 && ((fVar8 <= fVar17 && (fVar11 + fVar16 <= fVar14)))))) &&
       (fVar10 + fVar17 <= fVar13)) {
      *param_3 = 2;
      return fVar16;
    }
  }
  if ((param_6 & 0xfffffffd) != 0) goto LAB_004c8c90;
  uVar3 = *param_3;
  fVar17 = *param_5;
  fVar20 = param_5[1];
  fVar18 = param_5[2];
  fVar16 = param_5[3];
  puVar2 = param_3;
  if (uVar3 == 0xffffffff) {
    puVar2 = &DAT_0017207c;
  }
  uVar6 = *puVar2;
  bVar4 = uVar6 == 0;
  fVar19 = fVar17;
  if (!bVar4) {
    fVar19 = fVar14;
  }
  bVar5 = uVar6 == 1;
  fVar21 = fVar18;
  if (!bVar5) {
    fVar21 = fVar9;
  }
  if (fVar11 <= fVar19 - fVar21 || 1 < uVar6) {
    fVar19 = fVar20;
    if (uVar6 != 2) {
      fVar19 = fVar13;
    }
    fVar21 = fVar16;
    if (uVar6 != 3) {
      fVar21 = fVar8;
    }
    if ((fVar19 - fVar21 < fVar10) && ((uVar6 & 0xfffffffe) == 2)) goto LAB_004c8b70;
    goto joined_r0x004c8ef4;
  }
LAB_004c8b70:
  uVar6 = (&DAT_0017207c)[uVar3 == 0xffffffff];
  if (uVar6 != uVar3) {
    fVar19 = fVar18;
    if (uVar3 == 0xffffffff) {
      fVar19 = fVar9;
    }
    if ((fVar11 <= fVar14 - fVar19) || (uVar3 == 0xffffffff)) {
      fVar19 = fVar8;
      if (uVar3 == 0xffffffff) {
        fVar19 = fVar16;
      }
      if ((fVar10 <= fVar13 - fVar19) || (uVar3 != 0xffffffff)) {
        bVar4 = false;
        bVar5 = uVar3 != 0xffffffff;
        goto joined_r0x004c8ef4;
      }
    }
  }
  lVar1 = 4;
  if (uVar3 == 0xffffffff) {
    lVar1 = 8;
  }
  uVar6 = *(uint *)((long)&DAT_0017207c + lVar1);
  if (uVar6 != uVar3) {
    fVar19 = fVar13;
    if (uVar3 == 0xffffffff) {
      fVar16 = fVar8;
      fVar19 = fVar20;
    }
    if (fVar10 <= fVar19 - fVar16) {
      bVar5 = false;
      goto LAB_004c8ef8;
    }
  }
  lVar1 = 8;
  if (uVar3 == 0xffffffff) {
    lVar1 = 0xc;
  }
  uVar6 = *(uint *)((long)&DAT_0017207c + lVar1);
  if (uVar6 != uVar3) {
    fVar16 = fVar14;
    if (uVar3 == 0xffffffff) {
      fVar16 = fVar17;
    }
    if ((fVar11 <= fVar16 - fVar9) || (uVar3 != 0xffffffff)) {
      bVar4 = uVar3 == 0xffffffff;
      if (bVar4) {
        fVar20 = fVar13;
      }
      if (fVar10 <= fVar20 - fVar8) {
        bVar5 = false;
      }
      else {
        bVar5 = false;
        if (uVar3 != 0xffffffff) goto LAB_004c8c5c;
      }
joined_r0x004c8ef4:
      if (!bVar4) {
LAB_004c8ef8:
        if (bVar5) {
          *param_3 = uVar6;
          if (fVar18 < fVar9) {
            fVar18 = fVar9;
          }
          return fVar18;
        }
        *param_3 = uVar6;
        if (fVar12 < fVar9) {
          fVar12 = fVar9;
        }
        return fVar12;
      }
      goto LAB_004c8dd8;
    }
  }
LAB_004c8c5c:
  if (((uVar3 == 0xffffffff) || (uVar3 == 0)) || (fVar17 - fVar9 < fVar11)) {
LAB_004c8c90:
    *param_3 = 0xffffffff;
    if (param_6 == 2) {
      return fVar15 + 2.0;
    }
    fVar18 = fVar11 + *param_1;
    if (fVar14 <= fVar11 + *param_1) {
      fVar18 = fVar14;
    }
    fVar8 = fVar18 - fVar11;
    if (fVar18 - fVar11 < fVar9) {
      fVar8 = fVar9;
    }
    return fVar8;
  }
  uVar6 = 0;
LAB_004c8dd8:
  *param_3 = uVar6;
  fVar18 = fVar17 - fVar11;
  if (fVar17 - fVar11 < fVar9) {
    fVar18 = fVar9;
  }
  return fVar18;
}

