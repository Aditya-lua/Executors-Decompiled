// function: FUN_00828144
// address: 0x828144
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_00828144(undefined8 param_1,undefined8 param_2,undefined8 *param_3,char *param_4,
                   undefined8 *param_5,ulong param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
  long *plVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_160 [8];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 auStack_145 [45];
  char local_118 [24];
  long **local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  long lStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  undefined8 **local_c0;
  ulong local_b8;
  undefined1 *local_b0;
  long local_a8;
  undefined8 *local_a0;
  undefined1 *local_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 *puStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 ***local_48;
  undefined8 **local_28;
  
  pcVar9 = param_4;
  FUN_0081e5e0(&local_58);
  puVar18 = local_58;
  local_50 = &DAT_008848c8;
  if (DAT_008848c8 != -1) {
    local_28 = &local_50;
    local_48 = &local_28;
                    /* try { // try from 008281a0 to 008281f3 has its CatchHandler @ 008282ac */
    pcVar9 = &LAB_0083c9f4;
    FUN_0081791c(&DAT_008848c8,&local_48);
  }
  if (((long)DAT_008848d0 - 1U < (ulong)((long)(puVar18[3] - puVar18[2]) >> 3)) &&
     (plVar7 = *(long **)(puVar18[2] + ((long)DAT_008848d0 - 1U) * 8), plVar7 != (long *)0x0)) {
    pcVar9 = "pPiInN";
    (**(code **)(*plVar7 + 0x60))();
    puVar18 = &DAT_00884958;
    local_50 = &DAT_00884958;
    if (DAT_00884958 != -1) {
      local_28 = &local_50;
      local_48 = &local_28;
                    /* try { // try from 00828220 to 0082827f has its CatchHandler @ 008282b0 */
      pcVar9 = &LAB_0083c9f4;
      FUN_0081791c(&DAT_00884958,&local_48);
    }
    param_5 = param_3;
    param_3 = local_58;
    if ((long)DAT_00884960 - 1U < (ulong)((long)(local_58[3] - local_58[2]) >> 3)) {
      plVar7 = *(long **)(local_58[2] + ((long)DAT_00884960 - 1U) * 8);
      param_3 = (undefined8 *)0x0;
      if (plVar7 != (long *)0x0) {
        uVar5 = (**(code **)(*plVar7 + 0x20))(plVar7);
        *(undefined4 *)param_4 = uVar5;
        (**(code **)(*plVar7 + 0x28))(param_1,plVar7);
        plVar7 = (long *)FUN_00837554(&local_58);
        return plVar7;
      }
    }
  }
  else {
                    /* try { // try from 008282a4 to 008282a7 has its CatchHandler @ 008282ac */
    FUN_0082012c();
  }
                    /* try { // try from 008282a8 to 008282ab has its CatchHandler @ 008282b0 */
  uVar8 = FUN_0082012c();
                    /* catch() { ... } // from try @ 008281a0 with catch @ 008282ac
                       catch() { ... } // from try @ 008282a4 with catch @ 008282ac */
                    /* catch() { ... } // from try @ 00828220 with catch @ 008282b0
                       catch() { ... } // from try @ 008282a8 with catch @ 008282b0 */
  FUN_00837554(&local_58);
  auVar19 = FUN_0085cbfc(uVar8);
  plVar7 = auVar19._8_8_;
  uStack_88 = 0x8282c4;
  local_90 = (long *)((long)register0x00000008 + -0x40);
  local_80 = puVar18;
  puStack_78 = param_3;
  local_70 = param_4;
  uStack_68 = uVar8;
  if ((pcVar9[8] & 1U) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00828310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar7 = (long *)(**(code **)(*auVar19._0_8_ + 0x30))(auVar19._0_8_,plVar7);
    return plVar7;
  }
  uVar10 = param_6;
  FUN_0081e5e0(&local_a8,pcVar9);
  local_a0 = &DAT_00884948;
  if (DAT_00884948 != -1) {
    local_c0 = &local_a0;
                    /* try { // try from 0082834c to 00828363 has its CatchHandler @ 00828464 */
    pcVar9 = &LAB_0083c9f4;
    local_98 = (undefined1 *)&local_c0;
    FUN_0081791c(&DAT_00884948,&local_98);
  }
  lVar17 = local_a8;
  if ((long)DAT_00884950 - 1U <
      (ulong)(*(long *)(local_a8 + 0x18) - *(long *)(local_a8 + 0x10) >> 3)) {
    plVar15 = *(long **)(*(long *)(local_a8 + 0x10) + ((long)DAT_00884950 - 1U) * 8);
    lVar17 = 0;
    if (plVar15 != (long *)0x0) {
      FUN_00837554(&local_a8);
      lVar17 = 0x30;
      if ((param_6 & 1) == 0) {
        lVar17 = 0x38;
      }
      (**(code **)(*plVar15 + lVar17))(&local_c0,plVar15);
      bVar4 = ((ulong)local_c0 & 1) != 0;
      uVar10 = (ulong)((byte)local_c0 >> 1);
      if (bVar4) {
        uVar10 = local_b8;
      }
      if (uVar10 != 0) {
        puVar16 = (undefined1 *)((ulong)&local_c0 | 1);
        if (bVar4) {
          puVar16 = local_b0;
        }
        do {
          if (plVar7 != (long *)0x0) {
            puVar1 = (undefined1 *)plVar7[6];
            uVar3 = *puVar16;
            if (puVar1 == (undefined1 *)plVar7[7]) {
                    /* try { // try from 00828428 to 0082842f has its CatchHandler @ 00828478 */
              iVar6 = (**(code **)(*plVar7 + 0x68))(plVar7);
              plVar15 = (long *)0x0;
              if (iVar6 != -1) {
                plVar15 = plVar7;
              }
              plVar7 = plVar15;
            }
            else {
              plVar7[6] = (long)(puVar1 + 1);
              *puVar1 = uVar3;
            }
          }
          puVar16 = puVar16 + 1;
          uVar10 = (ulong)((byte)local_c0 >> 1);
          puVar1 = (undefined1 *)((ulong)&local_c0 | 1);
          if (((ulong)local_c0 & 1) != 0) {
            uVar10 = local_b8;
            puVar1 = local_b0;
          }
        } while (puVar16 != puVar1 + uVar10);
      }
      if (((byte)local_c0 & 1) != 0) {
        free(local_b0);
      }
      return plVar7;
    }
  }
                    /* try { // try from 00828460 to 00828463 has its CatchHandler @ 00828464 */
  uVar8 = FUN_0082012c();
                    /* catch() { ... } // from try @ 0082834c with catch @ 00828464
                       catch() { ... } // from try @ 00828460 with catch @ 00828464 */
  FUN_00837554(&local_a8);
  uVar8 = FUN_0085cbfc(uVar8);
                    /* catch() { ... } // from try @ 00828428 with catch @ 00828478 */
  if (((ulong)local_c0 & 1) != 0) {
    free(local_b0);
  }
  FUN_0085cbfc(uVar8);
  uStack_f8 = 0x828494;
  local_f0 = &DAT_008848c8;
  local_e0 = &DAT_00884948;
  uVar2 = *(uint *)(pcVar9 + 8);
  local_e8 = 0x25;
  pcVar11 = (char *)((ulong)&local_e8 | 1);
  if ((((uVar2 >> 0xb & 1) != 0) && ((uVar2 & 0x4a) != 8)) && ((uVar2 & 0x4a) != 0x40)) {
    pcVar11 = (char *)((ulong)&local_e8 | 2);
    local_e8 = 0x2b25;
  }
  pcVar12 = pcVar11;
  if ((uVar2 >> 9 & 1) != 0) {
    pcVar12 = pcVar11 + 1;
    *pcVar11 = '#';
  }
  cVar14 = 'l';
  pcVar11 = "";
  do {
    pcVar13 = pcVar12 + 1;
    *pcVar12 = cVar14;
    cVar14 = *pcVar11;
    pcVar12 = pcVar13;
    pcVar11 = pcVar11 + 1;
  } while (cVar14 != '\0');
  if ((uVar2 & 0x4a) == 0x40) {
    cVar14 = 'o';
  }
  else if ((uVar2 & 0x4a) == 8) {
    cVar14 = 'x';
    if ((uVar2 & 0x4000) != 0) {
      cVar14 = 'X';
    }
  }
  else {
    cVar14 = 'd';
  }
  *pcVar13 = cVar14;
  local_100 = &local_90;
  lStack_d8 = lVar17;
  local_d0 = param_6 & 0xffffffff;
  uStack_c8 = uVar8;
  if (((DAT_00884760 & 1) == 0) && (iVar6 = FUN_00840f6c(&DAT_00884760), iVar6 != 0)) {
                    /* try { // try from 0082868c to 0082869f has its CatchHandler @ 008286b4 */
    DAT_00884758 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    FUN_008410b0(&DAT_00884760);
  }
  iVar6 = FUN_008298c8(local_118,0x18,DAT_00884758,&local_e8,uVar10);
  pcVar11 = local_118 + iVar6;
  if ((*(uint *)(pcVar9 + 8) & 0xb0) == 0x20) goto LAB_00828614;
  if ((*(uint *)(pcVar9 + 8) & 0xb0) == 0x10) {
    if ((local_118[0] == '-') || (local_118[0] == '+')) {
      pcVar11 = (char *)((ulong)local_118 | 1);
      goto LAB_00828614;
    }
    if (((1 < iVar6) && (local_118[0] == '0')) && ((byte)(local_118[1] | 0x20U) == 0x78)) {
      pcVar11 = (char *)((ulong)local_118 | 2);
      goto LAB_00828614;
    }
  }
  pcVar11 = local_118;
LAB_00828614:
  FUN_0081e5e0(auStack_160,pcVar9);
                    /* try { // try from 00828620 to 0082863f has its CatchHandler @ 008286cc */
  FUN_0082b198(local_118,pcVar11,local_118 + iVar6,auStack_145,&uStack_150,&local_158,auStack_160);
  FUN_00837554(auStack_160);
  plVar7 = (long *)FUN_003dd330(extraout_x1,auStack_145,uStack_150,local_158,pcVar9,
                                (ulong)param_5 & 0xffffffff);
  return plVar7;
}

