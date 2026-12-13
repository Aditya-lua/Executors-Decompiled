// function: FUN_005e3950
// address: 0x5e3950
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005e3950(long *param_1)

{
  uint *puVar1;
  long *plVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  
  plVar2 = (long *)param_1[1];
  if (plVar2 != (long *)0x0) {
    puVar5 = (uint *)plVar2[3];
    puVar1 = (uint *)plVar2[4];
    if (puVar5 != puVar1) {
      do {
        puVar4 = puVar5 + 1;
        *(undefined1 *)(*plVar2 + (ulong)*puVar5) = 0;
        puVar5 = puVar4;
      } while (puVar4 != puVar1);
      puVar5 = (uint *)plVar2[3];
    }
    plVar2[4] = (long)puVar5;
  }
  lVar3 = *param_1;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x610) = *(long *)(lVar3 + 0x610) + -1;
  }
  return;
}

