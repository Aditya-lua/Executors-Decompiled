// function: FUN_00776fd4
// address: 0x776fd4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00776fd4(long *param_1,uint *param_2)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  uVar1 = *param_2;
  plVar5 = param_1 + 1;
  plVar3 = (long *)*plVar5;
  if ((long *)*plVar5 == (long *)0x0) {
    plVar6 = plVar5;
  }
  else {
    do {
      while (plVar2 = plVar3, plVar5 = plVar2, *(uint *)((long)plVar2 + 0x1c) <= uVar1) {
        if (uVar1 <= *(uint *)((long)plVar2 + 0x1c)) goto LAB_00777080;
        plVar3 = (long *)plVar2[1];
        if ((long *)plVar2[1] == (long *)0x0) {
          plVar6 = plVar2 + 1;
          goto LAB_00777034;
        }
      }
      plVar3 = (long *)*plVar2;
      plVar6 = plVar2;
    } while ((long *)*plVar2 != (long *)0x0);
  }
LAB_00777034:
  plVar2 = (long *)FUN_00860984(0x28);
  plVar3 = (long *)*param_1;
  *plVar2 = 0;
  plVar2[1] = 0;
  *plVar6 = (long)plVar2;
  lVar4 = *plVar3;
  *(uint *)((long)plVar2 + 0x1c) = uVar1;
  *(undefined1 *)(plVar2 + 4) = 0;
  plVar2[2] = (long)plVar5;
  if (lVar4 != 0) {
    *param_1 = lVar4;
  }
  FUN_006bea84(param_1[1],plVar2);
  param_1[2] = param_1[2] + 1;
LAB_00777080:
  return plVar2 + 4;
}

