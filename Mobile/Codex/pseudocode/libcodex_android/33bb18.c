// function: FUN_0033bb18
// address: 0x33bb18
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0033bb18(undefined8 param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  
  if (param_3 < 0x21) {
    if (0x10 < param_3) {
      lVar20 = *(long *)((long)param_2 + (param_3 - 8));
      uVar15 = lVar20 * -0x651e95c4d06fbfb1;
      uVar17 = *param_2 * -0x4b6d499041670d8d - param_2[1];
      uVar16 = param_2[1] ^ 0xc949d7c7509e6557;
      uVar16 = *param_2 * -0x4b6d499041670d8d + param_3 + (uVar16 >> 0x14 | uVar16 << 0x2c) +
               lVar20 * 0x651e95c4d06fbfb1;
      uVar15 = ((uVar15 >> 0x1e | uVar15 << 0x22) + (uVar17 >> 0x2b | uVar17 * 0x200000) +
                *(long *)((long)param_2 + (param_3 - 0x10)) * -0x3c5a37a36834ced9 ^ uVar16) *
               -0x622015f714c7d297;
      uVar16 = (uVar16 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    }
    if (8 < param_3) {
      uVar15 = *(ulong *)((long)param_2 + (param_3 - 8));
      uVar16 = uVar15 + param_3;
      uVar16 = uVar16 >> (param_3 & 0x3f) | uVar16 << 0x40 - (param_3 & 0x3f);
      uVar17 = (uVar16 ^ *param_2) * -0x622015f714c7d297;
      uVar16 = (uVar16 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297 ^ uVar15;
    }
    if (3 < param_3) {
      uVar15 = (ulong)*(uint *)((long)param_2 + (param_3 - 4));
      uVar16 = (param_3 + (uint)((int)*param_2 << 3) ^ uVar15) * -0x622015f714c7d297;
      uVar16 = (uVar15 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    }
    uVar16 = 0x9ae16a3b2f90404f;
    if (param_3 != 0) {
      uVar16 = (param_3 | (ulong)*(byte *)((long)param_2 + (param_3 - 1)) << 2) *
               -0x36b62838af619aa9 ^
               (ulong)CONCAT11(*(undefined1 *)((long)param_2 + (param_3 >> 1)),(char)*param_2) *
               -0x651e95c4d06fbfb1;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  else {
    if (param_3 < 0x41) {
      lVar4 = *(long *)((long)param_2 + (param_3 - 0x10));
      uVar19 = *param_2 + (lVar4 + param_3) * -0x3c5a37a36834ced9;
      uVar23 = param_2[3];
      uVar16 = *(long *)((long)param_2 + (param_3 - 0x20)) + param_2[2];
      lVar20 = *(long *)((long)param_2 + (param_3 - 8)) + uVar23;
      uVar15 = *(long *)((long)param_2 + (param_3 - 0x18)) + uVar16;
      uVar17 = uVar19 + param_2[1];
      uVar21 = uVar17 + param_2[2];
      uVar3 = uVar15 + lVar4;
      uVar22 = lVar20 + uVar16;
      lVar4 = (uVar17 >> 7 | uVar17 << 0x39) + (uVar19 >> 0x25 | uVar19 * 0x8000000) +
              (uVar19 + uVar23 >> 0x34 | (uVar19 + uVar23) * 0x1000) +
              (uVar21 >> 0x1f | uVar21 << 0x21);
      uVar16 = (uVar3 + lVar20 + lVar4) * -0x3c5a37a36834ced9 +
               (uVar21 + uVar23 + (uVar16 >> 0x25 | uVar16 * 0x8000000) +
                         (uVar15 >> 7 | uVar15 << 0x39) + (uVar22 >> 0x34 | uVar22 * 0x1000) +
                         (uVar3 >> 0x1f | uVar3 << 0x21)) * -0x651e95c4d06fbfb1;
      uVar16 = lVar4 + (uVar16 ^ uVar16 >> 0x2f) * -0x3c5a37a36834ced9;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    lVar13 = *(long *)((long)param_2 + (param_3 - 0x38));
    lVar10 = *(long *)((long)param_2 + (param_3 - 0x30));
    uVar17 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar5 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar11 = *(long *)((long)param_2 + (param_3 - 8));
    lVar14 = *(long *)((long)param_2 + (param_3 - 0x28));
    uVar16 = (uVar17 ^ lVar10 + param_3) * -0x622015f714c7d297;
    lVar20 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    puVar12 = param_2 + 4;
    uVar16 = (uVar17 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
    uVar23 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    uVar16 = lVar13 + lVar5;
    lVar4 = uVar16 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    lVar18 = *param_2 + lVar14 * -0x4b6d499041670d8d;
    uVar15 = lVar20 + lVar13 + lVar10;
    uVar17 = lVar4 + uVar17 + lVar5;
    uVar21 = uVar15 + lVar14;
    uVar3 = lVar4 + lVar14 + lVar11;
    uVar22 = lVar14 + lVar20 + uVar23;
    uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar20 + (uVar22 >> 0x15 | uVar22 << 0x2b);
    uVar22 = uVar17 + lVar11;
    uVar17 = (uVar17 >> 0x2c | uVar17 * 0x100000) + lVar4 + (uVar3 >> 0x15 | uVar3 << 0x2b);
    lVar20 = -(param_3 - 1 & 0xffffffffffffffc0);
    do {
      puVar6 = puVar12 + -3;
      lVar13 = puVar12[-4] + uVar15 * -0x4b6d499041670d8d;
      puVar1 = puVar12 + 2;
      puVar7 = puVar12 + 3;
      uVar3 = lVar18 + uVar21 + uVar16 + *puVar6;
      lVar20 = lVar20 + 0x40;
      lVar18 = (uVar23 + uVar22 >> 0x21 | (uVar23 + uVar22) * 0x80000000) * -0x4b6d499041670d8d;
      puVar8 = puVar12 + 1;
      uVar16 = uVar16 + uVar15 + *puVar1;
      uVar16 = *puVar8 + uVar21 + (uVar16 >> 0x2a | uVar16 * 0x400000) * -0x4b6d499041670d8d;
      puVar2 = puVar12 + -2;
      puVar9 = puVar12 + -1;
      lVar4 = lVar18 + uVar17 + *puVar12;
      puVar12 = puVar12 + 8;
      uVar23 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar17;
      uVar17 = lVar4 + *puVar8 + *puVar1;
      uVar15 = lVar13 + *puVar6 + *puVar2;
      uVar3 = lVar13 + uVar22 + *puVar9 + uVar23;
      uVar19 = uVar16 + *puVar2 + lVar4 + *puVar7;
      uVar21 = uVar15 + *puVar9;
      uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar13 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar22 = uVar17 + *puVar7;
      uVar17 = (uVar17 >> 0x2c | uVar17 * 0x100000) + lVar4 + (uVar19 >> 0x15 | uVar19 << 0x2b);
    } while (lVar20 != 0);
    uVar21 = (uVar22 ^ uVar21) * -0x622015f714c7d297;
    uVar15 = (uVar17 ^ uVar15) * -0x622015f714c7d297;
    uVar21 = (uVar22 ^ uVar21 >> 0x2f ^ uVar21) * -0x622015f714c7d297;
    uVar15 = (uVar17 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = lVar18 + (uVar15 ^ uVar15 >> 0x2f) * -0x622015f714c7d297;
    uVar16 = (uVar15 ^ uVar23 + (uVar16 ^ uVar16 >> 0x2f) * -0x4b6d499041670d8d +
                       (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar16 = (uVar15 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  }
  return uVar16;
}

