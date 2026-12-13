// function: FUN_004687a0
// address: 0x4687a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long FUN_004687a0(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  void *__s1;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  void *__s2;
  long lVar7;
  size_t __n;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  
  lVar7 = param_1[4];
  lVar2 = FUN_004699ac(*param_2,param_2[1]);
  lVar10 = param_1[3];
  lVar9 = *param_1;
  uVar8 = (ulong)(lVar2 * -0x61c8864680b583eb) >> ((ulong)*(byte *)(param_1 + 6) & 0x3f);
  uVar3 = uVar8 >> 6;
  uVar6 = 1L << (uVar8 & 0x3f);
  uVar5 = *(ulong *)(lVar10 + uVar3 * 8);
  if ((uVar6 & uVar5) != 0) {
    __s2 = (void *)*param_2;
    if (__s2 == (void *)0x0) {
      do {
        if (*(long *)(lVar9 + uVar8 * 0x18) == 0) goto LAB_004688d0;
        uVar8 = uVar8 + 1 & lVar7 - 1U;
        uVar3 = uVar8 >> 6;
        uVar6 = 1L << (uVar8 & 0x3f);
        uVar5 = *(ulong *)(lVar10 + uVar3 * 8);
      } while ((uVar5 & uVar6) != 0);
    }
    else {
      __n = param_2[1];
      do {
        puVar4 = (undefined8 *)(lVar9 + uVar8 * 0x18);
        __s1 = (void *)*puVar4;
        if (((__s1 != (void *)0x0) && (puVar4[1] == __n)) &&
           (iVar1 = memcmp(__s1,__s2,__n), iVar1 == 0)) goto LAB_004688d0;
        uVar8 = uVar8 + 1 & lVar7 - 1U;
        uVar3 = uVar8 >> 6;
        uVar6 = 1L << (uVar8 & 0x3f);
        uVar5 = *(ulong *)(lVar10 + uVar3 * 8);
      } while ((uVar5 & uVar6) != 0);
    }
  }
  *(ulong *)(lVar10 + uVar3 * 8) = uVar5 | uVar6;
  puVar4 = (undefined8 *)(lVar9 + uVar8 * 0x18);
  uVar11 = *param_2;
  puVar4[1] = param_2[1];
  *puVar4 = uVar11;
  lVar2 = param_1[5];
  lVar9 = *param_1;
  *(undefined4 *)(puVar4 + 2) = 0;
  param_1[5] = lVar2 + 1;
LAB_004688d0:
  return lVar9 + uVar8 * 0x18;
}

