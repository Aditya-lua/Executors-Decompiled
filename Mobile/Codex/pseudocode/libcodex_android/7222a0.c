// function: FUN_007222a0
// address: 0x7222a0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint * FUN_007222a0(undefined4 *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  
  if (0xf < param_1[2] - 0x3c || (1 << (ulong)(param_1[2] - 0x3c & 0x1f) & 0xe101U) == 0) {
    return (uint *)0x0;
  }
  if ((0xffffff73 < ((uint)param_1[3] >> 8 & 0xff) - 0x8d) &&
     (iVar2 = FUN_005780d4(param_1[3],*param_1), 0 < iVar2)) {
    uVar3 = FUN_005780d4(param_1[3],*param_1);
    if (((ulong)(uVar3 - 1) < (ulong)(param_3[1] - *param_3 >> 2)) &&
       ((((uVar1 = *(uint *)(*param_3 + (ulong)(uVar3 - 1) * 4), uVar1 != 0xffffffff &&
          (*param_2 != 0)) && (puVar6 = (uint *)(*param_2 + (ulong)uVar1 * 0x18), puVar6[2] == 0x15)
         ) && (puVar6[1] == uVar3)))) {
      uVar4 = (ulong)*puVar6;
      uVar5 = (ulong)(uint)param_1[1];
      if ((uVar5 <= uVar4) &&
         (((ulong)(param_4[1] - *param_4) <= uVar4 || (*(char *)(*param_4 + uVar4) == '\0')))) {
        if (uVar5 < uVar4) {
          do {
            if ((ulong)(param_3[1] - *param_3 >> 2) <= uVar5) {
              return (uint *)0x0;
            }
            uVar3 = *(uint *)(*param_3 + uVar5 * 4);
            if (uVar3 == 0xffffffff) {
              return (uint *)0x0;
            }
            if (*param_2 == 0) {
              return (uint *)0x0;
            }
            puVar7 = (undefined4 *)(*param_2 + (ulong)uVar3 * 0x18);
            if ((uint)puVar7[1] <= uVar5 || uVar4 < (uint)puVar7[1]) {
              return (uint *)0x0;
            }
            if (puVar7[2] == 0x16) {
              return (uint *)0x0;
            }
            iVar2 = FUN_005780d4(puVar7[3],*puVar7);
            if (-1 < iVar2) {
              return (uint *)0x0;
            }
            if ((uVar5 < (ulong)(param_4[1] - *param_4)) && (*(char *)(*param_4 + uVar5) != '\0')) {
              return (uint *)0x0;
            }
            if (0xc < (uint)puVar7[2]) {
              return (uint *)0x0;
            }
            if ((1 << (ulong)(puVar7[2] & 0x1f) & 0x1240U) == 0) {
              return (uint *)0x0;
            }
            uVar5 = (ulong)(uint)puVar7[1];
            uVar4 = (ulong)*puVar6;
          } while (uVar5 < uVar4);
        }
        return puVar6;
      }
    }
  }
  return (uint *)0x0;
}

