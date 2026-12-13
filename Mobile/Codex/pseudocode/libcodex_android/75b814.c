// function: FUN_0075b814
// address: 0x75b814
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0075b814(undefined8 *param_1,long *param_2,uint param_3)

{
  ulong uVar1;
  void *__src;
  void *__dest;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  size_t sVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  undefined1 auVar35 [16];
  long local_2b8;
  byte local_d0;
  undefined1 auStack_cf [7];
  ulong local_c8;
  undefined1 *local_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined1 auStack_84 [4];
  uint uStack_80;
  byte bStack_7c;
  byte bStack_7b;
  undefined1 uStack_7a;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar33 = (ulong)param_3;
  lVar34 = *param_2;
  if (uVar33 < (ulong)((*(long *)(lVar34 + 0x78) - *(long *)(lVar34 + 0x70) >> 3) *
                      -0x5555555555555555)) {
    pbVar25 = (byte *)(*(long *)(lVar34 + 0x70) + uVar33 * 0x18);
    bVar2 = *pbVar25;
    uVar17 = *(ulong *)(pbVar25 + 8);
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar17;
    }
    if (uVar1 == 0) goto LAB_0075bc2c;
    if ((bVar2 & 1) == 0) goto LAB_0075bcb4;
    uVar15 = *(undefined8 *)(pbVar25 + 0x10);
LAB_0075c96c:
    FUN_0024a7cc(param_1,uVar15,uVar17);
  }
  else {
LAB_0075bc2c:
    bVar2 = *(byte *)(lVar34 + 0x40);
    sVar13 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar13 = *(size_t *)(lVar34 + 0x48);
    }
    if (sVar13 == 0) {
      pbVar25 = (byte *)(*(long *)(lVar34 + 0x1c8) + uVar33 * 0x18);
      if ((*pbVar25 & 1) != 0) {
        uVar17 = *(ulong *)(pbVar25 + 8);
        uVar15 = *(undefined8 *)(pbVar25 + 0x10);
        goto LAB_0075c96c;
      }
LAB_0075bcb4:
      uVar8 = *(undefined8 *)(pbVar25 + 8);
      uVar15 = *(undefined8 *)pbVar25;
      param_1[2] = *(undefined8 *)(pbVar25 + 0x10);
      param_1[1] = uVar8;
      *param_1 = uVar15;
    }
    else {
      uVar1 = sVar13 + 1;
      if (0xfffffffffffffff7 < uVar1) {
        if (*(long *)(lVar7 + 0x28) == local_70) {
          uVar15 = FUN_001f3b50(&local_b8);
                    /* catch() { ... } // from try @ 0075c954 with catch @ 0075c9b8 */
          if ((*(byte *)(ulong)((uint)auStack_84 ^ 0x9a55aaf9) & 1) != 0) {
            free((void *)param_1[2]);
          }
          if (*(long *)(local_2b8 + 0x28) == local_70) {
            FUN_0085cbfc(uVar15);
          }
        }
        goto LAB_0075ca70;
      }
      if (uVar1 < 0x17) {
        uVar23 = (int)uVar1 << 1;
        uStack_b0 = 0;
        local_a8 = (void *)0x0;
        local_b8 = (ulong)(byte)uVar23;
      }
      else {
        uVar17 = 0x19;
        if ((uVar1 | 7) != 0x17) {
          uVar17 = (uVar1 | 7) + 1;
        }
        local_a8 = (void *)FUN_00860984(uVar17);
        local_b8 = uVar17 | 1;
        uVar23 = (uint)local_b8 & 0xff;
        uStack_b0 = uVar1;
      }
      __dest = local_a8;
      if ((uVar23 & 1) == 0) {
        __dest = (void *)((long)&local_b8 + 1);
      }
      __src = (void *)(lVar34 + 0x41);
      if ((bVar2 & 1) != 0) {
        __src = *(void **)(lVar34 + 0x50);
      }
      memmove(__dest,__src,sVar13);
      *(undefined2 *)((long)__dest + sVar13) = 0x5b;
                    /* try { // try from 0075bd20 to 0075bd2f has its CatchHandler @ 0075ca38 */
      FUN_0081d2f4(&local_d0,param_3 + 1);
      if ((local_d0 & 1) == 0) {
        local_c8 = (ulong)(local_d0 >> 1);
        puVar9 = auStack_cf;
      }
      else {
        puVar9 = local_c0;
      }
                    /* try { // try from 0075bd4c to 0075bd57 has its CatchHandler @ 0075ca10 */
      puVar11 = (ulong *)FUN_0081c200(&local_b8,puVar9,local_c8);
      local_90 = (void *)puVar11[2];
      uStack_98 = puVar11[1];
      local_a0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
                    /* try { // try from 0075bd70 to 0075bd83 has its CatchHandler @ 0075c9d4 */
      puVar12 = (undefined8 *)FUN_0081c200(&local_a0,&DAT_0015390b,1);
      uVar8 = puVar12[1];
      uVar15 = *puVar12;
      param_1[2] = puVar12[2];
      param_1[1] = uVar8;
      *param_1 = uVar15;
      puVar12[1] = 0;
      puVar12[2] = 0;
      *puVar12 = 0;
      if ((local_a0 & 1) == 0) {
        if ((local_d0 & 1) != 0) goto LAB_0075bde4;
LAB_0075bdac:
        if ((local_b8 & 1) != 0) goto LAB_0075bdfc;
LAB_0075bdb4:
        pbVar25 = (byte *)(*(long *)(lVar34 + 0x58) + uVar33 * 2);
        bVar2 = pbVar25[1];
      }
      else {
        free(local_90);
        if ((local_d0 & 1) == 0) goto LAB_0075bdac;
LAB_0075bde4:
        free(local_c0);
        if ((local_b8 & 1) == 0) goto LAB_0075bdb4;
LAB_0075bdfc:
        free(local_a8);
        pbVar25 = (byte *)(*(long *)(lVar34 + 0x58) + uVar33 * 2);
        bVar2 = pbVar25[1];
      }
      if ((bVar2 == 1) && ((*pbVar25 & 1) != 0)) {
        uVar24 = 0;
        uVar29 = 0x4bee3988;
        uVar10 = 0xbbe22926;
        uVar14 = 0x7b03ee4a;
        uVar23 = 0x93ad20e9;
        uVar30 = 0xc25665ba;
        uStack_7a = 0;
        uVar31 = 0x1238e50e;
        uVar28 = 0x754a8186;
        uVar27 = 0xf4dac623;
        uVar16 = 0xb2;
        uVar18 = 0x6b206574;
        uVar19 = 0xf150da54;
        uVar22 = 0x79622d32;
        uVar20 = 0xe644e898;
        iVar26 = 10;
        uVar32 = 0x61707865;
        uVar21 = 0x3320646e;
        do {
          uVar24 = uVar24 ^ uVar32 + uVar10;
          uVar20 = uVar20 ^ uVar21 + uVar29;
          uVar19 = uVar19 ^ uVar22 + uVar31;
          uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
          uVar16 = uVar16 ^ uVar18 + uVar23;
          uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar5 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
          uVar30 = uVar3 + uVar30;
          iVar26 = iVar26 + -1;
          uVar14 = uVar4 + uVar14;
          uVar28 = uVar5 + uVar28;
          uVar24 = uVar30 ^ uVar10;
          uVar20 = uVar14 ^ uVar29;
          uVar27 = uVar16 + uVar27;
          uVar19 = uVar28 ^ uVar31;
          uVar6 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar24 = uVar27 ^ uVar23;
          uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar32 = uVar6 + uVar32 + uVar10;
          uVar21 = uVar20 + uVar21 + uVar29;
          uVar22 = uVar19 + uVar22 + uVar31;
          uVar18 = uVar24 + uVar18 + uVar23;
          uVar3 = uVar32 ^ uVar3;
          uVar4 = uVar21 ^ uVar4;
          uVar5 = uVar22 ^ uVar5;
          uVar29 = uVar3 >> 0x18 | uVar3 << 8;
          uVar16 = uVar18 ^ uVar16;
          uVar31 = uVar4 >> 0x18 | uVar4 << 8;
          uVar10 = uVar5 >> 0x18 | uVar5 << 8;
          uVar23 = uVar16 >> 0x18 | uVar16 << 8;
          uVar30 = uVar29 + uVar30;
          uVar14 = uVar31 + uVar14;
          uVar28 = uVar10 + uVar28;
          uVar6 = uVar30 ^ uVar6;
          uVar20 = uVar14 ^ uVar20;
          uVar27 = uVar23 + uVar27;
          uVar19 = uVar28 ^ uVar19;
          uVar20 = uVar20 >> 0x19 | uVar20 << 7;
          uVar24 = uVar27 ^ uVar24;
          uVar19 = uVar19 >> 0x19 | uVar19 << 7;
          uVar16 = uVar6 >> 0x19 | uVar6 << 7;
          uVar24 = uVar24 >> 0x19 | uVar24 << 7;
          uVar32 = uVar20 + uVar32;
          uVar21 = uVar19 + uVar21;
          uVar22 = uVar24 + uVar22;
          uVar18 = uVar18 + uVar16;
          uVar23 = uVar23 ^ uVar32;
          uVar29 = uVar21 ^ uVar29;
          uVar31 = uVar22 ^ uVar31;
          uVar10 = uVar18 ^ uVar10;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
          uVar28 = uVar23 + uVar28;
          uVar27 = uVar29 + uVar27;
          uVar30 = uVar31 + uVar30;
          uVar14 = uVar10 + uVar14;
          uVar20 = uVar28 ^ uVar20;
          uVar19 = uVar27 ^ uVar19;
          uVar24 = uVar30 ^ uVar24;
          uVar16 = uVar14 ^ uVar16;
          uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
          uVar5 = uVar24 >> 0x14 | uVar24 << 0xc;
          uVar6 = uVar16 >> 0x14 | uVar16 << 0xc;
          uVar32 = uVar3 + uVar32;
          uVar21 = uVar4 + uVar21;
          uVar22 = uVar5 + uVar22;
          uVar18 = uVar6 + uVar18;
          uVar23 = uVar32 ^ uVar23;
          uVar29 = uVar21 ^ uVar29;
          uVar31 = uVar22 ^ uVar31;
          uVar10 = uVar18 ^ uVar10;
          uVar16 = uVar23 >> 0x18 | uVar23 << 8;
          uVar24 = uVar29 >> 0x18 | uVar29 << 8;
          uVar20 = uVar31 >> 0x18 | uVar31 << 8;
          uVar19 = uVar10 >> 0x18 | uVar10 << 8;
          uVar28 = uVar16 + uVar28;
          uVar27 = uVar24 + uVar27;
          uVar30 = uVar20 + uVar30;
          uVar14 = uVar19 + uVar14;
          uVar3 = uVar28 ^ uVar3;
          uVar4 = uVar27 ^ uVar4;
          uVar5 = uVar30 ^ uVar5;
          uVar6 = uVar14 ^ uVar6;
          uVar29 = uVar3 >> 0x19 | uVar3 << 7;
          uVar31 = uVar4 >> 0x19 | uVar4 << 7;
          uVar23 = uVar5 >> 0x19 | uVar5 << 7;
          uVar10 = uVar6 >> 0x19 | uVar6 << 7;
        } while (iVar26 != 0);
        iVar26 = uVar32 + 0x61707865;
        auVar35[4] = (char)iVar26;
        auVar35._0_4_ = iVar26;
        auVar35[5] = (char)((uint)iVar26 >> 8);
        auVar35[6] = (char)((uint)iVar26 >> 0x10);
        auVar35[7] = (char)((uint)iVar26 >> 0x18);
        auVar35._8_4_ = iVar26;
        auVar35._12_4_ = iVar26;
        auVar35 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
        bStack_7c = (byte)(uVar21 + 0x646e) ^ 0xca;
        bStack_7b = (byte)(uVar21 + 0x646e >> 8) ^ 0x56;
        uStack_80 = CONCAT13(auVar35[4],CONCAT12(auVar35[0],(short)iVar26)) ^ 0xa55bc87f;
        sVar13 = strlen((char *)&uStack_80);
                    /* try { // try from 0075c954 to 0075c963 has its CatchHandler @ 0075c9b8 */
        FUN_0081c200(param_1,&uStack_80,sVar13);
      }
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
    return;
  }
LAB_0075ca70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

