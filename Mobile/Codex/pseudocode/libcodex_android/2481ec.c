// function: FUN_002481ec
// address: 0x2481ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_002481ec(byte *param_1,int *param_2)

{
  byte *pbVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int *__dest;
  int iVar12;
  ulong uVar13;
  int iVar14;
  
  uVar13 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar13 = *(ulong *)(param_1 + 8);
  }
  if (0x20 < uVar13 || (1L << (uVar13 & 0x3f) & 0x101010000U) == 0) {
    return 0;
  }
  uVar13 = uVar13 >> 2;
  if (((DAT_008809d0 & 1) == 0) && (iVar3 = FUN_00840f6c(&DAT_008809d0), iVar3 != 0)) {
    FUN_0024bab0();
    FUN_008410b0(&DAT_008809d0);
  }
  iVar12 = (int)uVar13;
  iVar14 = iVar12 * 4;
  __dest = param_2 + 1;
  *param_2 = iVar12 + 6;
  __n = *(size_t *)(param_1 + 8);
  pbVar4 = *(byte **)(param_1 + 0x10);
  iVar3 = iVar14 + 0x1c;
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
    __n = (ulong)(*param_1 >> 1);
  }
  memcpy(__dest,pbVar4,__n);
  if (iVar12 < iVar3) {
    uVar5 = 1;
    pbVar4 = (byte *)((long)param_2 + 7);
    do {
      iVar2 = 0;
      iVar6 = (int)uVar13;
      if (iVar12 != 0) {
        iVar2 = iVar6 / iVar12;
      }
      uVar7 = *(uint *)((long)__dest + (long)(iVar14 + -4));
      uVar8 = (ulong)uVar7;
      if (iVar6 == iVar2 * iVar12) {
        bVar11 = (&DAT_00880ad8)[(ulong)(uVar7 >> 0x10) & 0xff];
        bVar10 = (&DAT_00880ad8)[uVar7 >> 0x18];
        uVar7 = (byte)(&DAT_00880ad8)[(ulong)(uVar7 >> 8) & 0xff] ^ uVar5;
        bVar9 = (&DAT_00880ad8)[uVar8 & 0xff];
        uVar5 = (uint)(int)(char)uVar5 >> 7 & 0x1b ^ uVar5 << 1;
      }
      else {
        bVar9 = (byte)(uVar7 >> 0x18);
        bVar10 = (byte)(uVar7 >> 0x10);
        bVar11 = (byte)(uVar7 >> 8);
        if ((6 < iVar12) && (iVar6 - iVar2 * iVar12 == 4)) {
          bVar11 = (&DAT_00880ad8)[(ulong)(uVar7 >> 8) & 0xff];
          bVar10 = (&DAT_00880ad8)[(ulong)(uVar7 >> 0x10) & 0xff];
          bVar9 = (&DAT_00880ad8)[uVar7 >> 0x18];
          uVar7 = (uint)(byte)(&DAT_00880ad8)[uVar8 & 0xff];
        }
      }
      pbVar1 = (byte *)((long)__dest + (long)iVar14);
      uVar13 = uVar13 + 1;
      iVar14 = iVar14 + 4;
      *pbVar1 = (byte)uVar7 ^ pbVar4[-3];
      pbVar1[1] = bVar11 ^ pbVar4[-2];
      pbVar1[2] = bVar10 ^ pbVar4[-1];
      pbVar1[3] = bVar9 ^ *pbVar4;
      pbVar4 = pbVar4 + 4;
    } while ((long)iVar3 != uVar13);
  }
  return 1;
}

