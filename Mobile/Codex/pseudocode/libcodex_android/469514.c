// function: FUN_00469514
// address: 0x469514
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00469514(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *__dest;
  ulong uVar2;
  ulong uVar3;
  void *__src;
  void *__s_00;
  long lVar4;
  
  __s_00 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s_00 >> 2) < param_2) {
    __src = (void *)*param_1;
    lVar4 = (long)__s_00 - (long)__src >> 2;
    uVar1 = lVar4 + param_2;
    if (uVar1 >> 0x3e != 0) {
      FUN_00306218(param_1);
LAB_0046963c:
      FUN_00266a44();
      DAT_00883138 = 0;
      DAT_00883150 = 0;
      DAT_00883140 = "LuauInlinerNamecallSelfFromMove";
      DAT_00883148 = DAT_008822d8;
      DAT_00883158 = 0;
      DAT_00883160 = "LuauBytecodeLoadbSkip";
      DAT_00883168 = &DAT_00883138;
      DAT_00883170 = 0;
      DAT_008822d8 = &DAT_00883158;
      return;
    }
    uVar2 = param_1[2] - (long)__src;
    uVar3 = (long)uVar2 >> 1;
    if (uVar3 <= uVar1) {
      uVar3 = uVar1;
    }
    if (0x7ffffffffffffffb < uVar2) {
      uVar3 = 0x3fffffffffffffff;
    }
    if (uVar3 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar3 >> 0x3e != 0) goto LAB_0046963c;
      __dest = (void *)FUN_00860984(uVar3 << 2);
    }
    __s = (void *)((long)__dest + lVar4 * 4);
    memset(__s,0,param_2 * 4);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *param_1 = __dest;
    param_1[1] = (void *)((long)__s + param_2 * 4);
    param_1[2] = (void *)((long)__dest + uVar3 * 4);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 4);
      __s_00 = (void *)((long)__s_00 + param_2 * 4);
    }
    param_1[1] = __s_00;
  }
  return;
}

