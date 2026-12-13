// function: FUN_007af080
// address: 0x7af080
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007b0160) */

void FUN_007af080(long *param_1,int param_2,undefined8 param_3)

{
  size_t sVar1;
  void *pvVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  void *pvVar11;
  ulong *puVar12;
  size_t __n;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  uint uVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  byte local_d0;
  undefined1 auStack_cf [7];
  ulong local_c8;
  undefined1 *local_c0;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  undefined8 local_a0;
  ulong uStack_98;
  void *local_90;
  uint local_80;
  undefined1 local_7c;
  long local_70;
  
  lVar9 = tpidr_el0;
  local_70 = *(long *)(lVar9 + 0x28);
  if (param_2 == -1) {
LAB_007af448:
    lVar18 = *(long *)param_1[3];
    lVar8 = ((long *)param_1[3])[1] - lVar18;
    if (lVar8 != 0) {
      uVar33 = 0;
      uVar32 = 0x4bee3988;
      uVar34 = 0xbbe22926;
      uVar27 = 0x1238e50e;
      uVar31 = 0x93ad20e9;
      uVar35 = 0xc25665ba;
      uVar29 = 0x7b03ee4a;
      uVar30 = 0x754a8186;
      uVar28 = 0xf4dac623;
      uVar16 = lVar8 >> 2;
LAB_007afc10:
      if (*(int *)(lVar18 + uVar33 * 4) != param_2) goto code_r0x007afc1c;
      if (1 < uVar16) {
        lVar18 = param_1[4];
        bVar3 = *(byte *)(lVar18 + 8);
        sVar1 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          sVar1 = *(size_t *)(lVar18 + 0x10);
        }
        uVar16 = sVar1 + 3;
        if (0xfffffffffffffff7 < uVar16) goto LAB_007b022c;
        if (uVar16 < 0x17) {
          local_b0 = 0;
          pvVar11 = (void *)((ulong)&local_b8 | 1);
          local_a8 = (void *)0x0;
          local_b8 = (ulong)(byte)((int)uVar16 << 1);
          if (sVar1 != 0) goto LAB_007afe18;
        }
        else {
          uVar14 = sVar1 + 3 | 7;
          uVar16 = 0x19;
          if (uVar14 != 0x17) {
            uVar16 = uVar14 + 1;
          }
          pvVar11 = (void *)FUN_00860984();
          local_b8 = uVar16 | 1;
          local_b0 = sVar1 + 3;
          local_a8 = pvVar11;
LAB_007afe18:
          pvVar2 = (void *)(lVar18 + 9);
          if ((bVar3 & 1) != 0) {
            pvVar2 = *(void **)(lVar18 + 0x18);
          }
          memmove(pvVar11,pvVar2,sVar1);
        }
        *(undefined4 *)((long)pvVar11 + sVar1) = 0x203d20;
                    /* try { // try from 007afe44 to 007afe53 has its CatchHandler @ 007b0278 */
        FUN_0081d3b8(&local_d0,uVar33 + 1);
        if ((local_d0 & 1) == 0) {
          local_c8 = (ulong)(local_d0 >> 1);
          puVar10 = auStack_cf;
        }
        else {
          puVar10 = local_c0;
        }
                    /* try { // try from 007afe6c to 007afe73 has its CatchHandler @ 007b0268 */
        puVar12 = (ulong *)FUN_0081c200(&local_b8,puVar10,local_c8);
        local_90 = (void *)puVar12[2];
        uStack_98 = puVar12[1];
        local_a0 = *puVar12;
        puVar12[1] = 0;
        puVar12[2] = 0;
        *puVar12 = 0;
                    /* try { // try from 007afe8c to 007afe97 has its CatchHandler @ 007b0264 */
        FUN_005dafcc(param_3,&local_a0);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
        if ((local_d0 & 1) != 0) {
          free(local_c0);
        }
        if ((local_b8 & 1) != 0) {
          free(local_a8);
        }
      }
      lVar18 = param_1[1];
      uVar17 = 0;
      uVar19 = 0x1e;
      uVar20 = 0x6b206574;
      uVar22 = 0x662ceaad;
      uVar24 = 0x79622d32;
      uVar23 = 0xd29bd0a4;
      uVar25 = 0x3320646e;
      iVar15 = 10;
      uVar26 = 0x61707865;
      local_7c = 0;
      do {
        uVar17 = uVar17 ^ uVar26 + uVar34;
        uVar23 = uVar23 ^ uVar25 + uVar32;
        uVar22 = uVar22 ^ uVar24 + uVar27;
        uVar4 = uVar17 >> 0x10 | uVar17 << 0x10;
        uVar19 = uVar19 ^ uVar20 + uVar31;
        uVar5 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar6 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
        uVar35 = uVar4 + uVar35;
        iVar15 = iVar15 + -1;
        uVar29 = uVar5 + uVar29;
        uVar30 = uVar6 + uVar30;
        uVar17 = uVar35 ^ uVar34;
        uVar23 = uVar29 ^ uVar32;
        uVar28 = uVar19 + uVar28;
        uVar22 = uVar30 ^ uVar27;
        uVar7 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar17 = uVar28 ^ uVar31;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar26 = uVar7 + uVar26 + uVar34;
        uVar25 = uVar23 + uVar25 + uVar32;
        uVar24 = uVar22 + uVar24 + uVar27;
        uVar20 = uVar17 + uVar20 + uVar31;
        uVar4 = uVar26 ^ uVar4;
        uVar5 = uVar25 ^ uVar5;
        uVar6 = uVar24 ^ uVar6;
        uVar34 = uVar4 >> 0x18 | uVar4 << 8;
        uVar19 = uVar20 ^ uVar19;
        uVar32 = uVar5 >> 0x18 | uVar5 << 8;
        uVar27 = uVar6 >> 0x18 | uVar6 << 8;
        uVar31 = uVar19 >> 0x18 | uVar19 << 8;
        uVar35 = uVar34 + uVar35;
        uVar29 = uVar32 + uVar29;
        uVar30 = uVar27 + uVar30;
        uVar7 = uVar35 ^ uVar7;
        uVar23 = uVar29 ^ uVar23;
        uVar28 = uVar31 + uVar28;
        uVar22 = uVar30 ^ uVar22;
        uVar23 = uVar23 >> 0x19 | uVar23 << 7;
        uVar17 = uVar28 ^ uVar17;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar19 = uVar7 >> 0x19 | uVar7 << 7;
        uVar17 = uVar17 >> 0x19 | uVar17 << 7;
        uVar26 = uVar23 + uVar26;
        uVar25 = uVar22 + uVar25;
        uVar24 = uVar17 + uVar24;
        uVar20 = uVar20 + uVar19;
        uVar31 = uVar31 ^ uVar26;
        uVar34 = uVar25 ^ uVar34;
        uVar32 = uVar24 ^ uVar32;
        uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
        uVar27 = uVar20 ^ uVar27;
        uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
        uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
        uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
        uVar30 = uVar31 + uVar30;
        uVar28 = uVar34 + uVar28;
        uVar35 = uVar32 + uVar35;
        uVar23 = uVar30 ^ uVar23;
        uVar29 = uVar27 + uVar29;
        uVar22 = uVar28 ^ uVar22;
        uVar17 = uVar35 ^ uVar17;
        uVar4 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar19 = uVar29 ^ uVar19;
        uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar6 = uVar17 >> 0x14 | uVar17 << 0xc;
        uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
        uVar26 = uVar4 + uVar26;
        uVar25 = uVar5 + uVar25;
        uVar24 = uVar6 + uVar24;
        uVar20 = uVar7 + uVar20;
        uVar31 = uVar26 ^ uVar31;
        uVar34 = uVar25 ^ uVar34;
        uVar32 = uVar24 ^ uVar32;
        uVar19 = uVar31 >> 0x18 | uVar31 << 8;
        uVar27 = uVar20 ^ uVar27;
        uVar17 = uVar34 >> 0x18 | uVar34 << 8;
        uVar23 = uVar32 >> 0x18 | uVar32 << 8;
        uVar22 = uVar27 >> 0x18 | uVar27 << 8;
        uVar30 = uVar19 + uVar30;
        uVar28 = uVar17 + uVar28;
        uVar35 = uVar23 + uVar35;
        uVar4 = uVar30 ^ uVar4;
        uVar29 = uVar22 + uVar29;
        uVar5 = uVar28 ^ uVar5;
        uVar6 = uVar35 ^ uVar6;
        uVar32 = uVar4 >> 0x19 | uVar4 << 7;
        uVar7 = uVar29 ^ uVar7;
        uVar27 = uVar5 >> 0x19 | uVar5 << 7;
        uVar31 = uVar6 >> 0x19 | uVar6 << 7;
        uVar34 = uVar7 >> 0x19 | uVar7 << 7;
      } while (iVar15 != 0);
      iVar15 = uVar26 + 0x61707865;
      bVar3 = *(byte *)(lVar18 + 8);
      auVar36[4] = (char)iVar15;
      auVar36._0_4_ = iVar15;
      auVar36[5] = (char)((uint)iVar15 >> 8);
      auVar36[6] = (char)((uint)iVar15 >> 0x10);
      auVar36[7] = (char)((uint)iVar15 >> 0x18);
      auVar36._8_4_ = iVar15;
      auVar36._12_4_ = iVar15;
      auVar36 = NEON_ushl(auVar36,ZEXT816(0xffffffe8fffffff0),4);
      sVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(lVar18 + 0x10);
      }
      local_80 = CONCAT13(auVar36[4],CONCAT12(auVar36[0],(short)iVar15)) ^ 0xf85f413b;
      __n = strlen((char *)&local_80);
      uVar33 = sVar1 + __n;
      if (0xfffffffffffffff7 < uVar33) goto LAB_007b0248;
      if (uVar33 < 0x17) {
        uStack_98 = 0;
        local_90 = (void *)0x0;
        local_a0 = (ulong)(byte)((int)uVar33 << 1);
        pvVar11 = (void *)((long)&local_a0 + 1);
      }
      else {
        uVar16 = 0x19;
        if ((uVar33 | 7) != 0x17) {
          uVar16 = (uVar33 | 7) + 1;
        }
        pvVar11 = (void *)FUN_00860984(uVar16);
        local_a0 = uVar16 | 1;
        uStack_98 = uVar33;
        local_90 = pvVar11;
      }
      if (sVar1 != 0) {
        pvVar2 = (void *)(lVar18 + 9);
        if ((bVar3 & 1) != 0) {
          pvVar2 = *(void **)(lVar18 + 0x18);
        }
        memmove(pvVar11,pvVar2,sVar1);
      }
      if (__n != 0) {
        memmove((void *)((long)pvVar11 + sVar1),&local_80,__n);
      }
      *(undefined1 *)((long)((long)pvVar11 + sVar1) + __n) = 0;
                    /* try { // try from 007b01a0 to 007b01ab has its CatchHandler @ 007b0288 */
      FUN_005dafcc(param_3,&local_a0);
      if ((local_a0 & 1) != 0) {
        pvVar11 = local_90;
        goto LAB_007b01bc;
      }
    }
  }
  else {
    puVar21 = (undefined8 *)*param_1;
    uVar33 = (ulong)param_2;
    if (((*(ulong *)(*(long *)*puVar21 + (uVar33 >> 6) * 8) >> (uVar33 & 0x3f) & 1) == 0) ||
       ((*(char *)puVar21[1] == '\x01' && (param_2 == *(int *)puVar21[2])))) goto LAB_007af448;
    lVar18 = param_1[1];
    bVar3 = *(byte *)(lVar18 + 8);
    sVar1 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      sVar1 = *(size_t *)(lVar18 + 0x10);
    }
    uVar16 = sVar1 + 3;
    if (0xfffffffffffffff7 < uVar16) {
LAB_007b022c:
      if (*(long *)(lVar9 + 0x28) == local_70) {
        FUN_001f3b50(&local_b8);
LAB_007b0248:
        if (*(long *)(lVar9 + 0x28) == local_70) {
          uVar13 = FUN_001f3b50(&local_a0);
                    /* catch() { ... } // from try @ 007afe8c with catch @ 007b0264 */
                    /* catch() { ... } // from try @ 007afd6c with catch @ 007b02a0 */
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
          if ((local_d0 & 1) != 0) {
            free(local_c0);
          }
          if ((local_b8 & 1) != 0) {
            free(local_a8);
          }
          if (*(long *)(lVar9 + 0x28) == local_70) {
            FUN_0085cbfc(uVar13);
          }
        }
      }
      goto LAB_007b033c;
    }
    if (uVar16 < 0x17) {
      local_b0 = 0;
      pvVar11 = (void *)((ulong)&local_b8 | 1);
      local_a8 = (void *)0x0;
      local_b8 = (ulong)(byte)((int)uVar16 << 1);
      if (sVar1 != 0) goto LAB_007afcf4;
    }
    else {
      uVar14 = 0x19;
      if ((uVar16 | 7) != 0x17) {
        uVar14 = (uVar16 | 7) + 1;
      }
      pvVar11 = (void *)FUN_00860984(uVar14);
      local_b8 = uVar14 | 1;
      local_b0 = uVar16;
      local_a8 = pvVar11;
LAB_007afcf4:
      pvVar2 = (void *)(lVar18 + 9);
      if ((bVar3 & 1) != 0) {
        pvVar2 = *(void **)(lVar18 + 0x18);
      }
      memmove(pvVar11,pvVar2,sVar1);
    }
    *(undefined4 *)((long)pvVar11 + sVar1) = 0x203d20;
                    /* try { // try from 007afd28 to 007afd33 has its CatchHandler @ 007b0304 */
    FUN_0081cfb0(&local_d0,*(undefined4 *)(*(long *)param_1[2] + uVar33 * 4));
    if ((local_d0 & 1) == 0) {
      local_c8 = (ulong)(local_d0 >> 1);
      puVar10 = auStack_cf;
    }
    else {
      puVar10 = local_c0;
    }
                    /* try { // try from 007afd4c to 007afd53 has its CatchHandler @ 007b02dc */
    puVar12 = (ulong *)FUN_0081c200(&local_b8,puVar10,local_c8);
    local_90 = (void *)puVar12[2];
    uStack_98 = puVar12[1];
    local_a0 = *puVar12;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *puVar12 = 0;
                    /* try { // try from 007afd6c to 007afd77 has its CatchHandler @ 007b02a0 */
    FUN_005dafcc(param_3,&local_a0);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    pvVar11 = local_a8;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
      pvVar11 = local_a8;
    }
    local_a8 = pvVar11;
    if ((local_b8 & 1) != 0) {
LAB_007b01bc:
      free(pvVar11);
    }
  }
LAB_007b01c4:
  if (*(long *)(lVar9 + 0x28) == local_70) {
    return;
  }
LAB_007b033c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x007afc1c:
  uVar33 = uVar33 + 1;
  if (uVar16 == uVar33) goto LAB_007b01c4;
  goto LAB_007afc10;
}

