// function: FUN_00419aec
// address: 0x419aec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte * FUN_00419aec(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   int param_5,uint param_6,uint param_7,byte param_8,undefined8 param_9)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar10 = (ulong)param_6;
  pbVar4 = (byte *)FUN_00420888(param_1,0x70,*(undefined1 *)(param_1 + 4),0xb,0);
  lVar5 = *(long *)(param_1 + 0x48);
  bVar2 = *(byte *)(param_1 + 4);
  pbVar4[1] = 0xb;
  bVar3 = *(byte *)(lVar5 + 0x44);
  iVar1 = *(int *)(lVar5 + 0x558c);
  pbVar4[2] = bVar2;
  *(undefined8 *)(pbVar4 + 0x10) = param_2;
  *pbVar4 = bVar3 & 3;
  if (iVar1 != 0) {
    *(int *)(lVar5 + 0x558c) = iVar1 + 1;
  }
  *(int *)(pbVar4 + 0x18) = iVar1;
  pbVar4[0x28] = 0;
  pbVar4[0x29] = 0;
  pbVar4[0x2a] = 0;
  pbVar4[0x2b] = 0;
  pbVar4[0x2c] = 0;
  pbVar4[0x2d] = 0;
  pbVar4[0x2e] = 0;
  pbVar4[0x2f] = 0;
  pbVar4[0x20] = 0;
  pbVar4[0x21] = 0;
  pbVar4[0x22] = 0;
  pbVar4[0x23] = 0;
  pbVar4[0x24] = 0;
  pbVar4[0x25] = 0;
  pbVar4[0x26] = 0;
  pbVar4[0x27] = 0;
  pbVar4[0x38] = 0;
  pbVar4[0x39] = 0;
  pbVar4[0x3a] = 0;
  pbVar4[0x3b] = 0;
  pbVar4[0x3c] = 0;
  pbVar4[0x3d] = 0;
  pbVar4[0x3e] = 0;
  pbVar4[0x3f] = 0;
  pbVar4[0x30] = 0;
  pbVar4[0x31] = 0;
  pbVar4[0x32] = 0;
  pbVar4[0x33] = 0;
  pbVar4[0x34] = 0;
  pbVar4[0x35] = 0;
  pbVar4[0x36] = 0;
  pbVar4[0x37] = 0;
  pbVar4[0x48] = 0;
  pbVar4[0x49] = 0;
  pbVar4[0x4a] = 0;
  pbVar4[0x4b] = 0;
  pbVar4[0x4c] = 0;
  pbVar4[0x4d] = 0;
  pbVar4[0x4e] = 0;
  pbVar4[0x4f] = 0;
  pbVar4[0x40] = 0;
  pbVar4[0x41] = 0;
  pbVar4[0x42] = 0;
  pbVar4[0x43] = 0;
  pbVar4[0x44] = 0;
  pbVar4[0x45] = 0;
  pbVar4[0x46] = 0;
  pbVar4[0x47] = 0;
  pbVar4[0x58] = 0;
  pbVar4[0x59] = 0;
  pbVar4[0x5a] = 0;
  pbVar4[0x5b] = 0;
  pbVar4[0x5c] = 0;
  pbVar4[0x5d] = 0;
  pbVar4[0x5e] = 0;
  pbVar4[0x5f] = 0;
  pbVar4[0x50] = 0;
  pbVar4[0x51] = 0;
  pbVar4[0x52] = 0;
  pbVar4[0x53] = 0;
  pbVar4[0x54] = 0;
  pbVar4[0x55] = 0;
  pbVar4[0x56] = 0;
  pbVar4[0x57] = 0;
  pbVar4[99] = 0;
  pbVar4[100] = 0;
  pbVar4[0x65] = 0;
  pbVar4[0x66] = 0;
  pbVar4[0x67] = 0;
  pbVar4[0x68] = 0;
  pbVar4[0x69] = 0;
  pbVar4[0x6a] = 0;
  pbVar4[0x5b] = 0;
  pbVar4[0x5c] = 0;
  pbVar4[0x5d] = 0;
  pbVar4[0x5e] = 0;
  pbVar4[0x5f] = 0;
  pbVar4[0x60] = 0;
  pbVar4[0x61] = 0;
  pbVar4[0x62] = 0;
  lVar5 = FUN_004205ac(param_1,uVar10 << 4);
  *(long *)(pbVar4 + 0x28) = lVar5;
  if (param_6 != 0) {
    if (param_6 == 1) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar10 & 0xfffffffe;
      puVar8 = (undefined4 *)(lVar5 + 0x1c);
      uVar9 = uVar6;
      do {
        uVar9 = uVar9 - 2;
        puVar8[-4] = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 8;
      } while (uVar9 != 0);
      if (uVar6 == uVar10) goto LAB_00419bfc;
    }
    lVar7 = uVar10 - uVar6;
    puVar8 = (undefined4 *)(lVar5 + uVar6 * 0x10 + 0xc);
    do {
      lVar7 = lVar7 + -1;
      *puVar8 = 0;
      puVar8 = puVar8 + 4;
    } while (lVar7 != 0);
  }
LAB_00419bfc:
  *(int *)(pbVar4 + 0x58) = param_5;
  *(uint *)(pbVar4 + 0x5c) = param_6 + param_5;
  *(undefined8 *)(pbVar4 + 0x38) = param_3;
  *(undefined8 *)(pbVar4 + 0x40) = param_4;
  *(uint *)(pbVar4 + 0x60) = param_7 & 0xff;
  *(uint *)(pbVar4 + 100) = param_5 - (param_7 & 0xff);
  pbVar4[0x68] = param_8;
  *(ulong *)(pbVar4 + 0x30) = lVar5 + uVar10 * 0x10 + (ulong)param_8 * -0x10;
  FUN_00419c58(param_1,pbVar4,param_9);
  return pbVar4;
}

