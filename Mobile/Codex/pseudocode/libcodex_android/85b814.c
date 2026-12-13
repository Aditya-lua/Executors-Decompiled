// function: FUN_0085b814
// address: 0x85b814
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0085b814(undefined *param_1)

{
  ushort uVar1;
  uint uVar2;
  ulong extraout_x0;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  
  if ((param_1 < &DAT_00885500) || ((undefined *)0x8856ff < param_1)) {
    free(param_1);
    return extraout_x0;
  }
  puVar6 = (ushort *)(param_1 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_008854d0);
  if ((DAT_008854f8 != (ushort *)0x0) && (DAT_008854f8 != (ushort *)&DAT_00885700)) {
    puVar4 = (ushort *)0x0;
    puVar5 = DAT_008854f8;
    do {
      uVar1 = puVar5[1];
      if (puVar5 + (ulong)uVar1 * 2 == puVar6) {
        puVar5[1] = *(short *)(param_1 + -2) + uVar1;
        goto code_r0x0085b928;
      }
      if (puVar6 + (ulong)*(ushort *)(param_1 + -2) * 2 == puVar5) {
        *(ushort *)(param_1 + -2) = *(ushort *)(param_1 + -2) + uVar1;
        if (puVar4 == (ushort *)0x0) {
          DAT_008854f8 = puVar6;
          *puVar6 = *puVar5;
        }
        else {
          *puVar4 = (ushort)((int)puVar6 - 0x885500U >> 2);
        }
        goto code_r0x0085b928;
      }
      uVar1 = *puVar5;
      puVar4 = puVar5;
      puVar5 = (ushort *)(&DAT_00885500 + (ulong)uVar1 * 4);
    } while ((ulong)uVar1 != 0x80);
  }
  iVar3 = (int)DAT_008854f8;
  DAT_008854f8 = puVar6;
  *puVar6 = (ushort)(iVar3 - 0x885500U >> 2);
code_r0x0085b928:
  uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_008854d0);
  return (ulong)uVar2;
}

