// function: FUN_006c7738
// address: 0x6c7738
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1 FUN_006c7738(long *param_1,uint param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  undefined8 uVar10;
  
  if (*(char *)(*param_1 + 0x48) != '\x01') {
    return 0;
  }
  uVar3 = *(uint *)(*param_1 + 8);
  if (param_2 == uVar3) {
    uVar2 = 1;
  }
  else {
    if (uVar3 < param_2) {
      uVar10 = *(undefined8 *)param_1[1];
      piVar4 = (int *)FUN_006c86f4(uVar10);
      piVar5 = (int *)FUN_006c86f4(uVar10,uVar3);
      if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
        if (*piVar4 == *piVar5) {
          return 1;
        }
        if ((piVar4[2] == 0x16) && (piVar5[2] == 0x16)) {
          uVar3 = (uint)piVar4[3] >> 0x10 & 0xff;
          if (uVar3 == ((uint)piVar5[3] >> 0x10 & 0xff)) {
            if (uVar3 == 1) {
              return 1;
            }
            if (((uint)piVar4[3] >> 8 & 0xff) == ((uint)piVar5[3] >> 8 & 0xff)) {
              return 1;
            }
          }
        }
      }
    }
    puVar9 = (uint *)*param_1;
    uVar3 = puVar9[1];
    if (param_2 == uVar3) {
      return 1;
    }
    if (param_2 == *puVar9) {
      lVar7 = *(long *)param_1[2];
      if ((((ulong)uVar3 < (ulong)(*(long *)(lVar7 + 0xb0) - *(long *)(lVar7 + 0xa8) >> 2)) &&
          (uVar3 = *(uint *)(*(long *)(lVar7 + 0xa8) + (ulong)uVar3 * 4), uVar3 != 0xffffffff)) &&
         (*(long *)(lVar7 + 0x90) != 0)) {
        puVar6 = (undefined4 *)(*(long *)(lVar7 + 0x90) + (ulong)uVar3 * 0x18);
        if ((puVar6[2] - 0x17 < 0x2d) &&
           ((1L << ((ulong)(puVar6[2] - 0x17) & 0x3f) & 0x100000000003U) != 0)) {
          uVar3 = FUN_005780d4(puVar6[3],*puVar6);
          if (uVar3 == *puVar9) {
            return 1;
          }
          puVar9 = (uint *)*param_1;
        }
      }
    }
    puVar1 = *(uint **)(puVar9 + 10);
    if (puVar1 == *(uint **)(puVar9 + 0xc)) {
      return 0;
    }
    do {
      puVar8 = puVar1 + 2;
      if (*puVar1 == param_2) {
        return 1;
      }
      uVar2 = 0;
      puVar1 = puVar8;
    } while (puVar8 != *(uint **)(puVar9 + 0xc));
  }
  return uVar2;
}

