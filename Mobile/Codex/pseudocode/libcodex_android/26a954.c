// function: FUN_0026a954
// address: 0x26a954
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0026a954(ulong *param_1,void *param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long *plVar4;
  ulong *puVar5;
  void *__ptr;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  if (param_3 < 0x17) {
    pvVar6 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)param_3 << 1);
    if (param_3 != 0) {
      memmove(pvVar6,param_2,param_3);
    }
  }
  else {
    if (0xfffffffffffffff6 < param_3) {
      auVar8 = FUN_001f3b50(param_1);
      puVar5 = auVar8._0_8_;
      uVar7 = *puVar5 & 0xfffffffffffffffe;
      if (param_3 < uVar7) {
        pvVar6 = (void *)puVar5[2];
        puVar5[1] = param_3;
        if (param_3 != 0) {
          memmove(pvVar6,auVar8._8_8_,param_3);
        }
      }
      else {
        if (-uVar7 - 9 < (param_3 - uVar7) + 1) {
          auVar8 = FUN_001f3b50(puVar5);
          plVar4 = auVar8._0_8_;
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
          puVar5 = (ulong *)FUN_0081fae4(plVar4 + 2,auVar8._8_8_,(uint)param_3 | 8);
          if (puVar5 == (ulong *)0x0) {
            lVar1 = (long)plVar4 + *(long *)(*plVar4 + -0x18);
            puVar5 = (ulong *)FUN_0081e6d0(lVar1,*(uint *)(lVar1 + 0x20) | 4);
          }
          return puVar5;
        }
        __ptr = (void *)puVar5[2];
        if ((*puVar5 & 1) == 0) {
          __ptr = (void *)((long)puVar5 + 1);
        }
        if (uVar7 - 1 < 0x7ffffffffffffff3) {
          uVar7 = (uVar7 - 1) * 2;
          uVar2 = param_3;
          if (param_3 <= uVar7) {
            uVar2 = uVar7;
          }
          uVar3 = 0x19;
          if ((uVar2 | 7) != 0x17) {
            uVar3 = (uVar2 | 7) + 1;
          }
          uVar7 = 0x17;
          if (0x16 < uVar2) {
            uVar7 = uVar3;
          }
          pvVar6 = (void *)FUN_00860984(uVar7);
        }
        else {
          uVar7 = 0xfffffffffffffff7;
          pvVar6 = (void *)FUN_00860984(0xfffffffffffffff7);
        }
        if (param_3 != 0) {
          memcpy(pvVar6,auVar8._8_8_,param_3);
        }
        free(__ptr);
        puVar5[1] = param_3;
        puVar5[2] = (ulong)pvVar6;
        *puVar5 = uVar7 | 1;
      }
      *(undefined1 *)((long)pvVar6 + param_3) = 0;
      return puVar5;
    }
    uVar7 = param_3;
    if (param_3 < 0x2d) {
      uVar7 = 0x2c;
    }
    pvVar6 = (void *)FUN_00860984((uVar7 | 7) + 1);
    memcpy(pvVar6,param_2,param_3);
    param_1[1] = param_3;
    param_1[2] = (ulong)pvVar6;
    *param_1 = (uVar7 | 7) + 2;
  }
  *(undefined1 *)((long)pvVar6 + param_3) = 0;
  return param_1;
}

