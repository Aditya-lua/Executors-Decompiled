// function: FUN_004f8de0
// address: 0x4f8de0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f8de0(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  void *__dest;
  int iVar7;
  long lVar8;
  ulong uVar9;
  short *psVar10;
  undefined4 *puVar11;
  
  cVar4 = *(char *)(param_1 + 0x23d);
  if (cVar4 == '\x01') {
    FUN_004fe2cc(param_1);
    iVar2 = *(int *)(param_1 + 0x1e4);
    iVar7 = 0;
    if (1 < *(short *)(param_1 + 0x200)) {
      iVar7 = (int)*(short *)(param_1 + 0x200);
    }
    if (iVar2 < iVar7) {
      iVar1 = 8;
      if (iVar2 != 0) {
        iVar1 = iVar2 + iVar2 / 2;
      }
      if (iVar1 <= iVar7) {
        iVar1 = iVar7;
      }
      __dest = (void *)FUN_0049b3c4((long)iVar1 * 0xc);
      if (*(void **)(param_1 + 0x1e8) != (void *)0x0) {
        memcpy(__dest,*(void **)(param_1 + 0x1e8),(long)*(int *)(param_1 + 0x1e0) * 0xc);
        FUN_0049b670(*(undefined8 *)(param_1 + 0x1e8));
      }
      *(void **)(param_1 + 0x1e8) = __dest;
      *(int *)(param_1 + 0x1e4) = iVar1;
    }
    *(int *)(param_1 + 0x1e0) = iVar7;
    *(undefined1 *)(param_1 + 0x1fc) = 1;
    *(undefined1 *)(param_1 + 0x23d) = 0;
  }
  sVar5 = *(short *)(param_1 + 0x200);
  if (sVar5 == 0) {
    lVar8 = 0;
  }
  else {
    if (sVar5 == 1) {
      lVar8 = param_1 + 0x1d0;
    }
    else {
      lVar8 = *(long *)(param_1 + 0x1e8);
    }
    if (((cVar4 != '\0') && (lVar8 != 0)) && (uVar3 = *(uint *)(param_1 + 0x6c), 0 < (int)uVar3)) {
      uVar9 = 0;
      psVar10 = (short *)(*(long *)(param_1 + 0x18) + 0x62);
      do {
        sVar6 = *psVar10;
        if (sVar6 != -1) {
          puVar11 = (undefined4 *)(lVar8 + (long)(int)sVar6 * 0xc);
          *puVar11 = *(undefined4 *)(psVar10 + -0x15);
          *(short *)(puVar11 + 1) = (short)uVar9;
          *(short *)((long)puVar11 + 6) = sVar6;
          *(byte *)(puVar11 + 2) = *(byte *)(psVar10 + 9) & 3;
        }
        uVar9 = uVar9 + 1;
        psVar10 = psVar10 + 0x3c;
      } while (uVar3 != uVar9);
    }
  }
  *(long *)(param_1 + 0x1f0) = lVar8;
  *(int *)(param_1 + 0x1f8) = (int)sVar5;
  return;
}

