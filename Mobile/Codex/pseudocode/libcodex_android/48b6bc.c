// function: FUN_0048b6bc
// address: 0x48b6bc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048b6bc(long *param_1,long *param_2,ulong param_3)

{
  bool bVar1;
  ulong *puVar2;
  char cVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  void *__src;
  size_t sVar9;
  void *pvVar10;
  size_t __n;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_2[1];
  cVar3 = DAT_00883340;
LAB_0048b744:
  puVar5 = (ulong *)*param_2;
  if (cVar3 == '\0') {
    if (puVar8 == puVar5) {
      return;
    }
  }
  else if (puVar8 == puVar5 + param_3 * 7) goto LAB_0048b818;
  puVar5 = puVar8 + -7;
  if ((char)puVar8[-1] == '\0') {
    puVar2 = (ulong *)FUN_0048780c(param_1,puVar5);
    cVar3 = DAT_00883340;
    uVar7 = puVar8[-5];
    uVar6 = puVar8[-6];
    uVar12 = puVar8[-3];
    uVar11 = puVar8[-4];
    puVar2[4] = puVar8[-2];
    puVar2[1] = uVar7;
    *puVar2 = uVar6;
    puVar2[3] = uVar12;
    puVar2[2] = uVar11;
    puVar8 = puVar5;
  }
  else {
    puVar8 = puVar5;
    if (param_1[5] != 0) {
      uVar6 = *puVar5;
      uVar7 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
      uVar7 = (uVar6 >> 0x20 ^ uVar7 >> 0x2f ^ uVar7) * -0x622015f714c7d297;
      uVar7 = (uVar7 ^ uVar7 >> 0x2f) * -0x6b622cb0470b6a63 >>
              ((ulong)*(byte *)(param_1 + 6) & 0x3f);
      if ((*(ulong *)(param_1[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1) != 0) {
        do {
          puVar8 = (ulong *)(*param_1 + uVar7 * 0x30);
          if (*puVar8 == uVar6) {
            *(undefined4 *)(puVar8 + 1) = 0;
            puVar8 = puVar5;
            goto LAB_0048b744;
          }
          uVar7 = uVar7 + 1 & param_1[4] - 1U;
        } while ((*(ulong *)(param_1[3] + (uVar7 >> 3 & 0x1ffffffffffffff8)) >> (uVar7 & 0x3f) & 1)
                 != 0);
        puVar8 = puVar5;
      }
    }
  }
  goto LAB_0048b744;
LAB_0048b818:
  lVar4 = param_2[1] - (long)puVar5 >> 3;
  bVar1 = param_3 < (ulong)(lVar4 * 0x6db6db6db6db6db7);
  param_3 = param_3 + lVar4 * -0x6db6db6db6db6db7;
  if (bVar1 || param_3 == 0) {
    if (bVar1) {
      param_2[1] = (long)puVar8;
    }
    return;
  }
  pvVar10 = (void *)param_2[1];
  if ((ulong)((param_2[2] - (long)pvVar10 >> 3) * 0x6db6db6db6db6db7) < param_3) {
    __src = (void *)*param_2;
    sVar9 = (long)pvVar10 - (long)__src;
    uVar6 = ((long)sVar9 >> 3) * 0x6db6db6db6db6db7 + param_3;
    if (0x492492492492492 < uVar6) {
      FUN_0048c5c0(param_2);
LAB_0048c5bc:
      FUN_00266a44();
      pvVar10 = (void *)FUN_001f47d0("vector");
      FUN_0048ba44();
      free(pvVar10);
      return;
    }
    lVar4 = param_2[2] - (long)__src >> 3;
    uVar7 = lVar4 * -0x2492492492492492;
    if (uVar7 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x249249249249248 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
      uVar7 = 0x492492492492492;
    }
    if (uVar7 == 0) {
      lVar4 = 0;
    }
    else {
      if (0x492492492492492 < uVar7) goto LAB_0048c5bc;
      lVar4 = FUN_00860984(uVar7 * 0x38);
    }
    pvVar10 = (void *)(lVar4 + ((long)sVar9 >> 3) * 8);
    __n = ((param_3 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
    memset(pvVar10,0,__n);
    memcpy((void *)((long)pvVar10 - sVar9),__src,sVar9);
    *param_2 = (long)((long)pvVar10 - sVar9);
    param_2[1] = (long)pvVar10 + __n;
    param_2[2] = lVar4 + uVar7 * 0x38;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_3 != 0) {
      sVar9 = ((param_3 * 0x38 - 0x38) / 0x38) * 0x38 + 0x38;
      memset(pvVar10,0,sVar9);
      pvVar10 = (void *)((long)pvVar10 + sVar9);
    }
    param_2[1] = (long)pvVar10;
  }
  return;
}

