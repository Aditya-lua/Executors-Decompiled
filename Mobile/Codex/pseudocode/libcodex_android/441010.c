// function: _INIT_144
// address: 0x441010
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_144(void)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  size_t sVar5;
  undefined8 *__dest;
  void *pvVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  undefined8 *__dest_00;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *unaff_x28;
  ulong local_208;
  undefined **local_200;
  undefined8 *local_1f8;
  undefined1 local_1f0 [8];
  undefined **local_1e8;
  undefined8 *local_1e0;
  undefined1 local_1d8 [8];
  undefined **local_1d0;
  undefined8 *local_1c8;
  undefined1 local_1c0 [8];
  undefined **local_1b8;
  undefined8 *local_1b0;
  undefined1 local_1a8 [8];
  undefined **local_1a0;
  undefined8 *local_198;
  undefined1 local_190 [8];
  undefined **local_188;
  undefined8 *local_180;
  undefined1 local_178 [8];
  undefined **local_170;
  undefined8 *local_168;
  undefined1 local_160 [8];
  undefined **local_158;
  undefined8 *local_150;
  undefined1 local_148 [8];
  undefined **local_140;
  undefined8 *local_138;
  undefined1 local_130 [8];
  undefined **local_128;
  undefined8 *local_120;
  undefined1 local_118 [8];
  size_t local_110;
  undefined8 *local_108;
  undefined8 local_100;
  size_t local_f8;
  undefined1 *local_f0;
  undefined1 local_e8 [8];
  size_t local_e0;
  undefined8 *local_d8;
  undefined1 local_d0 [8];
  size_t local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  size_t local_b0;
  void *local_a8;
  undefined8 local_a0;
  size_t local_98;
  void *local_90;
  undefined8 local_88;
  size_t local_80;
  void *local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  DAT_00882d60 = 1000;
  DAT_00882d64 = 0;
  DAT_00882d78 = 0;
  DAT_00882d80 = 1000;
  DAT_00882d84 = 0;
  DAT_00882d68 = "LuauRecursionLimit";
  DAT_00882d70 = DAT_008824b0;
  DAT_00882d88 = "LuauTypeLengthLimit";
  DAT_00882d90 = &DAT_00882d60;
  DAT_00882d98 = 0;
  DAT_00882da0 = 100;
  DAT_00882da4 = 0;
  DAT_00882da8 = "LuauParseErrorLimit";
  DAT_00882db0 = &DAT_00882d80;
  DAT_00882db8 = 0;
  __dest_00 = &DAT_008822d8;
  DAT_008824b0 = &DAT_00882da0;
  DAT_00882dc0 = 0;
  DAT_00882dc8 = "LuauSolverV2";
  DAT_00882dd0 = DAT_008822d8;
  DAT_00882dd8 = 0;
  _DAT_00882de0 = 0x100;
  DAT_00882de8 = "DebugLuauReportReturnTypeVariadicWithTypeSuffix";
  DAT_00882df0 = &DAT_00882dc0;
  puVar12 = &DAT_00882e00;
  DAT_00882df8 = 0;
  _DAT_00882e00 = 0;
  DAT_00882e08 = "LuauExportValueSyntax";
  DAT_00882e10 = &DAT_00882de0;
  DAT_00882e18 = 0;
  DAT_008822d8 = &DAT_00882e00;
  do {
    iVar3 = strcmp(*(char **)(puVar12 + 8),"LuauExportValueSyntax");
    if (iVar3 == 0) {
      *(undefined4 *)(puVar12 + 0x18) = 5;
    }
    puVar12 = *(undefined1 **)(puVar12 + 0x10);
  } while (puVar12 != (undefined1 *)0x0);
  puVar9 = &DAT_00882da0;
  do {
    iVar3 = strcmp(*(char **)(puVar9 + 2),"LuauExportValueSyntax");
    if (iVar3 == 0) {
      puVar9[6] = 5;
    }
    puVar9 = *(undefined4 **)(puVar9 + 4);
  } while (puVar9 != (undefined4 *)0x0);
  puVar10 = (undefined8 *)&DAT_00882e20;
  _DAT_00882e20 = 0;
  DAT_00882e28 = "LuauNoInline";
  DAT_00882e30 = &DAT_00882e00;
  DAT_00882e38 = 0;
  _DAT_00882e40 = 0;
  DAT_00882e48 = "DebugLuauUserDefinedClasses";
  DAT_00882e50 = &DAT_00882e20;
  DAT_00882e58 = 0;
  DAT_00882e60 = 0;
  DAT_00882e68 = "LuauAllowGlobalDeclarationToBeCalledClass";
  DAT_00882e70 = &DAT_00882e40;
  DAT_00882e78 = 0;
  _DAT_00882e80 = 0;
  DAT_00882e88 = "LuauSingleTypeOptionalPackReturnsAttributeParens";
  DAT_00882e90 = &DAT_00882e60;
  puVar12 = &DAT_00882ea0;
  DAT_00882e98 = 0;
  _DAT_00882ea0 = 0;
  DAT_00882ea8 = "LuauExperimentalIfLocalSyntax";
  DAT_00882eb0 = &DAT_00882e80;
  DAT_00882eb8 = 0;
  DAT_008822d8 = &DAT_00882ea0;
  puVar13 = puVar12;
  do {
    iVar3 = strcmp(*(char **)(puVar13 + 8),"LuauExperimentalIfLocalSyntax");
    if (iVar3 == 0) {
      *(undefined4 *)(puVar13 + 0x18) = 2;
    }
    puVar13 = *(undefined1 **)(puVar13 + 0x10);
  } while (puVar13 != (undefined1 *)0x0);
  puVar9 = &DAT_00882da0;
  puVar14 = (undefined8 *)0x2;
  do {
    iVar3 = strcmp(*(char **)(puVar9 + 2),"LuauExperimentalIfLocalSyntax");
    if (iVar3 == 0) {
      puVar9[6] = 2;
    }
    puVar9 = *(undefined4 **)(puVar9 + 4);
  } while (puVar9 != (undefined4 *)0x0);
  ppuVar8 = &PTR_LOOP_00865530;
  _DAT_00882ec0 = 0;
  DAT_00882ec8 = "LuauExperimentalWhileLocalSyntax";
  DAT_00882ed0 = &DAT_00882ea0;
  DAT_00882ed8 = 0;
  _DAT_00882ee0 = 0;
  DAT_00882ee8 = "LuauDeclarationFixCrashOnBadUnicode";
  DAT_00882ef0 = &DAT_00882ec0;
  DAT_00882ef8 = 0;
  _DAT_00882f00 = 0;
  DAT_00882f08 = "LuauTypeGroupInTypeArgumentsLocation";
  DAT_00882f10 = &DAT_00882ee0;
  DAT_00882f18 = 0;
  DAT_008822d8 = &DAT_00882f00;
  __cxa_atexit(FUN_00440db8,0,&PTR_LOOP_00865530);
  DAT_00882f30 = "checked";
  DAT_00882f80 = "native";
  DAT_00882f38 = 0;
  DAT_00882f40 = 0;
  DAT_00882f70 = 0;
  DAT_00882f88 = 1;
  DAT_00882fd0 = "deprecated";
  DAT_00882f90 = 0;
  DAT_00882fe0 = &PTR_LAB_0086ad10;
  DAT_00882fd8 = 2;
  DAT_00882fc0 = 0;
  DAT_00883000 = &DAT_00882fe0;
  DAT_00882fe8 = FUN_004405e4;
  DAT_00883010 = 1;
  DAT_00883020 = 0;
  DAT_00883028 = 0;
  DAT_00883030 = 0;
  DAT_00883060 = 0;
  __cxa_atexit(FUN_00440ec0,0,&PTR_LOOP_00865530);
  DAT_00883070 = "noinline";
  DAT_00883078 = 3;
  DAT_00883080 = 0;
  DAT_008830b0 = 0;
  DAT_008830c0 = &DAT_00882e20;
  __cxa_atexit(&LAB_00440fc8,0,&PTR_LOOP_00865530);
  ppuVar4 = (undefined **)strlen("__init");
  __dest = (undefined8 *)0x0;
  if (ppuVar4 < (undefined **)0xfffffffffffffff8) {
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      __dest_00 = (undefined8 *)FUN_00860984(uVar1 + 1);
      local_208 = uVar1 + 1 | 1;
      local_200 = ppuVar4;
      local_1f8 = __dest_00;
LAB_00441434:
      memcpy(__dest_00,"__init",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)((ulong)&local_208 | 1);
      local_208 = CONCAT71(local_208._1_7_,(char)((int)ppuVar4 << 1));
      if (ppuVar4 != (undefined **)0x0) goto LAB_00441434;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    ppuVar8 = (undefined **)strlen("__call");
    puVar11 = (undefined8 *)local_1f0;
    if ((undefined **)0xfffffffffffffff7 < ppuVar8) goto LAB_0044241c;
    if (&DAT_00000016 < ppuVar8) {
      uVar1 = ((ulong)ppuVar8 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar8 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar8 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 004414a8 to 004414af has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_1f0 = (undefined1  [8])((ulong)puVar12 | 1);
      local_1e8 = ppuVar8;
      local_1e0 = __dest_00;
LAB_004414c0:
      memcpy(__dest_00,"__call",(size_t)ppuVar8);
    }
    else {
      __dest_00 = (undefined8 *)(local_1f0 + 1);
      local_1f0[0] = (char)((int)ppuVar8 << 1);
      if (ppuVar8 != (undefined **)0x0) goto LAB_004414c0;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar8) = 0;
    ppuVar4 = (undefined **)strlen("__concat");
    puVar11 = (undefined8 *)local_1d8;
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_00442438;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 00441534 to 0044153b has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_1d8 = (undefined1  [8])((ulong)puVar12 | 1);
      local_1d0 = ppuVar4;
      local_1c8 = __dest_00;
LAB_0044154c:
      memcpy(__dest_00,"__concat",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)(local_1d8 + 1);
      local_1d8[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_0044154c;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    ppuVar8 = (undefined **)strlen("__unm");
    puVar11 = (undefined8 *)local_1c0;
    if ((undefined **)0xfffffffffffffff7 < ppuVar8) goto LAB_00442454;
    if (&DAT_00000016 < ppuVar8) {
      uVar1 = ((ulong)ppuVar8 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar8 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar8 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 004415c0 to 004415c7 has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_1c0 = (undefined1  [8])((ulong)puVar12 | 1);
      local_1b8 = ppuVar8;
      local_1b0 = __dest_00;
LAB_004415d8:
      memcpy(__dest_00,"__unm",(size_t)ppuVar8);
    }
    else {
      __dest_00 = (undefined8 *)(local_1c0 + 1);
      local_1c0[0] = (char)((int)ppuVar8 << 1);
      if (ppuVar8 != (undefined **)0x0) goto LAB_004415d8;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar8) = 0;
    ppuVar4 = (undefined **)strlen("__add");
    puVar11 = (undefined8 *)local_1a8;
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_00442470;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 0044164c to 00441653 has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_1a8 = (undefined1  [8])((ulong)puVar12 | 1);
      local_1a0 = ppuVar4;
      local_198 = __dest_00;
LAB_00441664:
      memcpy(__dest_00,"__add",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)(local_1a8 + 1);
      local_1a8[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_00441664;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    ppuVar8 = (undefined **)strlen("__sub");
    puVar11 = (undefined8 *)local_190;
    if ((undefined **)0xfffffffffffffff7 < ppuVar8) goto LAB_0044248c;
    if (&DAT_00000016 < ppuVar8) {
      uVar1 = ((ulong)ppuVar8 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar8 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar8 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 004416d8 to 004416df has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_190 = (undefined1  [8])((ulong)puVar12 | 1);
      local_188 = ppuVar8;
      local_180 = __dest_00;
LAB_004416f0:
      memcpy(__dest_00,"__sub",(size_t)ppuVar8);
    }
    else {
      __dest_00 = (undefined8 *)(local_190 + 1);
      local_190[0] = (char)((int)ppuVar8 << 1);
      if (ppuVar8 != (undefined **)0x0) goto LAB_004416f0;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar8) = 0;
    ppuVar4 = (undefined **)strlen("__mul");
    puVar11 = (undefined8 *)local_178;
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_004424a8;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 00441764 to 0044176b has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_178 = (undefined1  [8])((ulong)puVar12 | 1);
      local_170 = ppuVar4;
      local_168 = __dest_00;
LAB_0044177c:
      memcpy(__dest_00,"__mul",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)(local_178 + 1);
      local_178[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_0044177c;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    ppuVar8 = (undefined **)strlen("__div");
    puVar11 = (undefined8 *)local_160;
    if ((undefined **)0xfffffffffffffff7 < ppuVar8) goto LAB_004424c4;
    if (&DAT_00000016 < ppuVar8) {
      uVar1 = ((ulong)ppuVar8 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar8 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar8 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 004417f0 to 004417f7 has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_160 = (undefined1  [8])((ulong)puVar12 | 1);
      local_158 = ppuVar8;
      local_150 = __dest_00;
LAB_00441808:
      memcpy(__dest_00,"__div",(size_t)ppuVar8);
    }
    else {
      __dest_00 = (undefined8 *)(local_160 + 1);
      local_160[0] = (char)((int)ppuVar8 << 1);
      if (ppuVar8 != (undefined **)0x0) goto LAB_00441808;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar8) = 0;
    ppuVar4 = (undefined **)strlen("__mod");
    puVar11 = (undefined8 *)local_148;
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_004424e0;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 0044187c to 00441883 has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_148 = (undefined1  [8])((ulong)puVar12 | 1);
      local_140 = ppuVar4;
      local_138 = __dest_00;
LAB_00441894:
      memcpy(__dest_00,"__mod",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)(local_148 + 1);
      local_148[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_00441894;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    puVar11 = (undefined8 *)local_130;
    ppuVar8 = (undefined **)strlen("__pow");
    if ((undefined **)0xfffffffffffffff7 < ppuVar8) goto LAB_004424fc;
    if (&DAT_00000016 < ppuVar8) {
      uVar1 = ((ulong)ppuVar8 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar8 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar8 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 00441908 to 0044190f has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_130 = (undefined1  [8])((ulong)puVar12 | 1);
      local_128 = ppuVar8;
      local_120 = __dest_00;
LAB_00441920:
      memcpy(__dest_00,"__pow",(size_t)ppuVar8);
    }
    else {
      __dest_00 = (undefined8 *)(local_130 + 1);
      local_130[0] = (char)((int)ppuVar8 << 1);
      if (ppuVar8 != (undefined **)0x0) goto LAB_00441920;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar8) = 0;
    unaff_x28 = local_118;
    sVar5 = strlen("__tostring");
    if (0xfffffffffffffff7 < sVar5) goto LAB_00442518;
    if (sVar5 < 0x17) {
      __dest_00 = (undefined8 *)(local_118 + 1);
      local_118[0] = (char)((int)sVar5 << 1);
      if (sVar5 != 0) goto LAB_004419ac;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
      puVar12 = (undefined1 *)(uVar1 + 1);
                    /* try { // try from 00441990 to 0044199b has its CatchHandler @ 00442880 */
      __dest_00 = (undefined8 *)FUN_00860984(puVar12);
      local_118 = (undefined1  [8])((ulong)puVar12 | 1);
      local_110 = sVar5;
      local_108 = __dest_00;
LAB_004419ac:
      memcpy(__dest_00,"__tostring",sVar5);
    }
    *(undefined1 *)((long)__dest_00 + sVar5) = 0;
    ppuVar8 = (undefined **)&local_100;
    sVar5 = strlen("__eq");
    if (0xfffffffffffffff7 < sVar5) goto LAB_00442538;
    if (sVar5 < 0x17) {
      puVar12 = (undefined1 *)((long)&local_100 + 1);
      local_100 = (undefined *)CONCAT71(local_100._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00441a38;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
      __dest = (undefined8 *)(uVar1 + 1);
                    /* try { // try from 00441a1c to 00441a27 has its CatchHandler @ 00442880 */
      puVar12 = (undefined1 *)FUN_00860984(__dest);
      local_100 = (undefined *)((ulong)__dest | 1);
      local_f8 = sVar5;
      local_f0 = puVar12;
LAB_00441a38:
      memcpy(puVar12,&DAT_0014e68b,sVar5);
    }
    puVar12[sVar5] = 0;
    __dest_00 = (undefined8 *)local_e8;
    sVar5 = strlen("__lt");
    puVar10 = puVar14;
    if (0xfffffffffffffff7 < sVar5) goto LAB_00442558;
    if (sVar5 < 0x17) {
      __dest = (undefined8 *)(local_e8 + 1);
      local_e8[0] = (char)((int)sVar5 << 1);
      if (sVar5 != 0) goto LAB_00441ac4;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
      puVar14 = (undefined8 *)(uVar1 + 1);
                    /* try { // try from 00441aa8 to 00441ab3 has its CatchHandler @ 00442880 */
      __dest = (undefined8 *)FUN_00860984(puVar14);
      local_e8 = (undefined1  [8])((ulong)puVar14 | 1);
      local_e0 = sVar5;
      local_d8 = __dest;
LAB_00441ac4:
      memcpy(__dest,&DAT_00152478,sVar5);
    }
    *(undefined1 *)((long)__dest + sVar5) = 0;
    puVar12 = local_d0;
    sVar5 = strlen("__le");
    puVar10 = puVar14;
    if (0xfffffffffffffff7 < sVar5) goto LAB_00442578;
    if (sVar5 < 0x17) {
      puVar10 = (undefined8 *)(local_d0 + 1);
      local_d0[0] = (char)((int)sVar5 << 1);
      if (sVar5 != 0) goto LAB_00441b50;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
                    /* try { // try from 00441b34 to 00441b3f has its CatchHandler @ 00442880 */
      puVar10 = (undefined8 *)FUN_00860984(uVar1 + 1);
      local_d0 = (undefined1  [8])(uVar1 + 1 | 1);
      local_c8 = sVar5;
      local_c0 = puVar10;
LAB_00441b50:
      memcpy(puVar10,&DAT_0014b785,sVar5);
    }
    *(undefined1 *)((long)puVar10 + sVar5) = 0;
    __dest = &local_b8;
    sVar5 = strlen("__iter");
    if (0xfffffffffffffff7 < sVar5) goto LAB_00442598;
    if (sVar5 < 0x17) {
      pvVar6 = (void *)((long)&local_b8 + 1);
      local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00441bdc;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
                    /* try { // try from 00441bc0 to 00441bcb has its CatchHandler @ 00442880 */
      pvVar6 = (void *)FUN_00860984(uVar1 + 1);
      local_b8 = uVar1 + 1 | 1;
      local_b0 = sVar5;
      local_a8 = pvVar6;
LAB_00441bdc:
      memcpy(pvVar6,"__iter",sVar5);
    }
    *(undefined1 *)((long)pvVar6 + sVar5) = 0;
    puVar14 = &local_a0;
    sVar5 = strlen("__len");
    puVar10 = puVar14;
    if (0xfffffffffffffff7 < sVar5) goto LAB_004425b8;
    if (sVar5 < 0x17) {
      pvVar6 = (void *)((long)&local_a0 + 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00441c68;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
                    /* try { // try from 00441c4c to 00441c57 has its CatchHandler @ 00442880 */
      pvVar6 = (void *)FUN_00860984(uVar1 + 1);
      local_a0 = uVar1 + 1 | 1;
      local_98 = sVar5;
      local_90 = pvVar6;
LAB_00441c68:
      memcpy(pvVar6,"__len",sVar5);
    }
    *(undefined1 *)((long)pvVar6 + sVar5) = 0;
    puVar10 = &local_88;
    sVar5 = strlen("__idiv");
    if (0xfffffffffffffff7 < sVar5) goto LAB_004425d8;
    if (sVar5 < 0x17) {
      pvVar6 = (void *)((long)&local_88 + 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_00441cf0;
    }
    else {
      uVar1 = (sVar5 & 0xfffffffffffffff8) + 8;
      if ((sVar5 | 7) != 0x17) {
        uVar1 = sVar5 | 7;
      }
                    /* try { // try from 00441cd8 to 00441cdf has its CatchHandler @ 00442880 */
      pvVar6 = (void *)FUN_00860984(uVar1 + 1);
      local_88 = uVar1 + 1 | 1;
      local_80 = sVar5;
      local_78 = pvVar6;
LAB_00441cf0:
      memcpy(pvVar6,"__idiv",sVar5);
    }
    *(undefined1 *)((long)pvVar6 + sVar5) = 0;
    DAT_008830f0 = 0x3f800000;
    uRam00000000008830d8 = 0;
    _DAT_008830d0 = 0;
    uRam00000000008830e8 = 0;
    _DAT_008830e0 = 0;
                    /* try { // try from 00441d20 to 00441e6b has its CatchHandler @ 004426bc */
    FUN_0033ef58(&DAT_008830d0,&local_208,&local_208);
    FUN_0033ef58(&DAT_008830d0,local_1f0,local_1f0);
    FUN_0033ef58(&DAT_008830d0,local_1d8,local_1d8);
    FUN_0033ef58(&DAT_008830d0,local_1c0,local_1c0);
    FUN_0033ef58(&DAT_008830d0,local_1a8,local_1a8);
    FUN_0033ef58(&DAT_008830d0,local_190,local_190);
    FUN_0033ef58(&DAT_008830d0,local_178,local_178);
    FUN_0033ef58(&DAT_008830d0,local_160,local_160);
    FUN_0033ef58(&DAT_008830d0,local_148,local_148);
    FUN_0033ef58(&DAT_008830d0,puVar11,puVar11);
    FUN_0033ef58(&DAT_008830d0,unaff_x28,unaff_x28);
    FUN_0033ef58(&DAT_008830d0,ppuVar8,ppuVar8);
    FUN_0033ef58(&DAT_008830d0,__dest_00,__dest_00);
    FUN_0033ef58(&DAT_008830d0,puVar12,puVar12);
    FUN_0033ef58(&DAT_008830d0,__dest,__dest);
    FUN_0033ef58(&DAT_008830d0,puVar14,puVar14);
    FUN_0033ef58(&DAT_008830d0,puVar10,puVar10);
    if ((local_88 & 1) != 0) {
      free(local_78);
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if (((ulong)local_d0 & 1) != 0) {
      free(local_c0);
    }
    if (((ulong)local_e8 & 1) != 0) {
      free(local_d8);
    }
    if (((ulong)local_100 & 1) != 0) {
      free(local_f0);
    }
    if (((ulong)local_118 & 1) != 0) {
      free(local_108);
    }
    if (((ulong)local_130 & 1) != 0) {
      free(local_120);
    }
    if (((ulong)local_148 & 1) != 0) {
      free(local_138);
    }
    if (((ulong)local_160 & 1) != 0) {
      free(local_150);
    }
    if (((ulong)local_178 & 1) != 0) {
      free(local_168);
    }
    if (((ulong)local_190 & 1) != 0) {
      free(local_180);
    }
    if (((ulong)local_1a8 & 1) != 0) {
      free(local_198);
    }
    if (((ulong)local_1c0 & 1) != 0) {
      free(local_1b0);
    }
    if (((ulong)local_1d8 & 1) != 0) {
      free(local_1c8);
    }
    if (((ulong)local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    if ((local_208 & 1) != 0) {
      free(local_1f8);
    }
    __cxa_atexit(FUN_0033ed90,&DAT_008830d0,&PTR_LOOP_00865530);
    ppuVar4 = (undefined **)strlen("__index");
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_00442400;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
      puVar10 = (undefined8 *)(uVar1 + 1);
      __dest_00 = (undefined8 *)FUN_00860984(puVar10);
      local_208 = (ulong)puVar10 | 1;
      local_200 = ppuVar4;
      local_1f8 = __dest_00;
LAB_00442084:
      memcpy(__dest_00,"__index",(size_t)ppuVar4);
    }
    else {
      __dest_00 = (undefined8 *)((ulong)&local_208 | 1);
      local_208 = CONCAT71(local_208._1_7_,(char)((int)ppuVar4 << 1));
      if (ppuVar4 != (undefined **)0x0) goto LAB_00442084;
    }
    *(undefined1 *)((long)__dest_00 + (long)ppuVar4) = 0;
    ppuVar8 = (undefined **)local_1f0;
    ppuVar4 = (undefined **)strlen("__newindex");
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_004425f4;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
                    /* try { // try from 004420f4 to 004420ff has its CatchHandler @ 0044268c */
      puVar10 = (undefined8 *)FUN_00860984(uVar1 + 1);
      local_1f0 = (undefined1  [8])(uVar1 + 1 | 1);
      local_1e8 = ppuVar4;
      local_1e0 = puVar10;
LAB_00442110:
      memcpy(puVar10,"__newindex",(size_t)ppuVar4);
    }
    else {
      puVar10 = (undefined8 *)(local_1f0 + 1);
      local_1f0[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_00442110;
    }
    *(undefined1 *)((long)puVar10 + (long)ppuVar4) = 0;
    __dest_00 = (undefined8 *)local_1d8;
    ppuVar4 = (undefined **)strlen("__mode");
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_00442614;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
                    /* try { // try from 00442180 to 0044218b has its CatchHandler @ 0044268c */
      puVar10 = (undefined8 *)FUN_00860984(uVar1 + 1);
      local_1d8 = (undefined1  [8])(uVar1 + 1 | 1);
      local_1d0 = ppuVar4;
      local_1c8 = puVar10;
LAB_0044219c:
      memcpy(puVar10,"__mode",(size_t)ppuVar4);
    }
    else {
      puVar10 = (undefined8 *)(local_1d8 + 1);
      local_1d8[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_0044219c;
    }
    *(undefined1 *)((long)puVar10 + (long)ppuVar4) = 0;
    puVar10 = (undefined8 *)local_1c0;
    ppuVar4 = (undefined **)strlen("__metatable");
    if ((undefined **)0xfffffffffffffff7 < ppuVar4) goto LAB_00442634;
    if (&DAT_00000016 < ppuVar4) {
      uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
      if (((ulong)ppuVar4 | 7) != 0x17) {
        uVar1 = (ulong)ppuVar4 | 7;
      }
                    /* try { // try from 0044220c to 00442217 has its CatchHandler @ 0044268c */
      puVar14 = (undefined8 *)FUN_00860984(uVar1 + 1);
      local_1c0 = (undefined1  [8])(uVar1 + 1 | 1);
      local_1b8 = ppuVar4;
      local_1b0 = puVar14;
LAB_00442228:
      memcpy(puVar14,"__metatable",(size_t)ppuVar4);
    }
    else {
      puVar14 = (undefined8 *)(local_1c0 + 1);
      local_1c0[0] = (char)((int)ppuVar4 << 1);
      if (ppuVar4 != (undefined **)0x0) goto LAB_00442228;
    }
    *(undefined1 *)((long)puVar14 + (long)ppuVar4) = 0;
    ppuVar4 = (undefined **)strlen("__type");
    puVar14 = (undefined8 *)local_1a8;
    if (ppuVar4 < (undefined **)0xfffffffffffffff8) {
      if (&DAT_00000016 < ppuVar4) {
        uVar1 = ((ulong)ppuVar4 & 0xfffffffffffffff8) + 8;
        if (((ulong)ppuVar4 | 7) != 0x17) {
          uVar1 = (ulong)ppuVar4 | 7;
        }
                    /* try { // try from 00442298 to 0044229f has its CatchHandler @ 0044268c */
        puVar14 = (undefined8 *)FUN_00860984(uVar1 + 1);
        local_1a8 = (undefined1  [8])(uVar1 + 1 | 1);
        local_1a0 = ppuVar4;
        local_198 = puVar14;
LAB_004422b0:
        memcpy(puVar14,"__type",(size_t)ppuVar4);
      }
      else {
        puVar14 = (undefined8 *)(local_1a8 + 1);
        local_1a8[0] = (char)((int)ppuVar4 << 1);
        if (ppuVar4 != (undefined **)0x0) goto LAB_004422b0;
      }
      *(undefined1 *)((long)puVar14 + (long)ppuVar4) = 0;
      DAT_00883118 = 0x3f800000;
      uRam0000000000883100 = 0;
      _DAT_008830f8 = 0;
      uRam0000000000883110 = 0;
      _DAT_00883108 = 0;
                    /* try { // try from 004422e0 to 0044233b has its CatchHandler @ 00442670 */
      FUN_0033ef58(&DAT_008830f8,&local_208,&local_208);
      FUN_0033ef58(&DAT_008830f8,ppuVar8,ppuVar8);
      FUN_0033ef58(&DAT_008830f8,__dest_00,__dest_00);
      FUN_0033ef58(&DAT_008830f8,puVar10,puVar10);
      FUN_0033ef58(&DAT_008830f8,local_1a8,local_1a8);
      if (((ulong)(byte)local_1a8[0] & 1) != 0) {
        free(local_198);
      }
      if (((ulong)local_1c0 & 1) != 0) {
        free(local_1b0);
      }
      if (((ulong)local_1d8 & 1) != 0) {
        free(local_1c8);
      }
      if (((ulong)local_1f0 & 1) != 0) {
        free(local_1e0);
      }
      if ((local_208 & 1) != 0) {
        free(local_1f8);
      }
      __cxa_atexit(FUN_0033ed90,&DAT_008830f8,&PTR_LOOP_00865530);
      if (*(long *)(lVar2 + 0x28) == local_70) {
        return;
      }
      goto LAB_0044287c;
    }
  }
  else {
LAB_00442400:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(&local_208);
    ppuVar4 = ppuVar8;
    puVar11 = puVar10;
LAB_0044241c:
    ppuVar8 = ppuVar4;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
                    /* try { // try from 00442430 to 004425f3 has its CatchHandler @ 00442880 */
    FUN_001f3b50(puVar11);
LAB_00442438:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
    ppuVar4 = ppuVar8;
LAB_00442454:
    ppuVar8 = ppuVar4;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
LAB_00442470:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
    ppuVar4 = ppuVar8;
LAB_0044248c:
    ppuVar8 = ppuVar4;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
LAB_004424a8:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
    ppuVar4 = ppuVar8;
LAB_004424c4:
    ppuVar8 = ppuVar4;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
LAB_004424e0:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
    ppuVar4 = ppuVar8;
LAB_004424fc:
    ppuVar8 = ppuVar4;
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar11);
LAB_00442518:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(unaff_x28);
LAB_00442538:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(ppuVar8);
    puVar10 = puVar14;
LAB_00442558:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(__dest_00);
LAB_00442578:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar12);
LAB_00442598:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(__dest);
LAB_004425b8:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar10);
LAB_004425d8:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar10);
LAB_004425f4:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
                    /* try { // try from 00442608 to 0044266f has its CatchHandler @ 0044268c */
    FUN_001f3b50(ppuVar8);
LAB_00442614:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(__dest_00);
LAB_00442634:
    if (*(long *)(lVar2 + 0x28) != local_70) goto LAB_0044287c;
    FUN_001f3b50(puVar10);
    puVar14 = puVar10;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    uVar7 = FUN_001f3b50(puVar14);
                    /* catch() { ... } // from try @ 004422e0 with catch @ 00442670 */
    FUN_0045d890(&DAT_008830f8);
    if (((ulong)(byte)local_1a8[0] & 1) != 0) {
      free(local_198);
    }
    if (((ulong)local_1c0 & 1) != 0) {
      free(local_1b0);
    }
    if (((ulong)local_1d8 & 1) != 0) {
      free(local_1c8);
    }
    if (((ulong)local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    if ((local_208 & 1) != 0) {
      free(local_1f8);
    }
    if (*(long *)(lVar2 + 0x28) == local_70) {
      FUN_0085cbfc(uVar7);
    }
  }
LAB_0044287c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

