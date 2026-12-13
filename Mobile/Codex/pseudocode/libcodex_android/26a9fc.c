// function: FUN_0026a9fc
// address: 0x26a9fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0026a9fc(ulong *param_1,void *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong *puVar5;
  void *__ptr;
  ulong uVar6;
  void *__dest;
  undefined1 auVar7 [16];
  
  uVar6 = *param_1 & 0xfffffffffffffffe;
  if (param_3 < uVar6) {
    __dest = (void *)param_1[2];
    param_1[1] = param_3;
    if (param_3 != 0) {
      memmove(__dest,param_2,param_3);
    }
  }
  else {
    if (-uVar6 - 9 < (param_3 - uVar6) + 1) {
      auVar7 = FUN_001f3b50(param_1);
      plVar4 = auVar7._0_8_;
      plVar4[0x1d] = 0;
      plVar4[0x17] = (long)&PTR_FUN_008711e0;
      *plVar4 = (long)&PTR_FUN_00871228;
      plVar4[1] = 0;
      plVar4[0x17] = (long)&PTR_FUN_00871250;
      lVar1 = (long)plVar4 + *(long *)(*plVar4 + -0x18);
      FUN_0081e7b0(lVar1,plVar4 + 2);
      *(undefined8 *)(lVar1 + 0x88) = 0;
      *(undefined4 *)(lVar1 + 0x90) = 0xffffffff;
      *plVar4 = (long)&PTR_FUN_008711b8;
      plVar4[0x17] = (long)&PTR_FUN_008711e0;
      FUN_0081fb88(plVar4 + 2);
      puVar5 = (ulong *)FUN_0081fae4(plVar4 + 2,auVar7._8_8_,(uint)param_3 | 8);
      if (puVar5 == (ulong *)0x0) {
        lVar1 = (long)plVar4 + *(long *)(*plVar4 + -0x18);
        puVar5 = (ulong *)FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | 4);
      }
      return puVar5;
    }
    __ptr = (void *)param_1[2];
    if ((*param_1 & 1) == 0) {
      __ptr = (void *)((long)param_1 + 1);
    }
    if (uVar6 - 1 < 0x7ffffffffffffff3) {
      uVar6 = (uVar6 - 1) * 2;
      uVar2 = param_3;
      if (param_3 <= uVar6) {
        uVar2 = uVar6;
      }
      uVar3 = 0x19;
      if ((uVar2 | 7) != 0x17) {
        uVar3 = (uVar2 | 7) + 1;
      }
      uVar6 = 0x17;
      if (0x16 < uVar2) {
        uVar6 = uVar3;
      }
      __dest = (void *)FUN_00860984(uVar6);
    }
    else {
      uVar6 = 0xfffffffffffffff7;
      __dest = (void *)FUN_00860984(0xfffffffffffffff7);
    }
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
    }
    free(__ptr);
    param_1[1] = param_3;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar6 | 1;
  }
  *(undefined1 *)((long)__dest + param_3) = 0;
  return param_1;
}

