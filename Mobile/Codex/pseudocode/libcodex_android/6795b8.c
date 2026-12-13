// function: FUN_006795b8
// address: 0x6795b8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


uint FUN_006795b8(long *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 local_328 [2];
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  undefined2 local_2ec;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined2 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined6 uStack_268;
  undefined2 uStack_262;
  undefined6 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined4 local_240 [2];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined2 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined6 uStack_180;
  undefined2 uStack_17a;
  undefined6 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 auStack_158 [232];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  lVar1 = *(long *)param_1[1];
  uVar2 = *(uint *)(*param_1 + 0xc);
  uVar11 = (ulong)(uVar2 >> 8) & 0xff;
  if (uVar11 < (ulong)((((long *)param_1[1])[1] - lVar1 >> 3) * 0x34f72c234f72c235)) {
    lVar10 = param_1[2];
    FUN_005dad10(auStack_158,lVar1 + uVar11 * 0xe8);
                    /* try { // try from 00679638 to 00679643 has its CatchHandler @ 006798cc */
    uVar6 = FUN_00635ad8(lVar10,*param_1,param_1[1],1);
    if ((uVar6 & 1) == 0) {
      FUN_005db5b4(*(long *)param_1[1] + uVar11 * 0xe8,auStack_158);
    }
    else {
      puVar7 = (undefined4 *)(*(long *)param_1[1] + uVar11 * 0xe8);
      uVar3 = *puVar7;
      local_228 = *(undefined8 *)(puVar7 + 6);
      uStack_230 = *(undefined8 *)(puVar7 + 4);
      local_238 = *(undefined8 *)(puVar7 + 2);
      local_210 = *(undefined8 *)(puVar7 + 0xc);
      uStack_218 = *(undefined8 *)(puVar7 + 10);
      local_220 = *(undefined8 *)(puVar7 + 8);
      *(undefined8 *)(puVar7 + 4) = 0;
      *(undefined8 *)(puVar7 + 6) = 0;
      *(undefined8 *)(puVar7 + 2) = 0;
      local_204 = *(undefined2 *)(puVar7 + 0xf);
      local_208 = puVar7[0xe];
      *(undefined8 *)(puVar7 + 10) = 0;
      *(undefined8 *)(puVar7 + 0xc) = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      uVar8 = *(undefined8 *)(puVar7 + 0x14);
      uVar16 = *(undefined8 *)(puVar7 + 0x12);
      uVar12 = *(undefined8 *)(puVar7 + 0x10);
      *(undefined8 *)(puVar7 + 0x10) = 0;
      *(undefined8 *)(puVar7 + 0x12) = 0;
      *(undefined8 *)(puVar7 + 0x14) = 0;
      local_1d8 = *(undefined8 *)(puVar7 + 0x1a);
      uStack_1e0 = *(undefined8 *)(puVar7 + 0x18);
      local_1e8 = *(undefined8 *)(puVar7 + 0x16);
      uVar4 = *(undefined2 *)(puVar7 + 0x1c);
      *(undefined8 *)(puVar7 + 0x16) = 0;
      *(undefined8 *)(puVar7 + 0x18) = 0;
      *(undefined8 *)(puVar7 + 0x1a) = 0;
      uVar22 = *(undefined8 *)(puVar7 + 0x20);
      uVar20 = *(undefined8 *)(puVar7 + 0x1e);
      uVar17 = *(undefined8 *)(puVar7 + 0x24);
      uVar13 = *(undefined8 *)(puVar7 + 0x22);
      *(undefined8 *)(puVar7 + 0x1e) = 0;
      *(undefined8 *)(puVar7 + 0x20) = 0;
      uVar23 = *(undefined8 *)(puVar7 + 0x28);
      uVar21 = *(undefined8 *)(puVar7 + 0x26);
      uVar18 = *(undefined8 *)(puVar7 + 0x2c);
      uVar14 = *(undefined8 *)(puVar7 + 0x2a);
      *(undefined8 *)(puVar7 + 0x22) = 0;
      *(undefined8 *)(puVar7 + 0x24) = 0;
      local_188 = *(undefined8 *)(puVar7 + 0x2e);
      *(undefined8 *)(puVar7 + 0x26) = 0;
      *(undefined8 *)(puVar7 + 0x28) = 0;
      *(undefined8 *)(puVar7 + 0x2a) = 0;
      *(undefined8 *)(puVar7 + 0x2c) = 0;
      uStack_178 = (undefined6)((ulong)*(undefined8 *)((long)puVar7 + 0xc6) >> 0x10);
      uStack_180 = (undefined6)*(undefined8 *)(puVar7 + 0x30);
      uStack_17a = (undefined2)((ulong)*(undefined8 *)(puVar7 + 0x30) >> 0x30);
      uVar9 = *(undefined8 *)(puVar7 + 0x38);
      uVar19 = *(undefined8 *)(puVar7 + 0x36);
      uVar15 = *(undefined8 *)(puVar7 + 0x34);
      *(undefined8 *)(puVar7 + 0x34) = 0;
      *(undefined8 *)(puVar7 + 0x36) = 0;
      *(undefined8 *)(puVar7 + 0x38) = 0;
      local_240[0] = uVar3;
      local_1d0 = uVar4;
      FUN_005db5b4(*(long *)param_1[1] + uVar11 * 0xe8,auStack_158);
      uStack_318 = uStack_230;
      local_320 = local_238;
      local_238 = 0;
      uStack_230 = 0;
      local_310 = local_228;
      uStack_300 = uStack_218;
      local_308 = local_220;
      local_2ec = local_204;
      uStack_2c8 = uStack_1e0;
      local_2d0 = local_1e8;
      local_2c0 = local_1d8;
      local_2f8 = local_210;
      uStack_260 = uStack_178;
      local_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      local_2f0 = local_208;
      local_200 = 0;
      uStack_1f8 = 0;
      local_1f0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      local_1c8 = 0;
      uStack_1c0 = 0;
      local_1b8 = 0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_190 = 0;
      local_198 = 0;
      uStack_268 = uStack_180;
      uStack_262 = uStack_17a;
      local_270 = local_188;
      local_168 = 0;
      local_170 = 0;
      local_160 = 0;
                    /* try { // try from 0067982c to 0067983f has its CatchHandler @ 006798b4 */
      local_328[0] = uVar3;
      local_2e8 = uVar12;
      uStack_2e0 = uVar16;
      local_2d8 = uVar8;
      local_2b8 = uVar4;
      local_2b0 = uVar20;
      uStack_2a8 = uVar22;
      local_2a0 = uVar13;
      uStack_298 = uVar17;
      local_290 = uVar21;
      uStack_288 = uVar23;
      local_280 = uVar14;
      uStack_278 = uVar18;
      local_258 = uVar15;
      uStack_250 = uVar19;
      local_248 = uVar9;
      FUN_0063263c(lVar10,param_1[1],param_1[3],uVar2 >> 8,local_328,*(undefined4 *)*param_1,1);
      FUN_00526810(local_328);
      FUN_00526810(local_240);
    }
    FUN_00526810(auStack_158);
  }
  else {
    uVar6 = 0;
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 & 1;
}

