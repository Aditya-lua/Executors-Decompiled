// function: FUN_004cfdc8
// address: 0x4cfdc8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cfdc8(float param_1,long param_2,float *param_3,float *param_4,uint param_5)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar5 = param_5;
  if (0.5 <= param_1) {
    uVar5 = param_5 | 0xf0;
    if ((param_5 & 0x1f0) != 0) {
      uVar5 = param_5;
    }
    fVar8 = 0.5;
    if (((uVar5 ^ 0xffffffff) & 0xc0) != 0 && ((uVar5 ^ 0xffffffff) & 0x30) != 0) {
      fVar8 = 1.0;
    }
    fVar8 = fVar8 * ABS(*param_4 - *param_3) + -1.0;
    if (fVar8 <= param_1) {
      param_1 = fVar8;
    }
    fVar8 = 0.5;
    if (((uVar5 ^ 0xffffffff) & 0xa0) != 0 && ((uVar5 ^ 0xffffffff) & 0x50) != 0) {
      fVar8 = 1.0;
    }
    fVar8 = fVar8 * ABS(param_4[1] - param_3[1]) + -1.0;
    if (fVar8 <= param_1) {
      param_1 = fVar8;
    }
  }
  if ((param_1 < 0.5) || ((uVar5 & 0x1f0) == 0x100)) {
    iVar6 = *(int *)(param_2 + 0x50);
    if (iVar6 == *(int *)(param_2 + 0x54)) {
      if (iVar6 == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = iVar6 + iVar6 / 2;
      }
      if ((int)uVar5 <= (int)(iVar6 + 1U)) {
        uVar5 = iVar6 + 1U;
      }
      pvVar4 = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar6 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar4;
      *(uint *)(param_2 + 0x54) = uVar5;
    }
    else {
      pvVar4 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar4 + (long)iVar6 * 8) = *(undefined8 *)param_3;
    iVar2 = *(int *)(param_2 + 0x50);
    iVar6 = iVar2 + 1;
    *(int *)(param_2 + 0x50) = iVar6;
    fVar8 = *param_4;
    fVar10 = param_3[1];
    if (iVar6 == *(int *)(param_2 + 0x54)) {
      uVar5 = iVar2 + 2;
      if (iVar6 == 0) {
        uVar7 = 8;
      }
      else {
        uVar7 = iVar6 + iVar6 / 2;
      }
      if ((int)uVar7 <= (int)uVar5) {
        uVar7 = uVar5;
      }
      pvVar4 = (void *)FUN_0049b3c4(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar6 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar4;
      *(uint *)(param_2 + 0x54) = uVar7;
    }
    else {
      pvVar4 = *(void **)(param_2 + 0x58);
    }
    pfVar1 = (float *)((long)pvVar4 + (long)iVar6 * 8);
    *pfVar1 = fVar8;
    pfVar1[1] = fVar10;
    iVar2 = *(int *)(param_2 + 0x50);
    iVar6 = iVar2 + 1;
    *(int *)(param_2 + 0x50) = iVar6;
    if (iVar6 == *(int *)(param_2 + 0x54)) {
      uVar5 = iVar2 + 2;
      if (iVar6 == 0) {
        uVar7 = 8;
      }
      else {
        uVar7 = iVar6 + iVar6 / 2;
      }
      if ((int)uVar7 <= (int)uVar5) {
        uVar7 = uVar5;
      }
      pvVar4 = (void *)FUN_0049b3c4(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar6 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar4;
      *(uint *)(param_2 + 0x54) = uVar7;
    }
    else {
      pvVar4 = *(void **)(param_2 + 0x58);
    }
    *(undefined8 *)((long)pvVar4 + (long)iVar6 * 8) = *(undefined8 *)param_4;
    iVar2 = *(int *)(param_2 + 0x50);
    iVar6 = iVar2 + 1;
    *(int *)(param_2 + 0x50) = iVar6;
    fVar8 = *param_3;
    fVar10 = param_4[1];
    if (iVar6 == *(int *)(param_2 + 0x54)) {
      uVar5 = iVar2 + 2;
      if (iVar6 == 0) {
        uVar7 = 8;
      }
      else {
        uVar7 = iVar6 + iVar6 / 2;
      }
      if ((int)uVar7 <= (int)uVar5) {
        uVar7 = uVar5;
      }
      pvVar4 = (void *)FUN_0049b3c4(-(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3
                                   );
      if (*(void **)(param_2 + 0x58) != (void *)0x0) {
        memcpy(pvVar4,*(void **)(param_2 + 0x58),(long)*(int *)(param_2 + 0x50) << 3);
        FUN_0049b670(*(undefined8 *)(param_2 + 0x58));
      }
      iVar6 = *(int *)(param_2 + 0x50);
      *(void **)(param_2 + 0x58) = pvVar4;
      *(uint *)(param_2 + 0x54) = uVar7;
    }
    else {
      pvVar4 = *(void **)(param_2 + 0x58);
    }
    pfVar1 = (float *)((long)pvVar4 + (long)iVar6 * 8);
    *pfVar1 = fVar8;
    pfVar1[1] = fVar10;
    *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
  }
  else {
    fVar8 = 0.0;
    if ((uVar5 & 0x10) != 0) {
      fVar8 = param_1;
    }
    fVar10 = 0.0;
    if ((uVar5 & 0x20) != 0) {
      fVar10 = param_1;
    }
    fVar9 = 0.0;
    if ((uVar5 & 0x80) != 0) {
      fVar9 = param_1;
    }
    fVar11 = 0.0;
    if ((uVar5 & 0x40) != 0) {
      fVar11 = param_1;
    }
    local_70 = CONCAT44(fVar8 + (float)((ulong)*(undefined8 *)param_3 >> 0x20),
                        fVar8 + (float)*(undefined8 *)param_3);
    FUN_004cf7e8(fVar8,param_2,&local_70,6,9);
    local_70 = CONCAT44(fVar10 + param_3[1],*param_4 - fVar10);
    FUN_004cf7e8(fVar10,param_2,&local_70,9,0xc);
    local_70 = CONCAT44((float)((ulong)*(undefined8 *)param_4 >> 0x20) - fVar9,
                        (float)*(undefined8 *)param_4 - fVar9);
    FUN_004cf7e8(param_2,&local_70,0,3);
    local_70 = CONCAT44(param_4[1] - fVar11,fVar11 + *param_3);
    FUN_004cf7e8(fVar11,param_2,&local_70,3,6);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

