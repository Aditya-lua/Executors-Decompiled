// function: FUN_0085b68c
// address: 0x85b68c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ushort * FUN_0085b68c(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort *extraout_x0;
  undefined8 *puVar6;
  undefined8 *extraout_x8;
  int iVar7;
  ushort *extraout_x9;
  ushort *extraout_x10;
  ushort *puVar8;
  undefined *puVar9;
  undefined *extraout_x11;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ushort *puVar13;
  ushort *puVar14;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_008854d0);
  puVar6 = &DAT_00885000;
  if (DAT_008854f8 == (ushort *)0x0) {
    DAT_008854f8 = (ushort *)&DAT_0088550c;
    DAT_0088550c = 0x7d0080;
  }
  else if (DAT_008854f8 == (ushort *)&DAT_00885700) {
LAB_0085b748:
    puVar13 = (ushort *)0x0;
code_r0x0085b7b4:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_008854d0);
    return puVar13;
  }
  puVar9 = &DAT_00885500;
  uVar10 = param_1 + 3U >> 2;
  uVar1 = uVar10 + 1;
  puVar8 = (ushort *)0x0;
  puVar14 = DAT_008854f8;
  while (puVar13 = puVar14 + 2, ((ulong)puVar13 & 0xf) == 0) {
    uVar2 = puVar14[1];
    uVar12 = (ulong)uVar2;
    uVar11 = (ulong)((uint)uVar2 - (int)uVar1 & 3);
    if (uVar12 <= uVar1) {
      uVar11 = 0;
    }
    if (uVar11 + uVar1 < uVar12) {
      uVar3 = (ushort)(uVar11 + uVar1);
      uVar2 = uVar2 - uVar3;
      puVar8 = puVar14 + (ulong)uVar2 * 2;
      puVar14[1] = uVar2;
      puVar13 = puVar8 + 2;
      *puVar8 = 0;
      puVar8[1] = uVar3;
      if (((ulong)puVar13 & 0xf) != 0) {
                    /* try { // try from 0085b770 to 0085b78f has its CatchHandler @ 0085b7f0 */
        FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/fallback_malloc.cpp",0xa7,
                     &DAT_0014dbe6);
        puVar6 = extraout_x8;
        puVar14 = extraout_x9;
        puVar8 = extraout_x10;
        puVar9 = extraout_x11;
LAB_0085b790:
        uVar2 = *puVar14;
        if (puVar8 == (ushort *)0x0) {
          *puVar14 = 0;
          puVar6[0x9f] = puVar9 + (ulong)uVar2 * 4;
        }
        else {
          *puVar8 = uVar2;
          *puVar14 = 0;
        }
      }
      goto code_r0x0085b7b4;
    }
    if (uVar10 < uVar12) goto LAB_0085b790;
    uVar2 = *puVar14;
    puVar8 = puVar14;
    puVar14 = (ushort *)(&DAT_00885500 + (ulong)uVar2 * 4);
    if ((ulong)uVar2 == 0x80) goto LAB_0085b748;
  }
                    /* try { // try from 0085b7d0 to 0085b7ef has its CatchHandler @ 0085b7f8 */
  uVar5 = FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/fallback_malloc.cpp",0x92,
                       &DAT_0014dbe6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b770 with catch @ 0085b7f0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b7d0 with catch @ 0085b7f8
                        */
                    /* try { // try from 0085b7fc to 0085b807 has its CatchHandler @ 0085b810 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_008854d0);
  FUN_0085cbfc(uVar5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0085b7fc with catch @ 0085b810
                        */
  puVar9 = (undefined *)FUN_002446c0();
  if ((puVar9 < &DAT_00885500) || ((undefined *)0x8856ff < puVar9)) {
    free(puVar9);
    return extraout_x0;
  }
  puVar14 = (ushort *)(puVar9 + -4);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_008854d0);
  if ((DAT_008854f8 == (ushort *)0x0) || (DAT_008854f8 == (ushort *)&DAT_00885700))
  goto code_r0x0085b8cc;
  puVar8 = (ushort *)0x0;
  puVar13 = DAT_008854f8;
  while( true ) {
    uVar2 = puVar13[1];
    if (puVar13 + (ulong)uVar2 * 2 == puVar14) {
      puVar13[1] = *(short *)(puVar9 + -2) + uVar2;
      goto code_r0x0085b928;
    }
    if (puVar14 + (ulong)*(ushort *)(puVar9 + -2) * 2 == puVar13) break;
    uVar2 = *puVar13;
    puVar8 = puVar13;
    puVar13 = (ushort *)(&DAT_00885500 + (ulong)uVar2 * 4);
    if ((ulong)uVar2 == 0x80) {
code_r0x0085b8cc:
      iVar7 = (int)DAT_008854f8;
      DAT_008854f8 = puVar14;
      *puVar14 = (ushort)(iVar7 - 0x885500U >> 2);
code_r0x0085b928:
      uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_008854d0);
      return (ushort *)(ulong)uVar4;
    }
  }
  *(ushort *)(puVar9 + -2) = *(ushort *)(puVar9 + -2) + uVar2;
  if (puVar8 == (ushort *)0x0) {
    DAT_008854f8 = puVar14;
    *puVar14 = *puVar13;
  }
  else {
    *puVar8 = (ushort)((int)puVar14 - 0x885500U >> 2);
  }
  goto code_r0x0085b928;
}

