// function: FUN_0080725c
// address: 0x80725c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0080725c(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar3 = *param_1;
  if (uVar3 < 0x20) {
    lVar6 = param_1[3] + 0x27d4eb2f165667c5;
  }
  else {
    uVar7 = param_1[1];
    uVar1 = param_1[2];
    uVar8 = param_1[3];
    uVar2 = param_1[4];
    lVar6 = (((((uVar1 >> 0x39 | uVar1 << 7) + (uVar7 >> 0x3f | uVar7 << 1) +
                (uVar8 >> 0x34 | uVar8 << 0xc) + (uVar2 >> 0x2e | uVar2 << 0x12) ^
               (uVar7 * -0x3d4d51c2d82b14b1 >> 0x21 | uVar7 * -0x6c158a5880000000) *
               -0x61c8864e7a143579) * -0x61c8864e7a143579 + 0x85ebca77c2b2ae63 ^
              (uVar1 * -0x3d4d51c2d82b14b1 >> 0x21 | uVar1 * -0x6c158a5880000000) *
              -0x61c8864e7a143579) * -0x61c8864e7a143579 + 0x85ebca77c2b2ae63 ^
             (uVar8 * -0x3d4d51c2d82b14b1 >> 0x21 | uVar8 * -0x6c158a5880000000) *
             -0x61c8864e7a143579) * -0x61c8864e7a143579 + 0x85ebca77c2b2ae63 ^
            (uVar2 * -0x3d4d51c2d82b14b1 >> 0x21 | uVar2 * -0x6c158a5880000000) *
            -0x61c8864e7a143579) * -0x61c8864e7a143579 + -0x7a1435883d4d519d;
  }
  puVar4 = param_1 + 5;
  uVar7 = lVar6 + uVar3;
  uVar8 = uVar3 & 0x1f;
  if (7 < uVar8) {
    uVar8 = uVar3 & 0x1f;
    puVar5 = param_1 + 5;
    do {
      puVar4 = puVar5 + 1;
      uVar8 = uVar8 - 8;
      uVar7 = (*puVar5 * -0x3d4d51c2d82b14b1 >> 0x21 | *puVar5 * -0x6c158a5880000000) *
              -0x61c8864e7a143579 ^ uVar7;
      uVar7 = (uVar7 >> 0x25 | uVar7 << 0x1b) * -0x61c8864e7a143579 + 0x85ebca77c2b2ae63;
      puVar5 = puVar4;
    } while (7 < uVar8);
  }
  puVar5 = puVar4;
  if (3 < uVar8) {
    puVar5 = (ulong *)((long)puVar4 + 4);
    uVar7 = (ulong)(uint)*puVar4 * -0x61c8864e7a143579 ^ uVar7;
    uVar7 = (uVar7 >> 0x29 | uVar7 << 0x17) * -0x3d4d51c2d82b14b1 + 0x165667b19e3779f9;
    uVar8 = uVar8 - 4;
  }
  for (; uVar8 != 0; uVar8 = uVar8 - 1) {
    uVar7 = (ulong)(byte)*puVar5 * 0x27d4eb2f165667c5 ^ uVar7;
    uVar7 = (uVar7 >> 0x35 | uVar7 << 0xb) * -0x61c8864e7a143579;
    puVar5 = (ulong *)((long)puVar5 + 1);
  }
  uVar3 = (uVar7 ^ uVar7 >> 0x21) * -0x3d4d51c2d82b14b1;
  uVar3 = (uVar3 ^ uVar3 >> 0x1d) * 0x165667b19e3779f9;
  return uVar3 ^ uVar3 >> 0x20;
}

