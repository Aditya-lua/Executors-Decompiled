// function: FUN_002a9f80
// address: 0x2a9f80
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a9f80(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  void *__ptr;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
    param_1[1] = 0;
    return;
  }
  if (param_2 >> 0x3d != 0) {
    FUN_00266a44();
    __cxa_atexit(FUN_0081de40,&DAT_008812c0,&PTR_LOOP_00865530);
    DAT_00881308 = 0x3f800000;
    uRam0000000000881300 = 0;
    _DAT_008812f8 = 0;
    uRam00000000008812f0 = 0;
    _DAT_008812e8 = 0;
    __cxa_atexit(FUN_0026bf34,&DAT_008812e8,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0081de40,&DAT_00881310,&PTR_LOOP_00865530);
    DAT_00881288 = 0;
    DAT_00881280 = 0;
    DAT_00881278 = &DAT_00881280;
    __cxa_atexit(&LAB_0026bf8c,&DAT_00881278,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0081de40,&DAT_00881338,&PTR_LOOP_00865530);
    uRam0000000000881368 = 0;
    _DAT_00881360 = 0;
    uRam0000000000881378 = 0;
    _DAT_00881370 = 0;
    DAT_00881380 = 0x3f800000;
    __cxa_atexit(&LAB_0026bf94,&DAT_00881360,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0081de40,&DAT_00881388,&PTR_LOOP_00865530);
    DAT_008813b8 = 0;
    DAT_008813b0 = 0;
    DAT_008813c8 = 0;
    DAT_008813c0 = 0;
    DAT_008813d0 = 0x3f800000;
    __cxa_atexit(&LAB_0026bfec,&DAT_008813b0,&PTR_LOOP_00865530);
    __cxa_atexit(FUN_0081de40,&DAT_008813d8,&PTR_LOOP_00865530);
    DAT_00881418 = 0;
    DAT_00881410 = 0;
    DAT_00881408 = 0;
    DAT_00881400 = 0;
    DAT_00881420 = 0x3f800000;
    __cxa_atexit(&LAB_0026c070,&DAT_00881400,&PTR_LOOP_00865530);
    return;
  }
  pvVar1 = (void *)FUN_00860984(param_2 << 3);
  __ptr = (void *)*param_1;
  *param_1 = pvVar1;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    pvVar1 = (void *)*param_1;
  }
  param_1[1] = param_2;
  memset(pvVar1,0,param_2 << 3);
  param_1 = param_1 + 2;
  plVar2 = (long *)*param_1;
  if (plVar2 != (long *)0x0) {
    uVar4 = param_2 - 1;
    uVar3 = plVar2[1];
    if ((param_2 & uVar4) == 0) {
      *(undefined8 **)((long)pvVar1 + (uVar3 & uVar4) * 8) = param_1;
      uVar3 = uVar3 & uVar4;
      while (plVar5 = (long *)*plVar2, plVar5 != (long *)0x0) {
        uVar6 = plVar5[1] & uVar4;
        if (uVar6 == uVar3) {
          plVar2 = plVar5;
        }
        else if (*(long *)((long)pvVar1 + uVar6 * 8) == 0) {
          *(long **)((long)pvVar1 + uVar6 * 8) = plVar2;
          plVar2 = plVar5;
          uVar3 = uVar6;
        }
        else {
          *plVar2 = *plVar5;
          *plVar5 = **(long **)((long)pvVar1 + uVar6 * 8);
          **(undefined8 **)((long)pvVar1 + uVar6 * 8) = plVar5;
        }
      }
    }
    else {
      if (param_2 <= uVar3) {
        uVar4 = 0;
        if (param_2 != 0) {
          uVar4 = uVar3 / param_2;
        }
        uVar3 = uVar3 - uVar4 * param_2;
      }
      *(undefined8 **)((long)pvVar1 + uVar3 * 8) = param_1;
      for (plVar5 = (long *)*plVar2; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
        uVar4 = plVar5[1];
        if (param_2 <= uVar4) {
          uVar6 = 0;
          if (param_2 != 0) {
            uVar6 = uVar4 / param_2;
          }
          uVar4 = uVar4 - uVar6 * param_2;
        }
        if (uVar4 != uVar3) {
          if (*(long *)((long)pvVar1 + uVar4 * 8) == 0) {
            *(long **)((long)pvVar1 + uVar4 * 8) = plVar2;
            uVar3 = uVar4;
          }
          else {
            *plVar2 = *plVar5;
            *plVar5 = **(undefined8 **)((long)pvVar1 + uVar4 * 8);
            **(long **)((long)pvVar1 + uVar4 * 8) = (long)plVar5;
            plVar5 = plVar2;
          }
        }
        plVar2 = plVar5;
      }
    }
  }
  return;
}

