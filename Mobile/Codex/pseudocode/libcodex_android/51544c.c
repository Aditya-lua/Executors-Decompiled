// function: FUN_0051544c
// address: 0x51544c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0051544c(long *param_1,long *param_2,ulong *param_3)

{
  long *plVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar4 = *param_3;
  *(undefined1 *)(param_1 + 1) = 0;
  plVar1 = (long *)(param_2[1] +
                   ((((((((uVar4 & 0xff) * 0x1003f + (uVar4 >> 8 & 0xff)) * 0x1003f +
                        (uVar4 >> 0x10 & 0xff)) * 0x1003f + (uVar4 >> 0x18 & 0xff)) * 0x1003f +
                      (uVar4 >> 0x20 & 0xff)) * 0x1003f + (uVar4 >> 0x28 & 0xff)) * 0x1003f +
                    (uVar4 >> 0x30 & 0xff)) * 0x1003f + (uVar4 >> 0x38) &
                   ((ulong)(param_2[2] - param_2[1]) >> 3) - 2) * 8);
  for (puVar5 = (ulong *)*plVar1; puVar5 != (ulong *)plVar1[1]; puVar5 = (ulong *)puVar5[2]) {
    if (*puVar5 == uVar4) {
      *param_1 = (long)puVar5;
      return;
    }
  }
  *param_1 = 0;
  puVar3 = (ulong *)FUN_00860984(0x20);
  uVar6 = param_3[1];
  uVar4 = *param_3;
  puVar3[3] = 0;
  puVar3[1] = uVar6;
  *puVar3 = uVar4;
  lVar2 = param_2[1];
  uVar4 = (((((((uVar4 & 0xff) * 0x1003f + (uVar4 >> 8 & 0xff)) * 0x1003f + (uVar4 >> 0x10 & 0xff))
              * 0x1003f + (uVar4 >> 0x18 & 0xff)) * 0x1003f + (uVar4 >> 0x20 & 0xff)) * 0x1003f +
           (uVar4 >> 0x28 & 0xff)) * 0x1003f + (uVar4 >> 0x30 & 0xff)) * 0x1003f + (uVar4 >> 0x38) &
          (param_2[2] - lVar2 >> 3) - 2U;
  puVar5 = (ulong *)(lVar2 + uVar4 * 8);
  uVar6 = puVar5[1];
  puVar3[2] = uVar6;
  if (uVar6 == 0) {
    if (uVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4;
      do {
        if (*(long *)(lVar2 + uVar7 * 8) != 0) break;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    uVar7 = *(ulong *)(lVar2 + uVar7 * 8);
    do {
      uVar8 = uVar7;
      if (uVar8 == 0) goto LAB_00515600;
      uVar7 = *(ulong *)(uVar8 + 0x10);
    } while (*(ulong *)(uVar8 + 0x10) != 0);
    puVar3[3] = uVar8;
  }
  else {
    uVar8 = *(ulong *)(uVar6 + 0x18);
    puVar3[3] = uVar8;
    *(ulong **)(uVar6 + 0x18) = puVar3;
    if (uVar8 == 0) goto LAB_00515600;
  }
  *(ulong **)(uVar8 + 0x10) = puVar3;
LAB_00515600:
  uVar7 = *puVar5;
  for (; (uVar6 == uVar7 && (*(ulong **)(lVar2 + uVar4 * 8) = puVar3, uVar4 != 0));
      uVar4 = uVar4 - 1) {
    uVar7 = *(ulong *)(lVar2 + uVar4 * 8 + -8);
  }
  *param_2 = *param_2 + 1;
  FUN_00515658(param_2);
  *param_1 = (long)puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

