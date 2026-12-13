// function: FUN_0049b0e8
// address: 0x49b0e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0049b0e8(uint *param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = (ulong)(*param_2 >> 3);
  bVar3 = (&DAT_0015a320)[uVar7];
  uVar1 = ((uint)(0x80ff0000L >> uVar7) & 1) + (uint)bVar3;
  pbVar2 = param_2 + uVar1;
  if (param_3 != (byte *)0x0) {
    pbVar2 = param_3;
  }
  uVar8 = 0;
  uVar6 = (uint)*param_2;
  if (pbVar2 <= param_2) {
    uVar6 = 0;
  }
  if (param_2 + 1 < pbVar2) {
    uVar8 = (uint)param_2[1];
  }
  if (param_2 + 2 < pbVar2) {
    uVar7 = (ulong)param_2[2];
  }
  else {
    uVar7 = 0;
  }
  if (param_2 + 3 < pbVar2) {
    uVar9 = (uint)param_2[3];
  }
  else {
    uVar9 = 0;
  }
  uVar4 = ((uVar8 & 0x3f) << 0xc |
           (*(uint *)(&DAT_00171d08 + (ulong)(uint)bVar3 * 4) & uVar6) << 0x12 |
           ((uint)uVar7 & 0x3f) << 6 | uVar9 & 0x3f) >>
          (ulong)(*(uint *)(&DAT_00171d30 + (ulong)bVar3 * 4) & 0x1f);
  *param_1 = uVar4;
  uVar5 = 0x40;
  if (*(uint *)(&DAT_00171d1c + (ulong)(uint)bVar3 * 4) <= uVar4) {
    uVar5 = 0;
  }
  uVar10 = 0x80;
  if ((uVar4 & 0x7ffff800) != 0xd800) {
    uVar10 = 0;
  }
  uVar11 = 0x100;
  if (uVar4 >> 0x10 == 0) {
    uVar11 = 0;
  }
  if ((((uint)(uVar7 >> 4) & 0xc | uVar8 >> 2 & 0x30 | uVar9 >> 6 | uVar5 | uVar10 | uVar11) ^ 0x2a)
      >> (ulong)(*(uint *)(&DAT_00171d44 + (ulong)(uint)bVar3 * 4) & 0x1f) == 0) {
    return (ulong)uVar1;
  }
  uVar6 = (uint)(uVar6 != 0);
  if (uVar8 != 0) {
    uVar6 = uVar6 + 1;
  }
  if ((uint)uVar7 != 0) {
    uVar6 = uVar6 + 1;
  }
  if (uVar9 != 0) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 <= uVar1) {
    uVar1 = uVar6;
  }
  *param_1 = 0xfffd;
  return (ulong)uVar1;
}

