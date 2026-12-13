// function: FUN_00471094
// address: 0x471094
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00471094(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  size_t __n;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  size_t __n_00;
  undefined8 *__dest;
  undefined1 auVar12 [16];
  
  uVar4 = param_1[2];
  __dest = (undefined8 *)*param_1;
  if ((ulong)((long)(uVar4 - (long)__dest) >> 3) < param_4) {
    if (__dest != (undefined8 *)0x0) {
      param_1[1] = __dest;
      free(__dest);
      uVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 >> 0x3d == 0) {
      uVar6 = (long)uVar4 >> 2;
      if ((ulong)((long)uVar4 >> 2) <= param_4) {
        uVar6 = param_4;
      }
      if (0x7ffffffffffffff7 < uVar4) {
        uVar6 = 0x1fffffffffffffff;
      }
      if (uVar6 >> 0x3d == 0) {
        __dest = (undefined8 *)FUN_00860984(uVar6 * 8);
        __n_00 = param_3 - (long)param_2;
        *param_1 = __dest;
        param_1[1] = __dest;
        param_1[2] = __dest + uVar6;
        puVar2 = __dest;
        if (__n_00 != 0) {
          puVar2 = memcpy(__dest,param_2,__n_00);
        }
        goto LAB_004711a0;
      }
    }
    FUN_004711c4(param_1);
    auVar12 = FUN_001f47d0("vector");
    plVar3 = auVar12._0_8_;
    lVar5 = plVar3[4];
    if ((ulong)(lVar5 * 3) >> 2 <= (ulong)plVar3[5]) {
      if (plVar3[5] != 0) {
        uVar4 = *auVar12._8_8_;
        uVar6 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
        uVar6 = (uVar4 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
        uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >>
                ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
        if ((*(ulong *)(plVar3[3] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1) != 0)
        {
          do {
            if (*(ulong *)(*plVar3 + uVar6 * 0x40) == uVar4) goto LAB_004712b0;
            uVar6 = uVar6 + 1 & lVar5 - 1U;
          } while ((*(ulong *)(plVar3[3] + (uVar6 >> 3 & 0x1ffffffffffffff8)) >> (uVar6 & 0x3f) & 1)
                   != 0);
        }
      }
      FUN_004717e4(plVar3);
      lVar5 = plVar3[4];
    }
LAB_004712b0:
    uVar4 = *auVar12._8_8_;
    lVar8 = plVar3[3];
    uVar6 = ((ulong)(uint)((int)uVar4 << 3) + 8 ^ uVar4 >> 0x20) * -0x622015f714c7d297;
    uVar6 = (uVar4 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
    uVar6 = (uVar6 ^ uVar6 >> 0x2f) * -0x6b622cb0470b6a63 >> ((ulong)*(byte *)(plVar3 + 6) & 0x3f);
    uVar9 = uVar6 >> 6;
    uVar11 = 1L << (uVar6 & 0x3f);
    lVar7 = *plVar3;
    uVar10 = *(ulong *)(lVar8 + uVar9 * 8);
    if ((uVar11 & uVar10) != 0) {
      do {
        if (*(ulong *)(lVar7 + uVar6 * 0x40) == uVar4) goto LAB_00471370;
        uVar6 = uVar6 + 1 & lVar5 - 1U;
        uVar9 = uVar6 >> 6;
        uVar11 = 1L << (uVar6 & 0x3f);
        uVar10 = *(ulong *)(lVar8 + uVar9 * 8);
      } while ((uVar10 & uVar11) != 0);
    }
    puVar1 = (ulong *)(lVar7 + uVar6 * 0x40);
    *(ulong *)(lVar8 + uVar9 * 8) = uVar10 | uVar11;
    *puVar1 = uVar4;
    *(undefined1 *)(puVar1 + 7) = 0x40;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[5] = 0;
    lVar7 = *plVar3;
    plVar3[5] = plVar3[5] + 1;
LAB_00471370:
    return (undefined8 *)(lVar7 + uVar6 * 0x40 + 8);
  }
  __n = (long)param_1[1] - (long)__dest;
  puVar2 = param_1;
  if ((ulong)((long)__n >> 3) < param_4) {
    if ((undefined8 *)param_1[1] != __dest) {
      puVar2 = memmove(__dest,param_2,__n);
      __dest = (undefined8 *)param_1[1];
    }
    __n_00 = param_3 - (long)((long)param_2 + __n);
    if (__n_00 == 0) goto LAB_004711a0;
    param_2 = (void *)((long)param_2 + __n);
  }
  else {
    __n_00 = param_3 - (long)param_2;
    if (__n_00 == 0) goto LAB_004711a0;
  }
  puVar2 = memmove(__dest,param_2,__n_00);
LAB_004711a0:
  param_1[1] = (long)__dest + __n_00;
  return puVar2;
}

