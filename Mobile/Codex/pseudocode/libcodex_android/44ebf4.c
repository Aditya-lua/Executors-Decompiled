// function: FUN_0044ebf4
// address: 0x44ebf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined1  [16]
FUN_0044ebf4(long param_1,uint param_2,undefined4 *param_3,undefined8 param_4,undefined8 *param_5,
            undefined8 *param_6,byte param_7,undefined8 *param_8)

{
  ulong *puVar1;
  long lVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  void *__dest;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  long lVar21;
  ulong *puVar22;
  void *__src;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  long local_158;
  uint local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_118;
  long local_110;
  undefined8 uStack_108;
  int local_fc;
  ulong local_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  byte local_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uStack_c8 = *(undefined8 *)(param_3 + 3);
  local_d0 = *(undefined8 *)(param_3 + 1);
  if (param_6[1] != 0) {
    uStack_c8 = *(undefined8 *)(*(long *)*param_6 + 0x14);
    local_d0 = *(undefined8 *)(*(long *)*param_6 + 0xc);
  }
  cVar4 = *(char *)(param_1 + 0x68);
  if (cVar4 == '\0') {
    FUN_0044f55c(auStack_f0,param_1,0,0,0,0);
    lVar8 = 0;
  }
  else {
    lVar8 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x70);
    FUN_0043beb8();
    if (param_8 != (undefined8 *)0x0) {
      uVar20 = param_8[2];
      if (uVar20 == 0) {
        lVar9 = 0;
      }
      else {
        lVar24 = param_8[1];
        lVar21 = *(long *)*param_8;
        lVar9 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),uVar20 << 3);
        if ((uVar20 < 8) || (lVar15 = lVar24 * 8 + lVar21, (ulong)(lVar9 - lVar15) < 0x20)) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar20 & 0xfffffffffffffffc;
          puVar11 = (undefined8 *)(lVar9 + 0x10);
          puVar17 = (undefined8 *)(lVar15 + 0x10);
          uVar18 = uVar14;
          do {
            puVar6 = puVar17 + -1;
            uVar23 = puVar17[-2];
            uVar26 = puVar17[1];
            uVar25 = *puVar17;
            uVar18 = uVar18 - 4;
            puVar17 = puVar17 + 4;
            puVar11[-1] = *puVar6;
            puVar11[-2] = uVar23;
            puVar11[1] = uVar26;
            *puVar11 = uVar25;
            puVar11 = puVar11 + 4;
          } while (uVar18 != 0);
          if (uVar20 == uVar14) goto LAB_0044ed0c;
        }
        lVar15 = uVar20 - uVar14;
        puVar11 = (undefined8 *)(lVar21 + uVar14 * 8 + lVar24 * 8);
        puVar17 = (undefined8 *)(lVar9 + uVar14 * 8);
        do {
          lVar15 = lVar15 + -1;
          *puVar17 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar15 != 0);
      }
