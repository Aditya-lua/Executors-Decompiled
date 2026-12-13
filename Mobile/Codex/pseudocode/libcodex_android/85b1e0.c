// function: FUN_0085b1e0
// address: 0x85b1e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0085b1e0(long param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  ulong *puVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  
                    /* try { // try from 0085b1f4 to 0085b1fb has its CatchHandler @ 0085b22c */
  __s = (void *)FUN_0085b640(param_1 + 0x8fU & 0xfffffffffffffff0);
  if (__s != (void *)0x0) {
    memset(__s,0,param_1 + 0x8fU & 0xfffffffffffffff0);
    return (ulong *)((long)__s + 0x80);
  }
  FUN_00841250();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b1f4 with catch @ 0085b22c
                        */
  puVar3 = (ulong *)FUN_002446c0();
  uVar8 = *puVar3;
  plVar4 = (long *)FUN_00841464();
  puVar6 = puVar3 + -0xc;
  if (uVar8 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)puVar3[-5];
    puVar7 = (ulong *)*plVar4;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(puVar3 + -5) = iVar1 + 1;
    if (puVar6 != puVar7) {
      puVar3[-6] = (ulong)puVar7;
      *plVar4 = (long)puVar6;
    }
    puVar3 = (ulong *)puVar3[-1];
    *(int *)(plVar4 + 1) = (int)plVar4[1] + -1;
  }
  else {
    if (*plVar4 != 0) {
      FUN_00841250();
      lVar5 = FUN_002446c0();
      puVar3 = (ulong *)FUN_0085b814(lVar5 + -0x80);
      return puVar3;
    }
    *plVar4 = (long)puVar6;
    puVar3 = puVar3 + 4;
  }
  return puVar3;
}

