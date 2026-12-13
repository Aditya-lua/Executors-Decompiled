// function: FUN_00467f90
// address: 0x467f90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00467f90(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  void *__s;
  void *__dest;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  void *__src;
  void *__s_00;
  long lVar5;
  undefined1 auVar6 [16];
  
  __s_00 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s_00 >> 4) < param_2) {
    __src = (void *)*param_1;
    lVar5 = (long)__s_00 - (long)__src >> 4;
    uVar1 = lVar5 + param_2;
    if (uVar1 >> 0x3c != 0) {
      FUN_004680bc(param_1);
LAB_004680b8:
      FUN_00266a44();
      auVar6 = FUN_001f47d0("vector");
      puVar2 = auVar6._0_8_;
      if (puVar2[5] != 0) {
        if (auVar6._8_8_ < (ulong)puVar2[4]) {
          free((void *)*puVar2);
          *puVar2 = 0;
          free((void *)puVar2[3]);
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          free((void *)0x0);
          puVar2[4] = 0;
          *(undefined1 *)(puVar2 + 6) = 0x40;
        }
        else if (puVar2[2] != 0) {
          memset((void *)puVar2[3],0,puVar2[2] << 3);
        }
        puVar2[5] = 0;
      }
      return;
    }
    uVar3 = param_1[2] - (long)__src;
    uVar4 = (long)uVar3 >> 3;
    if (uVar4 <= uVar1) {
      uVar4 = uVar1;
    }
    if (0x7fffffffffffffef < uVar3) {
      uVar4 = 0xfffffffffffffff;
    }
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar4 >> 0x3c != 0) goto LAB_004680b8;
      __dest = (void *)FUN_00860984(uVar4 << 4);
    }
    __s = (void *)((long)__dest + lVar5 * 0x10);
    memset(__s,0,param_2 * 0x10);
    memcpy(__dest,__src,(long)__s_00 - (long)__src);
    *param_1 = __dest;
    param_1[1] = (void *)((long)__s + param_2 * 0x10);
    param_1[2] = (void *)((long)__dest + uVar4 * 0x10);
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      memset(__s_00,0,param_2 * 0x10);
      __s_00 = (void *)((long)__s_00 + param_2 * 0x10);
    }
    param_1[1] = __s_00;
  }
  return;
}

