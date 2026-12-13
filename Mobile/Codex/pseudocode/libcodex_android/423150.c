// function: FUN_00423150
// address: 0x423150
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00423150(long param_1,byte *param_2)

{
  byte *__s2;
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  uint uVar8;
  ulong __n;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  uVar1 = *(uint *)(param_2 + 0x14);
  __n = (ulong)uVar1;
  __s2 = param_2 + 0x18;
  if (uVar1 < 0x20) {
    uVar10 = 0;
    uVar4 = __n;
    uVar9 = uVar1;
    pbVar6 = __s2;
    if (uVar1 == 0) goto LAB_00423208;
  }
  else {
    uVar8 = 0;
    uVar10 = 0;
    uVar4 = __n;
    pbVar5 = __s2;
    uVar9 = uVar1;
    do {
      pbVar6 = pbVar5 + 0xc;
      uVar4 = uVar4 - 0xc;
      uVar9 = *(int *)(pbVar5 + 8) + uVar9;
      uVar10 = (uVar9 ^ *(int *)pbVar5 + uVar10) - (uVar9 >> 0xe | uVar9 * 0x40000);
      uVar8 = (uVar10 ^ *(int *)(pbVar5 + 4) + uVar8) - (uVar10 >> 0xb | uVar10 * 0x200000);
      uVar9 = (uVar8 ^ uVar9) - (uVar8 >> 0x19 | uVar8 * 0x80);
      pbVar5 = pbVar6;
    } while (0x1f < uVar4);
  }
  do {
    uVar2 = uVar4 - 1;
    uVar10 = uVar9 * 0x20 + (uVar9 >> 2) + (uint)pbVar6[uVar4 - 1] ^ uVar9;
    uVar4 = uVar2;
    uVar9 = uVar10;
  } while (uVar2 != 0);
LAB_00423208:
  lVar11 = *(long *)(param_1 + 0x48);
  if (DAT_00882a60 == '\0') {
    uVar9 = *(int *)(lVar11 + 0x48) - 1U & uVar10;
    pbVar6 = *(byte **)(*(long *)(lVar11 + 0x58) + (long)(int)uVar9 * 8);
  }
  else {
    uVar9 = *(int *)(lVar11 + 0x50) + *(int *)(lVar11 + 0x60) * uVar10 >>
            (ulong)(*(byte *)(lVar11 + 0x54) & 0x1f);
    pbVar6 = *(byte **)(*(long *)(lVar11 + 0x58) + (long)(int)uVar9 * 8);
  }
  while( true ) {
    if (pbVar6 == (byte *)0x0) {
      __s2[__n] = 0;
      param_2[4] = 0xff;
      param_2[5] = 0xff;
      param_2[6] = 0;
      param_2[7] = 0x80;
      lVar7 = *(long *)(lVar11 + 0x58);
      uVar8 = *(uint *)(lVar11 + 0x48);
      iVar3 = *(int *)(lVar11 + 0x4c);
      *(uint *)(param_2 + 0x10) = uVar10;
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar7 + (long)(int)uVar9 * 8);
      uVar1 = iVar3 + 1;
      *(byte **)(lVar7 + (long)(int)uVar9 * 8) = param_2;
      *(uint *)(lVar11 + 0x4c) = uVar1;
      if ((uVar8 < uVar1) && ((int)uVar8 < 0x40000000)) {
        FUN_00422e9c(param_1,uVar8 << 1);
      }
      return param_2;
    }
    if ((*(uint *)(pbVar6 + 0x14) == uVar1) && (iVar3 = memcmp(pbVar6 + 0x18,__s2,__n), iVar3 == 0))
    break;
    pbVar6 = *(byte **)(pbVar6 + 8);
  }
  if ((*(byte *)(lVar11 + 0x44) & 3 ^ *pbVar6 & 0xb) == 3) {
    *pbVar6 = *pbVar6 ^ 3;
    return pbVar6;
  }
  return pbVar6;
}