LAB_0044ed0c:
      *(long *)(lVar8 + 8) = lVar9;
      *(ulong *)(lVar8 + 0x10) = uVar20;
    }
    FUN_0044f55c(auStack_f0,param_1,0,lVar8 + 0x20,lVar8 + 0x28,lVar8 + 0x38);
  }
  puVar22 = (ulong *)(param_1 + 0x94);
  local_f8 = *puVar22;
  iVar19 = *(int *)(param_1 + 0x90);
  local_fc = iVar19;
  if (iVar19 == 0x28) {
    FUN_00443ca4(param_1);
  }
  else {
    FUN_0045b1a8(param_1,0x28,"function");
  }
  local_130 = 0;
  uStack_128 = 0;
  *(int *)(*(long *)(param_1 + 0x1e8) + 0xa4) = *(int *)(*(long *)(param_1 + 0x1e8) + 0xa4) + 1;
  local_110 = (*(long *)(param_1 + 0x308) - *(long *)(param_1 + 0x300) >> 4) * -0x5555555555555555;
  local_118 = (long *)(param_1 + 0x300);
  uStack_108 = 0;
  if (*(int *)(param_1 + 0x90) == 0x29) {
    local_144 = 0;
    local_170 = 0;
    iVar13 = *(int *)(param_1 + 0x90);
    local_90 = local_90 & 0xffffffffffffff00;
    if (iVar19 != 0x28) goto LAB_0044ee7c;
LAB_0044ee5c:
    if (iVar13 != 0x29) goto LAB_0044ee7c;
    uStack_88 = *(undefined8 *)(param_1 + 0x9c);
    local_90 = local_f8;
    local_80 = 1;
LAB_0044ee84:
                    /* try { // try from 0044ee84 to 0044eeb3 has its CatchHandler @ 0044f320 */
    FUN_00443ca4(param_1);
  }
  else {
    if (cVar4 == '\0') {
                    /* try { // try from 0044ee0c to 0044ee2f has its CatchHandler @ 0044f300 */
      FUN_0044cad4(&local_c0,param_1,&local_118,1,0,0,0,0);
      uStack_128 = CONCAT44(local_b0,uStack_b4);
      local_130 = CONCAT44(uStack_b8,uStack_bc);
    }
    else {
                    /* try { // try from 0044edd8 to 0044edfb has its CatchHandler @ 0044f304 */
      FUN_0044cad4(&local_c0,param_1,&local_118,1,lVar8 + 0x50,0,lVar8 + 0x60,0);
      uStack_128 = CONCAT44(local_b0,uStack_b4);
      local_130 = CONCAT44(uStack_b8,uStack_bc);
      iVar19 = local_fc;
    }
    local_144 = (uint)(byte)local_c0;
    local_170 = local_a8;
    iVar13 = *(int *)(param_1 + 0x90);
    local_90 = local_90 & 0xffffffffffffff00;
    if (iVar19 == 0x28) goto LAB_0044ee5c;
LAB_0044ee7c:
    local_80 = 0;
    if (iVar13 == 0x29) goto LAB_0044ee84;
    FUN_00458104(param_1,0x29,&local_fc,0);
    FUN_0045b228(param_1,0x29);
  }
  *(int *)(*(long *)(param_1 + 0x1e8) + 0xa4) = *(int *)(*(long *)(param_1 + 0x1e8) + 0xa4) + -1;
  if (*(int *)(param_1 + 0x90) == 0x3a) {
LAB_0044eeec:
    if (cVar4 != '\0') {
      *(ulong *)(lVar8 + 0x68) = *puVar22;
    }
    FUN_00443ca4(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x124);
    local_178 = FUN_004526f4(param_1);
    if (*(int *)(param_1 + 0x90) == 0x2c) {
      FUN_0044c204(param_1,puVar22,
                   "Expected a statement, got \',\'; did you forget to wrap the list of return types in parentheses?"
                  );
      FUN_00443ca4(param_1);
    }
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    if (param_5 != (undefined8 *)0x0) goto LAB_0044ef44;
LAB_0044efa4:
    puVar22 = *(ulong **)(param_1 + 0x160);
    puVar16 = *(ulong **)(param_1 + 0x168);
    local_180 = 0;
    lVar9 = *(long *)(param_1 + 0x1b8);
    local_158 = *(long *)(param_1 + 0x1c0);
    if (puVar22 < puVar16) goto LAB_0044ef88;
LAB_0044efc4:
    __src = *(void **)(param_1 + 0x158);
    lVar24 = (long)puVar22 - (long)__src >> 3;
    uVar20 = lVar24 + 1;
    if (uVar20 >> 0x3d != 0) {
      if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0044f36c;
                    /* try { // try from 0044f2e0 to 0044f2ff has its CatchHandler @ 0044f31c */
      local_180 = FUN_0045c5a8(param_1 + 0x158);
LAB_0044f2e8:
      if (*(long *)(lVar5 + 0x28) == local_78) {
        FUN_00266a44(local_180);
                    /* catch() { ... } // from try @ 0044ee0c with catch @ 0044f300 */
                    /* catch() { ... } // from try @ 0044f0b4 with catch @ 0044f334 */
        lVar8 = *local_118 + local_110 * 0x30;
        if (lVar8 != local_118[1]) {
          local_118[1] = lVar8;
        }
        if (*(long *)(lVar5 + 0x28) == local_78) {
          FUN_0085cbfc();
        }
      }
      goto LAB_0044f36c;
    }
    uVar14 = (long)puVar16 - (long)__src >> 2;
    if (uVar14 <= uVar20) {
      uVar14 = uVar20;
    }
    if (0x7ffffffffffffff7 < (ulong)((long)puVar16 - (long)__src)) {
      uVar14 = 0x1fffffffffffffff;
    }
    if (uVar14 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar14 >> 0x3d != 0) goto LAB_0044f2e8;
                    /* try { // try from 0044f00c to 0044f00f has its CatchHandler @ 0044f31c */
      __dest = (void *)FUN_00860984(uVar14 << 3);
    }
    puVar1 = (ulong *)((long)__dest + lVar24 * 8);
    puVar16 = puVar1 + 1;
    *puVar1 = (ulong)local_144;
    memcpy(__dest,__src,(long)puVar22 - (long)__src);
    *(void **)(param_1 + 0x158) = __dest;
    *(ulong **)(param_1 + 0x160) = puVar16;
    *(void **)(param_1 + 0x168) = (void *)((long)__dest + uVar14 * 8);
    if (__src != (void *)0x0) {
      free(__src);
    }
  }
  else {
    if (*(int *)(param_1 + 0x90) == 0x107) {
                    /* try { // try from 0044eed8 to 0044ef37 has its CatchHandler @ 0044f32c */
      FUN_0044c204(param_1,puVar22,
                   "Function return type annotations are written after \':\' instead of \'->\'");
      goto LAB_0044eeec;
    }
    local_178 = 0;
    if (param_5 == (undefined8 *)0x0) goto LAB_0044efa4;
LAB_0044ef44:
    local_a8 = 0;
    uStack_a0 = 0;
    local_b0 = (undefined4)param_5[2];
    uStack_ac = (undefined4)((ulong)param_5[2] >> 0x20);
    local_98 = param_7 & 1;
    uStack_b8 = (undefined4)param_5[1];
    uStack_b4 = (undefined4)((ulong)param_5[1] >> 0x20);
    local_c0 = (undefined4)*param_5;
    uStack_bc = (undefined4)((ulong)*param_5 >> 0x20);
                    /* try { // try from 0044ef60 to 0044ef6b has its CatchHandler @ 0044f310 */
    local_180 = FUN_0044c2e8(param_1,&local_c0);
    puVar22 = *(ulong **)(param_1 + 0x160);
    puVar16 = *(ulong **)(param_1 + 0x168);
    lVar9 = *(long *)(param_1 + 0x1b8);
    local_158 = *(long *)(param_1 + 0x1c0);
    if (puVar16 <= puVar22) goto LAB_0044efc4;
LAB_0044ef88:
    puVar16 = puVar22 + 1;
    *puVar22 = (ulong)local_144;
  }
  *(ulong **)(param_1 + 0x160) = puVar16;
                    /* try { // try from 0044f058 to 0044f073 has its CatchHandler @ 0044f318 */
  FUN_00451c88(&local_c0,param_1,&local_d0,param_2 & 1,&local_118);
  lVar21 = *(long *)(param_1 + 0x1b8);
  lVar2 = *(long *)(param_1 + 0x1c0);
                    /* try { // try from 0044f078 to 0044f07f has its CatchHandler @ 0044f328 */
  lVar10 = FUN_00444394(param_1);
  lVar15 = *(long *)(param_1 + 0x1b8);
  lVar24 = *(long *)(param_1 + 0x1c0);
  uVar20 = (ulong)(lVar2 - lVar21) >> 3 & 0xffffffff;
  uVar14 = lVar24 - lVar15 >> 3;
  if (uVar20 < uVar14) {
    do {
      uVar23 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar14 * 8 + -8) + 0x18);
                    /* try { // try from 0044f0b4 to 0044f0bb has its CatchHandler @ 0044f334 */
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      uVar14 = uVar14 - 1;
      *puVar11 = uVar23;
    } while (uVar20 < uVar14);
    lVar15 = *(long *)(param_1 + 0x1b8);
    lVar24 = *(long *)(param_1 + 0x1c0);
    uVar14 = lVar24 - lVar15 >> 3;
  }
  if (uVar20 < uVar14 || uVar20 - uVar14 == 0) {
    if (uVar20 < uVar14) {
      lVar24 = lVar15 + uVar20 * 8;
      *(long *)(param_1 + 0x1c0) = lVar24;
    }
  }
  else {
                    /* try { // try from 0044f0e0 to 0044f0e7 has its CatchHandler @ 0044f328 */
    FUN_0045d058(param_1 + 0x1b8,uVar20 - uVar14);
    lVar15 = *(long *)(param_1 + 0x1b8);
    lVar24 = *(long *)(param_1 + 0x1c0);
  }
  uVar14 = lVar24 - lVar15 >> 3;
  uVar20 = (ulong)(local_158 - lVar9) >> 3 & 0xffffffff;
  *(long *)(param_1 + 0x160) = *(long *)(param_1 + 0x160) + -8;
  if (uVar20 < uVar14) {
    do {
      uVar23 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x1b8) + uVar14 * 8 + -8) + 0x18);
                    /* try { // try from 0044f134 to 0044f13b has its CatchHandler @ 0044f330 */
      puVar11 = (undefined8 *)FUN_0045b058(param_1 + 0x180);
      uVar14 = uVar14 - 1;
      *puVar11 = uVar23;
    } while (uVar20 < uVar14);
    lVar15 = *(long *)(param_1 + 0x1b8);
    uVar14 = *(long *)(param_1 + 0x1c0) - lVar15 >> 3;
  }
  if (uVar20 < uVar14 || uVar20 - uVar14 == 0) {
    if (uVar20 < uVar14) {
      *(ulong *)(param_1 + 0x1c0) = lVar15 + uVar20 * 8;
    }
  }
  else {
                    /* try { // try from 0044f160 to 0044f167 has its CatchHandler @ 0044f328 */
    FUN_0045d058(param_1 + 0x1b8,uVar20 - uVar14);
  }
  local_140 = *param_3;
  uVar23 = *(undefined8 *)(param_1 + 0x9c);
  uStack_13c = (undefined4)*(undefined8 *)(param_3 + 1);
  uStack_138 = (undefined4)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
                    /* try { // try from 0044f18c to 0044f19b has its CatchHandler @ 0044f314 */
  bVar7 = FUN_0044c5d0(param_1,0x128,&local_140);
  *(byte *)(lVar10 + 0x30) = bVar7 & 1;
  lVar9 = *(long *)(param_1 + 0x158);
  lVar24 = *(long *)(param_1 + 0x160);
  local_140 = (undefined4)local_d0;
  uStack_13c = (undefined4)((ulong)local_d0 >> 0x20);
  uStack_138 = (undefined4)uVar23;
  uStack_134 = (undefined4)((ulong)uVar23 >> 0x20);
                    /* try { // try from 0044f1b4 to 0044f207 has its CatchHandler @ 0044f324 */
  auVar28._0_8_ = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0xc0);
  FUN_00438bf8(auVar28._0_8_,&local_140,param_6,auStack_f0,auStack_e0,CONCAT44(uStack_bc,local_c0),
               &uStack_b8,local_144,&local_130,lVar10,lVar24 - lVar9 >> 3,param_4,local_178,
               local_170,&local_90);
  if (*(char *)(param_1 + 0x68) != '\0') {
    *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(param_3 + 1);
                    /* try { // try from 0044f218 to 0044f223 has its CatchHandler @ 0044f30c */
    auVar27 = FUN_0044cff8(param_1,&local_118);
    *(undefined1 (*) [16])(lVar8 + 0x40) = auVar27;
    local_140 = (undefined4)auVar28._0_8_;
    uStack_13c = (undefined4)((ulong)auVar28._0_8_ >> 0x20);
                    /* try { // try from 0044f22c to 0044f237 has its CatchHandler @ 0044f308 */
    plVar12 = (long *)FUN_0044c438(param_1 + 0x4b0,&local_140);
    *plVar12 = lVar8;
  }
  lVar8 = *local_118 + local_110 * 0x30;
  if (lVar8 != local_118[1]) {
    local_118[1] = lVar8;
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    auVar28._8_8_ = local_180;
    return auVar28;
  }
LAB_0044f36c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

