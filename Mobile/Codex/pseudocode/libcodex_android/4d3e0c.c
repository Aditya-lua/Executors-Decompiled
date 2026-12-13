// function: FUN_004d3e0c
// address: 0x4d3e0c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d3e0c(long param_1,uint param_2,uint param_3,uint param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  void *__dest;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (*(ushort *)(param_1 + 0x44) == 0) {
    uVar10 = (uint)*(ushort *)(param_1 + 0x46);
    uVar5 = (param_4 & 0xffff) + (param_2 & 0xffff);
    uVar9 = 0;
    uVar8 = uVar5;
    if (uVar10 == 0) goto LAB_004d3e74;
  }
  else {
    uVar8 = (uint)*(ushort *)(param_1 + 0x40) + (uint)*(ushort *)(param_1 + 0x44);
    uVar9 = (uint)*(ushort *)(param_1 + 0x46);
    uVar5 = (param_4 & 0xffff) + (param_2 & 0xffff);
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    uVar10 = uVar9;
    if (*(ushort *)(param_1 + 0x46) == 0) {
LAB_004d3e74:
      sVar7 = (short)uVar8;
      uVar4 = *(ushort *)(param_1 + 0x42);
      goto LAB_004d3e78;
    }
  }
  sVar7 = (short)uVar8;
  uVar4 = *(ushort *)(param_1 + 0x42);
  uVar9 = uVar4 + uVar10;
LAB_004d3e78:
  uVar10 = param_3 & 0xffff;
  uVar2 = param_2 & 0xffff;
  uVar8 = uVar10 + ((uint)param_5 & 0xffff);
  if (uVar9 <= uVar8) {
    uVar9 = uVar8;
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x40);
  if (uVar2 <= *(ushort *)(param_1 + 0x40)) {
    uVar1 = uVar2;
  }
  *(short *)(param_1 + 0x40) = (short)uVar1;
  uVar3 = (uint)uVar4;
  if (uVar10 <= uVar4) {
    uVar3 = uVar10;
  }
  *(short *)(param_1 + 0x44) = sVar7 - (short)uVar1;
  *(short *)(param_1 + 0x42) = (short)uVar3;
  *(short *)(param_1 + 0x46) = (short)uVar9 - (short)uVar3;
  uVar9 = (uint)*(ushort *)(param_1 + 0x38);
  if (uVar2 <= *(ushort *)(param_1 + 0x38)) {
    uVar9 = uVar2;
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x3a);
  if (uVar10 <= *(ushort *)(param_1 + 0x3a)) {
    uVar2 = uVar10;
  }
  uVar10 = *(ushort *)(param_1 + 0x3c) + uVar9;
  *(short *)(param_1 + 0x38) = (short)uVar9;
  uVar1 = *(ushort *)(param_1 + 0x3e) + uVar2;
  *(short *)(param_1 + 0x3a) = (short)uVar2;
  if (uVar10 <= uVar5) {
    uVar10 = uVar5;
  }
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  *(short *)(param_1 + 0x3c) = (short)uVar10 - (short)uVar9;
  *(short *)(param_1 + 0x3e) = (short)uVar1 - (short)uVar2;
  if ((*(int *)(param_1 + 4) == 3) || (*(int *)(param_1 + 4) == 0)) {
    iVar6 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 4) = 3;
    if (iVar6 == *(int *)(param_1 + 0x4c)) {
      if (iVar6 == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = iVar6 + iVar6 / 2;
      }
      if ((int)uVar5 <= (int)(iVar6 + 1U)) {
        uVar5 = iVar6 + 1U;
      }
      __dest = (void *)FUN_0049b3c4(-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3
                                   );
      if (*(void **)(param_1 + 0x50) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 0x50),(long)*(int *)(param_1 + 0x48) << 3);
        FUN_0049b670(*(undefined8 *)(param_1 + 0x50));
      }
      iVar6 = *(int *)(param_1 + 0x48);
      *(void **)(param_1 + 0x50) = __dest;
      *(uint *)(param_1 + 0x4c) = uVar5;
    }
    else {
      __dest = *(void **)(param_1 + 0x50);
    }
    *(ulong *)((long)__dest + (long)iVar6 * 8) =
         (ulong)(param_4 & 0xffff) << 0x20 | param_5 << 0x30 |
         (ulong)(param_3 << 0x10 | param_2 & 0xffff);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  return;
}

