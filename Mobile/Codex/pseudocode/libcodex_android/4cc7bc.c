// function: FUN_004cc7bc
// address: 0x4cc7bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */

void FUN_004cc7bc(int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long *__dest;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  void *__dest_00;
  int iVar14;
  size_t sVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  
  if (param_1[1] < 2) {
    return;
  }
  if (*param_1 == 0) {
LAB_004cc8a4:
    uVar7 = *param_2;
  }
  else {
    uVar19 = *(undefined8 *)param_2;
    puVar4 = (undefined8 *)(*(long *)(param_1 + 4) + (long)*param_1 * 0x20);
    puVar4[1] = *(undefined8 *)(param_2 + 2);
    *puVar4 = uVar19;
    uVar19 = *(undefined8 *)(param_2 + 4);
    lVar8 = *(long *)(param_1 + 4) + (long)*param_1 * 0x20;
    *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar8 + 0x10) = uVar19;
    *param_1 = 0;
    uVar19 = **(undefined8 **)(param_1 + 4);
    *(undefined8 *)(param_2 + 2) = (*(undefined8 **)(param_1 + 4))[1];
    *(undefined8 *)param_2 = uVar19;
    uVar19 = *(undefined8 *)(*(long *)(param_1 + 4) + 0x10);
    *(undefined8 *)(param_2 + 6) = *(undefined8 *)(*(long *)(param_1 + 4) + 0x18);
    *(undefined8 *)(param_2 + 4) = uVar19;
    *(long *)(param_2 + 0x12) = *(long *)(param_2 + 6) + (long)(int)param_2[4] * 2;
    if (*param_2 == 0) {
LAB_004cc89c:
      FUN_004ccd1c(param_2);
      goto LAB_004cc8a4;
    }
    lVar8 = *(long *)(param_2 + 2) + (long)(int)*param_2 * 0x48;
    plVar16 = (long *)(lVar8 + -0x48);
    if (plVar16 == (long *)0x0) goto LAB_004cc89c;
    if (*(int *)(lVar8 + -0x20) != 0) {
      if ((((*plVar16 == *(long *)(param_2 + 0x18) &&
            *(long *)(lVar8 + -0x40) == *(long *)(param_2 + 0x1a)) &&
           *(long *)(lVar8 + -0x38) == *(long *)(param_2 + 0x1c)) &&
          *(long *)(lVar8 + -0x30) == *(long *)(param_2 + 0x1e)) &&
          *(uint *)(lVar8 + -0x28) == param_2[0x20]) goto LAB_004cc8a4;
      goto LAB_004cc89c;
    }
    uVar22 = *(undefined8 *)(param_2 + 0x1a);
    lVar9 = *(long *)(param_2 + 0x18);
    uVar20 = *(undefined8 *)(param_2 + 0x1e);
    uVar19 = *(undefined8 *)(param_2 + 0x1c);
    *(uint *)(lVar8 + -0x28) = param_2[0x20];
    *(undefined8 *)(lVar8 + -0x40) = uVar22;
    *plVar16 = lVar9;
    *(undefined8 *)(lVar8 + -0x30) = uVar20;
    *(undefined8 *)(lVar8 + -0x38) = uVar19;
    uVar7 = *param_2;
  }
  if (0 < (int)uVar7) {
    uVar6 = uVar7;
    do {
      lVar8 = *(long *)(param_2 + 2) + (ulong)uVar6 * 0x48;
      uVar7 = uVar6;
      if ((*(int *)(lVar8 + -0x20) != 0) || (*(long *)(lVar8 + -0x18) != 0)) break;
      uVar7 = uVar6 - 1;
      *param_2 = uVar7;
      bVar1 = 0 < (int)uVar6;
      uVar6 = uVar7;
    } while (uVar7 != 0 && bVar1);
  }
  if (param_1[1] < 1) {
LAB_004cc928:
    iVar14 = 0;
    iVar13 = 0;
    uVar6 = param_2[1];
    if ((int)uVar7 <= (int)uVar6) goto LAB_004cc940;
LAB_004ccb1c:
    if (uVar6 == 0) {
      uVar6 = 8;
    }
    else {
      uVar6 = uVar6 + (int)uVar6 / 2;
    }
    if ((int)uVar6 <= (int)uVar7) {
      uVar6 = uVar7;
    }
    pvVar5 = (void *)FUN_0049b3c4((long)(int)uVar6 * 0x48);
    if (*(void **)(param_2 + 2) != (void *)0x0) {
      memcpy(pvVar5,*(void **)(param_2 + 2),(long)(int)*param_2 * 0x48);
      FUN_0049b670(*(undefined8 *)(param_2 + 2));
    }
    *(void **)(param_2 + 2) = pvVar5;
    *param_2 = uVar7;
    param_2[1] = uVar6;
    uVar6 = param_2[5];
    uVar17 = param_2[4] + iVar14;
    if ((int)uVar17 <= (int)uVar6) goto LAB_004ccb84;
  }
  else {
    if ((int)uVar7 < 1) {
      plVar16 = (long *)0x0;
      iVar12 = 0;
    }
    else {
      lVar8 = *(long *)(param_2 + 2) + (ulong)uVar7 * 0x48;
      plVar16 = (long *)(lVar8 + -0x48);
      if (plVar16 == (long *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(lVar8 + -0x20) + *(int *)(lVar8 + -0x24);
      }
    }
    if (param_1[1] == 1) goto LAB_004cc928;
    iVar13 = 0;
    iVar14 = 0;
    lVar8 = 1;
    do {
      puVar2 = (uint *)(*(long *)(param_1 + 4) + lVar8 * 0x20);
      uVar7 = *puVar2;
      uVar6 = uVar7 - 1;
      if ((int)uVar7 < 1) {
LAB_004cc9f0:
        uVar6 = puVar2[4];
      }
      else {
        lVar9 = *(long *)(puVar2 + 2) + (ulong)uVar7 * 0x48;
        if ((*(int *)(lVar9 + -0x20) == 0) && (*(long *)(lVar9 + -0x18) == 0)) {
          *puVar2 = uVar6;
          uVar7 = uVar6;
          if (uVar6 == 0) goto LAB_004ccacc;
LAB_004cca40:
          uVar7 = uVar6;
          if (plVar16 == (long *)0x0) goto LAB_004ccacc;
          __dest = *(long **)(puVar2 + 2);
          if ((((((*plVar16 == *__dest && plVar16[1] == __dest[1]) && plVar16[2] == __dest[2]) &&
                plVar16[3] == __dest[3]) && (int)plVar16[4] == (int)__dest[4]) && (plVar16[6] == 0))
             && (__dest[6] == 0)) {
            *(int *)(plVar16 + 5) = (int)plVar16[5] + (int)__dest[5];
            iVar12 = (int)__dest[5] + iVar12;
            memmove(__dest,__dest + 9,(ulong)uVar6 * 0x48 - 0x48);
            uVar7 = *puVar2;
            *puVar2 = uVar7 - 1;
            uVar7 = uVar7 - 1;
            goto LAB_004ccacc;
          }
        }
        else {
          uVar6 = uVar7;
          if (uVar7 != 0) goto LAB_004cca40;
LAB_004ccacc:
          if ((int)uVar7 < 1) goto LAB_004cc9f0;
        }
        uVar6 = puVar2[4];
        uVar10 = (ulong)uVar7;
        piVar11 = (int *)(*(long *)(puVar2 + 2) + 0x28);
        plVar16 = (long *)(*(long *)(puVar2 + 2) + (ulong)uVar7 * 0x48 + -0x48);
        do {
          iVar3 = *piVar11;
          uVar10 = uVar10 - 1;
          piVar11[-1] = iVar12;
          piVar11 = piVar11 + 0x12;
          iVar12 = iVar3 + iVar12;
        } while (uVar10 != 0);
      }
      lVar8 = lVar8 + 1;
      iVar13 = uVar7 + iVar13;
      iVar14 = uVar6 + iVar14;
    } while (lVar8 < param_1[1]);
    uVar6 = param_2[1];
    uVar7 = *param_2 + iVar13;
    if ((int)uVar6 < (int)uVar7) goto LAB_004ccb1c;
LAB_004cc940:
    uVar6 = param_2[5];
    *param_2 = uVar7;
    uVar17 = param_2[4] + iVar14;
    if ((int)uVar17 <= (int)uVar6) {
LAB_004ccb84:
      iVar12 = param_1[1];
      param_2[4] = uVar17;
      pvVar5 = (void *)(*(long *)(param_2 + 6) + (long)(int)uVar17 * 2 + (long)iVar14 * -2);
      goto joined_r0x004cc9bc;
    }
  }
  if (uVar6 == 0) {
    uVar6 = 8;
  }
  else {
    uVar6 = uVar6 + (int)uVar6 / 2;
  }
  if ((int)uVar6 <= (int)uVar17) {
    uVar6 = uVar17;
  }
  pvVar5 = (void *)FUN_0049b3c4(-(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1);
  if (*(void **)(param_2 + 6) != (void *)0x0) {
    memcpy(pvVar5,*(void **)(param_2 + 6),(long)(int)param_2[4] << 1);
    FUN_0049b670(*(undefined8 *)(param_2 + 6));
  }
  uVar7 = *param_2;
  *(void **)(param_2 + 6) = pvVar5;
  param_2[5] = uVar6;
  iVar12 = param_1[1];
  param_2[4] = uVar17;
  pvVar5 = (void *)((long)pvVar5 + (long)iVar14 * -2 + (long)(int)uVar17 * 2);
joined_r0x004cc9bc:
  if (iVar12 < 2) {
    *(void **)(param_2 + 0x12) = pvVar5;
  }
  else {
    lVar9 = 0;
    lVar8 = 1;
    __dest_00 = (void *)(*(long *)(param_2 + 2) + (long)(int)uVar7 * 0x48 + (long)iVar13 * -0x48);
    do {
      lVar18 = *(long *)(param_1 + 4);
      lVar21 = lVar18 + lVar9;
      if (*(int *)(lVar21 + 0x20) != 0) {
        sVar15 = (long)*(int *)(lVar21 + 0x20) * 0x48;
        memcpy(__dest_00,*(void **)(lVar21 + 0x28),sVar15);
        __dest_00 = (void *)((long)__dest_00 + sVar15);
      }
      if (*(int *)(lVar21 + 0x30) != 0) {
        sVar15 = (long)*(int *)(lVar21 + 0x30) * 2;
        memcpy(pvVar5,*(void **)(lVar18 + lVar9 + 0x38),sVar15);
        pvVar5 = (void *)((long)pvVar5 + sVar15);
      }
      lVar8 = lVar8 + 1;
      lVar9 = lVar9 + 0x20;
    } while (lVar8 < param_1[1]);
    uVar7 = *param_2;
    *(void **)(param_2 + 0x12) = pvVar5;
  }
  if ((uVar7 == 0) || (*(long *)(*(long *)(param_2 + 2) + (long)(int)uVar7 * 0x48 + -0x18) != 0)) {
    FUN_004ccd1c(param_2);
    lVar8 = *(long *)(param_2 + 2) + (long)(int)*param_2 * 0x48;
    iVar12 = *(int *)(lVar8 + -0x20);
  }
  else {
    lVar8 = *(long *)(param_2 + 2) + (long)(int)uVar7 * 0x48;
    iVar12 = *(int *)(lVar8 + -0x20);
  }
  plVar16 = (long *)(lVar8 + -0x48);
  if (iVar12 == 0) {
    lVar18 = *(long *)(param_2 + 0x1a);
    lVar21 = *(long *)(param_2 + 0x18);
    lVar9 = *(long *)(param_2 + 0x1e);
    lVar8 = *(long *)(param_2 + 0x1c);
    *(uint *)(plVar16 + 4) = param_2[0x20];
    plVar16[1] = lVar18;
    *plVar16 = lVar21;
    plVar16[3] = lVar9;
    plVar16[2] = lVar8;
  }
  else if ((((*plVar16 != *(long *)(param_2 + 0x18) || plVar16[1] != *(long *)(param_2 + 0x1a)) ||
            plVar16[2] != *(long *)(param_2 + 0x1c)) || plVar16[3] != *(long *)(param_2 + 0x1e)) ||
           *(uint *)(plVar16 + 4) != param_2[0x20]) {
    FUN_004ccd1c(param_2);
  }
  param_1[1] = 1;
  return;
}

