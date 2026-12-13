// function: FUN_0085b230
// address: 0x85b230
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong * FUN_0085b230(ulong *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  
  uVar7 = *param_1;
                    /* try { // try from 0085b244 to 0085b247 has its CatchHandler @ 0085b2c8 */
  plVar3 = (long *)FUN_00841464();
  puVar5 = param_1 + -0xc;
  if (uVar7 >> 8 == 0x434c4e47432b2b) {
    iVar2 = (int)param_1[-5];
    puVar6 = (ulong *)*plVar3;
    iVar1 = -iVar2;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + -5) = iVar1 + 1;
    if (puVar5 != puVar6) {
      param_1[-6] = (ulong)puVar6;
      *plVar3 = (long)puVar5;
    }
    param_1 = (ulong *)param_1[-1];
    *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
  }
  else {
    if (*plVar3 != 0) {
      FUN_00841250();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b244 with catch @ 0085b2c8
                        */
      lVar4 = FUN_002446c0();
      puVar5 = (ulong *)FUN_0085b814(lVar4 + -0x80);
      return puVar5;
    }
    *plVar3 = (long)puVar5;
    param_1 = param_1 + 4;
  }
  return param_1;
}

