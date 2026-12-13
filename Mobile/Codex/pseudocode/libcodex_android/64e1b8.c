// function: FUN_0064e1b8
// address: 0x64e1b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int * FUN_0064e1b8(int *param_1,undefined8 *param_2,int param_3,long *param_4,undefined4 *param_5)

{
  long lVar1;
  int *extraout_x0;
  undefined8 uVar2;
  ulong uVar3;
  void *__src;
  int *piVar4;
  ulong uVar5;
  size_t __n;
  int *piVar6;
  ulong uVar7;
  undefined1 auStack_1b8 [232];
  long lStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  char cStack_b0;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  if (param_3 < 0) {
    return param_1;
  }
  if (*param_1 <= param_3) {
    return param_1;
  }
  piVar4 = (int *)param_2[1];
  if (piVar4 < (int *)param_2[2]) {
    piVar6 = piVar4 + 1;
    *piVar4 = param_3;
LAB_0064e284:
    param_2[1] = piVar6;
    return param_1;
  }
  __src = (void *)*param_2;
  __n = (long)piVar4 - (long)__src;
  uVar7 = ((long)__n >> 2) + 1;
  if (uVar7 >> 0x3e == 0) {
    uVar5 = (long)param_2[2] - (long)__src;
    uVar3 = (long)uVar5 >> 1;
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar3 = 0x3fffffffffffffff;
    }
    if (uVar3 >> 0x3e == 0) {
      lVar1 = FUN_00860984(uVar3 * 4);
      piVar4 = (int *)(lVar1 + __n);
      piVar6 = piVar4 + 1;
      *piVar4 = param_3;
      param_1 = memcpy(piVar4 + -((long)__n >> 2),__src,__n);
      *param_2 = piVar4 + -((long)__n >> 2);
      param_2[1] = piVar6;
      param_2[2] = lVar1 + uVar3 * 4;
      if (__src != (void *)0x0) {
        free(__src);
        param_1 = extraout_x0;
      }
      goto LAB_0064e284;
    }
  }
  else {
    FUN_00306218(param_2);
  }
  uVar2 = FUN_00266a44();
  pcStack_98 = FUN_0064e2ac;
  lVar1 = tpidr_el0;
  lStack_a8 = *(long *)(lVar1 + 0x28);
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  FUN_0064d8a8(&lStack_d0);
  if (cStack_b0 != '\x01') {
    piVar4 = (int *)0x0;
    goto LAB_0064e3a8;
  }
  if (lStack_d0 == 0) {
    FUN_005f2448(auStack_1b8);
    uVar7 = 0;
LAB_0064e344:
    uVar3 = FUN_006431e8(uVar2,uStack_c8,param_4,0);
    if (((uVar3 & 1) == 0) || (uVar3 = FUN_006431e8(uVar2,uStack_c0,param_4,0), (uVar3 & 1) == 0))
    goto LAB_0064e39c;
    if (lStack_d0 != 0) {
      FUN_005db5b4(*param_4 + uVar7 * 0xe8,auStack_1b8);
    }
    *param_5 = uStack_b8;
    piVar4 = (int *)0x1;
  }
  else {
    uVar7 = (ulong)*(byte *)(lStack_d0 + 0xd);
    FUN_005dad10(auStack_1b8,*param_4 + uVar7 * 0xe8);
    uVar3 = FUN_006431e8(uVar2,lStack_d0,param_4,0);
    if ((uVar3 & 1) != 0) goto LAB_0064e344;
LAB_0064e39c:
    piVar4 = (int *)0x0;
  }
  FUN_00526810(auStack_1b8);
LAB_0064e3a8:
  if (*(long *)(lVar1 + 0x28) != lStack_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return piVar4;
}

