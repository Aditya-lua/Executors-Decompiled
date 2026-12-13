// function: FUN_0083d914
// address: 0x83d914
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_0083d914(long *param_1,undefined8 *param_2)

{
  void *pvVar1;
  char cVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  int aiStack_b0 [2];
  undefined8 uStack_a8;
  char *pcStack_a0;
  undefined4 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  long *plStack_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  byte local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  undefined1 auStack_28 [8];
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 != (undefined8 *)0x0) {
    uVar4 = *param_2;
    puVar8[1] = param_2[1];
    *puVar8 = uVar4;
    return param_1;
  }
  local_60 = param_2;
  FUN_0029a058(local_58,&DAT_00154818);
                    /* try { // try from 0083d96c to 0083d973 has its CatchHandler @ 0083d9f4 */
  puVar3 = (ulong *)FUN_0081c7bc(local_58,*param_1);
  local_30 = (void *)puVar3[2];
  uStack_38 = puVar3[1];
  local_40 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  cVar2 = param_1[2] != 0;
  if (param_1[3] != 0) {
    cVar2 = cVar2 + '\x01';
  }
  if (cVar2 != '\0') {
    if (cVar2 != '\x01') goto LAB_0083d9d4;
                    /* try { // try from 0083d9bc to 0083d9df has its CatchHandler @ 0083d9e0 */
    FUN_0083e29c(&local_40,param_1[2],local_60);
  }
  FUN_0083e240(&local_40,local_60);
LAB_0083d9d4:
  uVar4 = FUN_0083e304(&local_40);
                    /* catch() { ... } // from try @ 0083d9bc with catch @ 0083d9e0 */
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  auVar11 = FUN_0085cbfc(uVar4);
  puVar7 = auVar11._8_8_;
  plVar5 = auVar11._0_8_;
  pcStack_78 = FUN_0083da10;
  uStack_90 = 0;
  uStack_88 = 0;
  pcStack_a0 = "directory_iterator::operator++()";
  puStack_98 = puVar7;
  puStack_80 = auStack_28 + 8;
  plStack_70 = param_1;
  uStack_68 = uVar4;
  if (puVar7 == (undefined4 *)0x0) {
    uStack_a8 = FUN_0081d804();
  }
  else {
    *puVar7 = 0;
    uStack_a8 = FUN_0081d804();
    *(undefined8 *)(puVar7 + 2) = uStack_a8;
  }
  aiStack_b0[0] = 0;
  uVar6 = FUN_0083db40(*plVar5,aiStack_b0);
  if ((uVar6 & 1) == 0) {
    lVar9 = *plVar5;
    pvStack_c0 = *(void **)(lVar9 + 0x18);
    uStack_c8 = *(undefined8 *)(lVar9 + 0x10);
    uStack_d0 = *(ulong *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = 0;
    *(undefined8 *)(lVar9 + 0x10) = 0;
    *(undefined8 *)(lVar9 + 0x18) = 0;
    plVar10 = (long *)plVar5[1];
    *plVar5 = 0;
    plVar5[1] = 0;
    if ((plVar10 != (long *)0x0) &&
       (lVar9 = FUN_0085c9a0(0xffffffffffffffff,plVar10 + 1), lVar9 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_0081a3bc(plVar10);
    }
    if (aiStack_b0[0] != 0) {
      pvVar1 = pvStack_c0;
      if ((uStack_d0 & 1) == 0) {
        pvVar1 = (void *)((long)&uStack_d0 + 1);
      }
      FUN_0083dd60(&pcStack_a0,aiStack_b0,"at root \"%s\"",pvVar1);
    }
    if ((uStack_d0 & 1) != 0) {
      free(pvStack_c0);
    }
  }
  return plVar5;
}

