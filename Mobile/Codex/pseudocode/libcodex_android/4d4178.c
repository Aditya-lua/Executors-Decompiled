// function: FUN_004d4178
// address: 0x4d4178
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d4178(long param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    plVar4 = *(long **)(param_1 + 0x70);
    lVar5 = (long)*(int *)(param_1 + 0x68) << 3;
    do {
      lVar6 = *plVar4;
      if (*(int *)(lVar6 + 0x24) < 0) {
        pvVar2 = (void *)FUN_0049b3c4(0);
        if (*(void **)(lVar6 + 0x28) != (void *)0x0) {
          memcpy(pvVar2,*(void **)(lVar6 + 0x28),(long)*(int *)(lVar6 + 0x20) << 3);
          FUN_0049b670(*(undefined8 *)(lVar6 + 0x28));
        }
        *(void **)(lVar6 + 0x28) = pvVar2;
        *(undefined4 *)(lVar6 + 0x24) = 0;
      }
      lVar5 = lVar5 + -8;
      plVar4 = plVar4 + 1;
      *(undefined4 *)(lVar6 + 0x20) = 0;
    } while (lVar5 != 0);
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    lVar5 = *(long *)(param_1 + 0x80);
    lVar6 = (long)*(int *)(param_1 + 0x78) * 0xa0;
    plVar4 = (long *)(lVar5 + 0x80);
    do {
      lVar7 = *plVar4;
      iVar3 = *(int *)(lVar7 + 0x20);
      if (iVar3 == *(int *)(lVar7 + 0x24)) {
        uVar1 = 8;
        if (iVar3 != 0) {
          uVar1 = iVar3 + iVar3 / 2;
        }
        if ((int)uVar1 <= (int)(iVar3 + 1U)) {
          uVar1 = iVar3 + 1U;
        }
        pvVar2 = (void *)FUN_0049b3c4(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar1 << 3);
        if (*(void **)(lVar7 + 0x28) != (void *)0x0) {
          memcpy(pvVar2,*(void **)(lVar7 + 0x28),(long)*(int *)(lVar7 + 0x20) << 3);
          FUN_0049b670(*(undefined8 *)(lVar7 + 0x28));
        }
        iVar3 = *(int *)(lVar7 + 0x20);
        *(void **)(lVar7 + 0x28) = pvVar2;
        *(uint *)(lVar7 + 0x24) = uVar1;
      }
      else {
        pvVar2 = *(void **)(lVar7 + 0x28);
      }
      *(long *)((long)pvVar2 + (long)iVar3 * 8) = lVar5;
      lVar6 = lVar6 + -0xa0;
      lVar5 = lVar5 + 0xa0;
      *(int *)(lVar7 + 0x20) = *(int *)(lVar7 + 0x20) + 1;
      plVar4 = plVar4 + 0x14;
    } while (lVar6 != 0);
  }
  return;
}

