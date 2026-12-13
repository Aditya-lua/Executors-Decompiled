// function: FUN_004f61d8
// address: 0x4f61d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f61d8(long param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  uint uVar9;
  undefined8 uVar10;
  
  sVar2 = *(short *)(param_1 + 0x22a);
  sVar3 = *(short *)(param_1 + 0x202);
  iVar5 = *(int *)(param_1 + 0x6c);
  uVar9 = 1;
  iVar1 = (int)sVar3;
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    iVar1 = 1;
  }
  iVar6 = 2;
  if (0 < sVar2) {
    iVar6 = 3;
  }
  if (iVar5 == sVar3 || iVar5 < sVar3) {
    uVar9 = iVar5 + 0x1f >> 5;
    iVar5 = memcmp(*(void **)(param_1 + 0x58),*(void **)(param_1 + 0x50),
                   -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2);
    uVar9 = (uint)(iVar5 != 0);
  }
  iVar5 = (iVar1 << (0 < sVar2)) + iVar6 + uVar9;
  FUN_004d2894(*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(*(long *)(param_1 + 0x188) + 0x2c8),
               iVar5);
  sVar2 = (short)iVar5 + -1;
  uVar7 = (ulong)*(uint *)(param_1 + 0x6c);
  if (uVar9 == 0) {
    sVar2 = -1;
  }
  sVar3 = (short)iVar1 + 2;
  *(short *)(param_1 + 0x232) = sVar2;
  if (*(short *)(param_1 + 0x22a) < 1) {
    sVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0x234) = 1;
  *(short *)(param_1 + 0x236) = sVar3;
  if (0 < (int)*(uint *)(param_1 + 0x6c)) {
    iVar5 = 2;
    sVar3 = 0;
    if (0 < *(short *)(param_1 + 0x22a)) {
      sVar3 = (short)iVar1 + 1;
    }
    pcVar8 = (char *)(*(long *)(param_1 + 0x18) + 0x6e);
    do {
      while ((pcVar8[-1] == '\x01' && (*pcVar8 == '\x01'))) {
        uVar9 = *(uint *)(param_1 + 4);
        sVar4 = (short)iVar5;
        *(short *)(pcVar8 + -8) = sVar4;
        *(short *)(pcVar8 + -6) = sVar4 + sVar3;
        iVar5 = ((uVar9 >> 0x14 ^ 0xffffffff) & 1) + iVar5;
        uVar7 = uVar7 - 1;
        *(short *)(pcVar8 + -10) = sVar4;
        pcVar8 = pcVar8 + 0x78;
        if (uVar7 == 0) goto LAB_004f6320;
      }
      *(short *)(pcVar8 + -6) = sVar2;
      *(short *)(pcVar8 + -8) = sVar2;
      uVar7 = uVar7 - 1;
      *(short *)(pcVar8 + -10) = sVar2;
      pcVar8 = pcVar8 + 0x78;
    } while (uVar7 != 0);
  }
LAB_004f6320:
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x120);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x268);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x270);
  *(undefined8 *)(param_1 + 0x140) = uVar10;
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0x168);
  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x160);
  return;
}

