// function: FUN_004720f0
// address: 0x4720f0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004720f0(undefined8 *param_1,undefined8 *param_2,byte param_3,int param_4)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  void *__dest;
  byte *pbVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  void *__src;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  undefined8 *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = param_1[0xf3];
  local_70 = param_2;
  if (uVar10 < 200) {
    plVar11 = (long *)param_1[0xd1];
    if (plVar11 < (long *)param_1[0xd2]) {
      plVar13 = plVar11 + 1;
      *plVar11 = (long)param_2;
    }
    else {
      __src = (void *)param_1[0xd0];
      lVar12 = (long)plVar11 - (long)__src >> 3;
      uVar1 = lVar12 + 1;
      if (uVar1 >> 0x3d != 0) goto LAB_0047229c;
      uVar8 = (long)param_1[0xd2] - (long)__src;
      uVar9 = (long)uVar8 >> 2;
      if (uVar9 <= uVar1) {
        uVar9 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar8) {
        uVar9 = 0x1fffffffffffffff;
      }
      if (uVar9 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3d != 0) goto LAB_004722b0;
        __dest = (void *)FUN_00860984(uVar9 << 3);
      }
      plVar2 = (long *)((long)__dest + lVar12 * 8);
      plVar13 = plVar2 + 1;
      *plVar2 = (long)param_2;
      memcpy(__dest,__src,(long)plVar11 - (long)__src);
      param_1[0xd0] = __dest;
      param_1[0xd1] = plVar13;
      param_1[0xd2] = (void *)((long)__dest + uVar9 * 8);
      if (__src != (void *)0x0) {
        free(__src);
        uVar10 = param_1[0xf3];
      }
    }
    param_1[0xd1] = plVar13;
    param_1[0xf3] = uVar10 + 1;
    pbVar6 = (byte *)FUN_00474058(param_1 + 0x14,&local_70);
    uVar7 = *param_1;
    *pbVar6 = param_3;
    pbVar6[1] = 1;
    iVar5 = FUN_0046337c(uVar7);
    iVar3 = iVar5;
    if (param_4 != -1) {
      iVar3 = param_4;
    }
    *(int *)(pbVar6 + 4) = iVar5;
    *(int *)(pbVar6 + 8) = iVar3;
    iVar3 = *(int *)((long)param_1 + (ulong)param_3 * 4 + 0x818);
    *(byte *)((long)param_1 + (ulong)param_3 + 0x698) = pbVar6[2];
    *(int *)((long)param_1 + (ulong)param_3 * 4 + 0x818) = iVar3 + 1;
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
  }
  else {
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_004722c4;
    FUN_0046d2c8(param_2 + 1,"Out of local registers when trying to allocate %s: exceeded limit %d",
                 *param_2,200);
LAB_0047229c:
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_004722c4;
    FUN_0045c594();
LAB_004722b0:
    if (*(long *)(lVar4 + 0x28) == local_68) {
      FUN_00266a44();
    }
  }
LAB_004722c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

