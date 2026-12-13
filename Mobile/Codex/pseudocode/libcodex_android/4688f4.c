// function: FUN_004688f4
// address: 0x4688f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004688f4(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  void *__s1;
  undefined8 *puVar3;
  void *__s2;
  size_t __n;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (param_1[5] == 0) {
    return 0;
  }
  lVar6 = param_1[4];
  lVar2 = FUN_004699ac(*param_2,param_2[1]);
  lVar5 = param_1[3];
  uVar4 = (ulong)(lVar2 * -0x61c8864680b583eb) >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
  if ((*(ulong *)(lVar5 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0) {
    __s2 = (void *)*param_2;
    lVar2 = *param_1;
    if (__s2 == (void *)0x0) {
      do {
        if (*(long *)(lVar2 + uVar4 * 0x18) == 0) goto LAB_004689bc;
        uVar4 = uVar4 + 1 & lVar6 - 1U;
      } while ((*(ulong *)(lVar5 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0);
    }
    else {
      __n = param_2[1];
      do {
        puVar3 = (undefined8 *)(lVar2 + uVar4 * 0x18);
        __s1 = (void *)*puVar3;
        if (((__s1 != (void *)0x0) && (puVar3[1] == __n)) &&
           (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) {
LAB_004689bc:
          return lVar2 + uVar4 * 0x18;
        }
        uVar4 = uVar4 + 1 & lVar6 - 1U;
      } while ((*(ulong *)(lVar5 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0);
    }
  }
  return 0;
}

