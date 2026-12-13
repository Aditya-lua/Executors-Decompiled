// function: FUN_004d2a40
// address: 0x4d2a40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d2a40(uint *param_1,int *param_2,uint param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  if (*param_1 == param_3) {
    return;
  }
  uVar5 = *(undefined8 *)param_2;
  puVar2 = (undefined8 *)(*(long *)(param_1 + 4) + (long)(int)*param_1 * 0x20);
  puVar2[1] = *(undefined8 *)(param_2 + 2);
  *puVar2 = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 4);
  lVar4 = *(long *)(param_1 + 4) + (long)(int)*param_1 * 0x20;
  uVar3 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | (ulong)param_3 << 5;
  *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(lVar4 + 0x10) = uVar5;
  *param_1 = param_3;
  puVar2 = (undefined8 *)(*(long *)(param_1 + 4) + uVar3);
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 2) = puVar2[1];
  *(undefined8 *)param_2 = uVar5;
  lVar4 = *(long *)(param_1 + 4) + uVar3;
  uVar5 = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(param_2 + 6) = *(undefined8 *)(lVar4 + 0x18);
  *(undefined8 *)(param_2 + 4) = uVar5;
  *(long *)(param_2 + 0x12) = *(long *)(param_2 + 6) + (long)param_2[4] * 2;
  if (*param_2 != 0) {
    lVar4 = *(long *)(param_2 + 2) + (long)*param_2 * 0x48;
    plVar1 = (long *)(lVar4 + -0x48);
    if (plVar1 != (long *)0x0) {
      if (*(int *)(lVar4 + -0x20) == 0) {
        uVar8 = *(undefined8 *)(param_2 + 0x1a);
        lVar7 = *(long *)(param_2 + 0x18);
        uVar6 = *(undefined8 *)(param_2 + 0x1e);
        uVar5 = *(undefined8 *)(param_2 + 0x1c);
        *(int *)(lVar4 + -0x28) = param_2[0x20];
        *(undefined8 *)(lVar4 + -0x40) = uVar8;
        *plVar1 = lVar7;
        *(undefined8 *)(lVar4 + -0x30) = uVar6;
        *(undefined8 *)(lVar4 + -0x38) = uVar5;
        return;
      }
      if ((((*plVar1 == *(long *)(param_2 + 0x18) &&
            *(long *)(lVar4 + -0x40) == *(long *)(param_2 + 0x1a)) &&
           *(long *)(lVar4 + -0x38) == *(long *)(param_2 + 0x1c)) &&
          *(long *)(lVar4 + -0x30) == *(long *)(param_2 + 0x1e)) &&
          *(int *)(lVar4 + -0x28) == param_2[0x20]) {
        return;
      }
    }
  }
  FUN_004ccd1c(param_2);
  return;
}

