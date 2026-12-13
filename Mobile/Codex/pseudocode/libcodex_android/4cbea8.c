// function: FUN_004cbea8
// address: 0x4cbea8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004cbea8(long param_1,long param_2)

{
  uint uVar1;
  void *__dest;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 != 0) {
    iVar3 = *(int *)(lVar2 + 0x58);
    plVar5 = *(long **)(lVar2 + 0x60);
    plVar4 = plVar5;
    if (iVar3 < 1) {
      if (plVar5 < plVar5 + iVar3) goto LAB_004cbf2c;
    }
    else {
      do {
        if (*plVar4 == param_1) break;
        plVar4 = plVar4 + 1;
      } while (plVar4 < plVar5 + iVar3);
      if (plVar4 < plVar5 + iVar3) {
LAB_004cbf2c:
        if (plVar4 < plVar5 + iVar3 + -1) {
          *plVar4 = (plVar5 + iVar3)[-1];
          iVar3 = *(int *)(lVar2 + 0x58);
        }
        *(int *)(lVar2 + 0x58) = iVar3 + -1;
        *(long *)(param_1 + 0x38) = param_2;
        goto joined_r0x004cbf50;
      }
    }
  }
  *(long *)(param_1 + 0x38) = param_2;
joined_r0x004cbf50:
  if (param_2 == 0) {
    return;
  }
  iVar3 = *(int *)(param_2 + 0x58);
  if (iVar3 == *(int *)(param_2 + 0x5c)) {
    uVar1 = 8;
    if (iVar3 != 0) {
      uVar1 = iVar3 + iVar3 / 2;
    }
    if ((int)uVar1 <= (int)(iVar3 + 1U)) {
      uVar1 = iVar3 + 1U;
    }
    __dest = (void *)FUN_0049b3c4(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (*(void **)(param_2 + 0x60) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_2 + 0x60),(long)*(int *)(param_2 + 0x58) << 3);
      FUN_0049b670(*(undefined8 *)(param_2 + 0x60));
    }
    iVar3 = *(int *)(param_2 + 0x58);
    *(void **)(param_2 + 0x60) = __dest;
    *(uint *)(param_2 + 0x5c) = uVar1;
  }
  else {
    __dest = *(void **)(param_2 + 0x60);
  }
  *(long *)((long)__dest + (long)iVar3 * 8) = param_1;
  *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
  return;
}

