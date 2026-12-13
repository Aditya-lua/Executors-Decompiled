// function: FUN_007270c8
// address: 0x7270c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007270c8(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  size_t sVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  byte *__src;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  void *pvVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 auVar35 [16];
  byte local_d0;
  undefined1 auStack_cf [7];
  ulong local_c8;
  undefined1 *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if ((*(ulong *)(*(long *)*param_2 + (ulong)(param_3 >> 6) * 8) >> ((ulong)param_3 & 0x3f) & 1) ==
      0) {
    pbVar29 = (byte *)param_2[2];
    bVar3 = *pbVar29;
    sVar11 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar11 = *(size_t *)(pbVar29 + 8);
    }
    uVar1 = sVar11 + 1;
    if (0xfffffffffffffff7 < uVar1) {
      if (*(long *)(lVar8 + 0x28) == local_70) {
        uVar14 = FUN_001f3b50(&local_b8);
                    /* catch() { ... } // from try @ 0072811c with catch @ 007281f4 */
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if ((local_b8 & 1) != 0) {
          free(local_a8);
        }
        if (*(long *)(lVar8 + 0x28) == local_70) {
          FUN_0085cbfc(uVar14);
        }
      }
      goto LAB_007282a8;
    }
    if (uVar1 < 0x17) {
      pvVar27 = (void *)((ulong)&local_b8 | 1);
      local_b0 = 0;
      local_a8 = (void *)0x0;
      local_b8 = (ulong)(byte)((int)uVar1 << 1);
      if (sVar11 != 0) goto LAB_007280b4;
    }
    else {
      uVar2 = 0x19;
      if ((uVar1 | 7) != 0x17) {
        uVar2 = (uVar1 | 7) + 1;
      }
      pvVar27 = (void *)FUN_00860984(uVar2);
      local_b8 = uVar2 | 1;
      local_b0 = uVar1;
      local_a8 = pvVar27;
LAB_007280b4:
      __src = *(byte **)(pbVar29 + 0x10);
      if ((bVar3 & 1) == 0) {
        __src = pbVar29 + 1;
      }
      memmove(pvVar27,__src,sVar11);
    }
    *(undefined2 *)((long)pvVar27 + sVar11) = 0x5b;
                    /* try { // try from 007280d4 to 007280e3 has its CatchHandler @ 00728258 */
    FUN_0081d2f4(&local_d0,param_3 + 1);
    if ((local_d0 & 1) == 0) {
      local_c8 = (ulong)(local_d0 >> 1);
      puVar10 = auStack_cf;
    }
    else {
      puVar10 = local_c0;
    }
                    /* try { // try from 007280fc to 00728103 has its CatchHandler @ 00728230 */
    puVar13 = (ulong *)FUN_0081c200(&local_b8,puVar10,local_c8);
    local_90 = (void *)puVar13[2];
    uStack_98 = puVar13[1];
    local_a0 = *puVar13;
    puVar13[1] = 0;
    puVar13[2] = 0;
    *puVar13 = 0;
                    /* try { // try from 0072811c to 0072812f has its CatchHandler @ 007281f4 */
    puVar12 = (undefined8 *)FUN_0081c200(&local_a0,&DAT_0015390b,1);
    uVar16 = puVar12[2];
    uVar9 = puVar12[1];
    uVar14 = *puVar12;
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar14;
    param_1[2] = uVar16;
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    pvVar27 = local_a8;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
      pvVar27 = local_a8;
    }
    local_a8 = pvVar27;
    if ((local_b8 & 1) != 0) goto LAB_0072819c;
  }
  else {
    uVar25 = 0xf4dac623;
    uVar26 = 0xc25665ba;
    uVar30 = 0x7b03ee4a;
    uVar28 = 0x754a8186;
    uVar32 = 0xbbe22926;
    uVar31 = 0x4bee3988;
    uVar33 = 0x1238e50e;
    uVar34 = 0x93ad20e9;
    FUN_00726e30(&local_a0,*(undefined8 *)param_2[1],param_3);
    uStack_7a = 0;
    uVar18 = 0;
    uVar17 = 0xb2;
    uVar19 = 0x6b206574;
    uVar20 = 0xf150da54;
    uVar23 = 0x79622d32;
    uVar21 = 0xe644e898;
    iVar15 = 10;
    uVar24 = 0x61707865;
    uVar22 = 0x3320646e;
    do {
      uVar18 = uVar18 ^ uVar24 + uVar32;
      uVar21 = uVar21 ^ uVar22 + uVar31;
      uVar20 = uVar20 ^ uVar23 + uVar33;
      uVar4 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar17 = uVar17 ^ uVar19 + uVar34;
      uVar5 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar26 = uVar4 + uVar26;
      iVar15 = iVar15 + -1;
      uVar30 = uVar5 + uVar30;
      uVar28 = uVar6 + uVar28;
      uVar18 = uVar26 ^ uVar32;
      uVar21 = uVar30 ^ uVar31;
      uVar25 = uVar17 + uVar25;
      uVar20 = uVar28 ^ uVar33;
      uVar7 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar18 = uVar25 ^ uVar34;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar22 = uVar21 + uVar22 + uVar31;
      uVar24 = uVar7 + uVar24 + uVar32;
      uVar23 = uVar20 + uVar23 + uVar33;
      uVar19 = uVar18 + uVar19 + uVar34;
      uVar5 = uVar22 ^ uVar5;
      uVar4 = uVar24 ^ uVar4;
      uVar6 = uVar23 ^ uVar6;
      uVar17 = uVar19 ^ uVar17;
      uVar33 = uVar5 >> 0x18 | uVar5 << 8;
      uVar31 = uVar4 >> 0x18 | uVar4 << 8;
      uVar32 = uVar6 >> 0x18 | uVar6 << 8;
      uVar34 = uVar17 >> 0x18 | uVar17 << 8;
      uVar30 = uVar33 + uVar30;
      uVar26 = uVar31 + uVar26;
      uVar28 = uVar32 + uVar28;
      uVar21 = uVar30 ^ uVar21;
      uVar25 = uVar34 + uVar25;
      uVar7 = uVar26 ^ uVar7;
      uVar20 = uVar28 ^ uVar20;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar18 = uVar25 ^ uVar18;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar17 = uVar7 >> 0x19 | uVar7 << 7;
      uVar18 = uVar18 >> 0x19 | uVar18 << 7;
      uVar24 = uVar21 + uVar24;
      uVar22 = uVar20 + uVar22;
      uVar23 = uVar18 + uVar23;
      uVar19 = uVar19 + uVar17;
      uVar34 = uVar34 ^ uVar24;
      uVar31 = uVar22 ^ uVar31;
      uVar33 = uVar23 ^ uVar33;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar32 = uVar19 ^ uVar32;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar28 = uVar34 + uVar28;
      uVar25 = uVar31 + uVar25;
      uVar26 = uVar33 + uVar26;
      uVar21 = uVar28 ^ uVar21;
      uVar30 = uVar32 + uVar30;
      uVar20 = uVar25 ^ uVar20;
      uVar18 = uVar26 ^ uVar18;
      uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar17 = uVar30 ^ uVar17;
      uVar4 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar6 = uVar18 >> 0x14 | uVar18 << 0xc;
      uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar24 = uVar5 + uVar24;
      uVar22 = uVar4 + uVar22;
      uVar23 = uVar6 + uVar23;
      uVar34 = uVar24 ^ uVar34;
      uVar19 = uVar7 + uVar19;
      uVar31 = uVar22 ^ uVar31;
      uVar33 = uVar23 ^ uVar33;
      uVar17 = uVar34 >> 0x18 | uVar34 << 8;
      uVar32 = uVar19 ^ uVar32;
      uVar18 = uVar31 >> 0x18 | uVar31 << 8;
      uVar21 = uVar33 >> 0x18 | uVar33 << 8;
      uVar20 = uVar32 >> 0x18 | uVar32 << 8;
      uVar28 = uVar17 + uVar28;
      uVar25 = uVar18 + uVar25;
      uVar26 = uVar21 + uVar26;
      uVar5 = uVar28 ^ uVar5;
      uVar30 = uVar20 + uVar30;
      uVar4 = uVar25 ^ uVar4;
      uVar6 = uVar26 ^ uVar6;
      uVar31 = uVar5 >> 0x19 | uVar5 << 7;
      uVar7 = uVar30 ^ uVar7;
      uVar33 = uVar4 >> 0x19 | uVar4 << 7;
      uVar34 = uVar6 >> 0x19 | uVar6 << 7;
      uVar32 = uVar7 >> 0x19 | uVar7 << 7;
    } while (iVar15 != 0);
    iVar15 = uVar24 + 0x61707865;
    auVar35[4] = (char)iVar15;
    auVar35._0_4_ = iVar15;
    auVar35[5] = (char)((uint)iVar15 >> 8);
    auVar35[6] = (char)((uint)iVar15 >> 0x10);
    auVar35[7] = (char)((uint)iVar15 >> 0x18);
    auVar35._8_4_ = iVar15;
    auVar35._12_4_ = iVar15;
    auVar35 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
    bStack_7c = (byte)(uVar22 + 0x646e) ^ 0xca;
    bStack_7b = (byte)(uVar22 + 0x646e >> 8) ^ 0x56;
    uStack_80 = CONCAT13(auVar35[4],CONCAT12(auVar35[0],(short)iVar15)) ^ 0xa55bc87f;
    sVar11 = strlen((char *)&uStack_80);
                    /* try { // try from 00727ff0 to 00727ffb has its CatchHandler @ 00728270 */
    puVar12 = (undefined8 *)FUN_0081c200(&local_a0,&uStack_80,sVar11);
    uVar16 = puVar12[2];
    uVar9 = puVar12[1];
    uVar14 = *puVar12;
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    param_1[1] = uVar9;
    *param_1 = uVar14;
    param_1[2] = uVar16;
    if ((local_a0 & 1) != 0) {
      pvVar27 = local_90;
LAB_0072819c:
      free(pvVar27);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_007282a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

