// function: FUN_00496b44
// address: 0x496b44
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00496b44(long *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  
  if (param_1[5] != 0) {
    uVar7 = *param_2;
    bVar1 = *(byte *)(param_1 + 6);
    uVar4 = (uVar7 >> 4 ^ uVar7 >> 9) * -0x61c8864680b583eb >> ((ulong)bVar1 & 0x3f);
    lVar3 = param_1[3];
    if ((*(ulong *)(lVar3 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1) != 0) {
      uVar5 = param_1[4] - 1;
      do {
        uVar6 = uVar4 + 1 & uVar5;
        uVar8 = 1L << (uVar6 & 0x3f);
        uVar2 = *(ulong *)(lVar3 + (uVar6 >> 6) * 8) & uVar8;
        if (*(ulong *)(*param_1 + uVar4 * 8) == uVar7) {
          if (uVar2 != 0) {
            puVar9 = (ulong *)(lVar3 + (uVar6 >> 6) * 8);
            do {
              uVar7 = *(ulong *)(*param_1 + uVar6 * 8);
              uVar2 = (uVar7 >> 4 ^ uVar7 >> 9) * -0x61c8864680b583eb >> ((ulong)bVar1 & 0x3f);
              if ((uVar4 - uVar2 & uVar5) < (uVar6 - uVar2 & uVar5)) {
                *(ulong *)(*param_1 + uVar4 * 8) = uVar7;
                uVar7 = uVar4 >> 3 & 0x1ffffffffffffff8;
                *(ulong *)(lVar3 + uVar7) = *(ulong *)(lVar3 + uVar7) | 1L << (uVar4 & 0x3f);
                lVar3 = param_1[3];
                *puVar9 = *puVar9 & (uVar8 ^ 0xffffffffffffffff);
                uVar4 = uVar6;
              }
              uVar6 = uVar6 + 1 & uVar5;
              puVar9 = (ulong *)(lVar3 + (uVar6 >> 6) * 8);
              uVar8 = 1L << (uVar6 & 0x3f);
            } while ((*puVar9 & uVar8) != 0);
          }
          uVar7 = uVar4 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(lVar3 + uVar7) =
               *(ulong *)(lVar3 + uVar7) & (1L << (uVar4 & 0x3f) ^ 0xffffffffffffffffU);
          param_1[5] = param_1[5] + -1;
          return;
        }
        uVar4 = uVar6;
      } while (uVar2 != 0);
    }
  }
  return;
}

