// function: FUN_007e03e4
// address: 0x7e03e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007e1464) */

uint FUN_007e03e4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  size_t sVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  size_t __n;
  void *pvVar14;
  ulong *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  ulong uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 auVar39 [16];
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
  
  lVar10 = tpidr_el0;
  iVar16 = (int)param_2;
  local_70 = *(long *)(lVar10 + 0x28);
  uVar25 = param_1[3];
  if (iVar16 == -1) {
LAB_007e08bc:
    uVar24 = 0;
    local_7c = 0;
    uVar18 = 0x7b03ee4a;
    uVar32 = 0xbbe22926;
    uVar27 = 0xc25665ba;
    uVar13 = 0x754a8186;
    uVar28 = 0xf4dac623;
    uVar29 = 0x4bee3988;
    uVar30 = 0x1238e50e;
    lVar33 = param_1[1];
    uVar31 = 0x93ad20e9;
    uVar12 = 0x1e;
    uVar17 = 0x6b206574;
    uVar19 = 0x662ceaad;
    uVar21 = 0x79622d32;
    uVar20 = 0xd29bd0a4;
    uVar22 = 0x3320646e;
    iVar16 = 10;
    uVar23 = 0x61707865;
    do {
      uVar24 = uVar24 ^ uVar23 + uVar32;
      uVar20 = uVar20 ^ uVar22 + uVar29;
      uVar19 = uVar19 ^ uVar21 + uVar30;
      uVar6 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar12 = uVar12 ^ uVar17 + uVar31;
      uVar7 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar8 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar27 = uVar6 + uVar27;
      iVar16 = iVar16 + -1;
      uVar18 = uVar7 + uVar18;
      uVar13 = uVar8 + uVar13;
      uVar24 = uVar27 ^ uVar32;
      uVar20 = uVar18 ^ uVar29;
      uVar19 = uVar13 ^ uVar30;
      uVar28 = uVar12 + uVar28;
      uVar9 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar24 = uVar28 ^ uVar31;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar23 = uVar9 + uVar23 + uVar32;
      uVar22 = uVar20 + uVar22 + uVar29;
      uVar21 = uVar19 + uVar21 + uVar30;
      uVar17 = uVar24 + uVar17 + uVar31;
      uVar6 = uVar23 ^ uVar6;
      uVar7 = uVar22 ^ uVar7;
      uVar8 = uVar21 ^ uVar8;
      uVar31 = uVar6 >> 0x18 | uVar6 << 8;
      uVar12 = uVar17 ^ uVar12;
      uVar29 = uVar7 >> 0x18 | uVar7 << 8;
      uVar30 = uVar8 >> 0x18 | uVar8 << 8;
      uVar12 = uVar12 >> 0x18 | uVar12 << 8;
      uVar27 = uVar31 + uVar27;
      uVar18 = uVar29 + uVar18;
      uVar13 = uVar30 + uVar13;
      uVar9 = uVar27 ^ uVar9;
      uVar20 = uVar18 ^ uVar20;
      uVar19 = uVar13 ^ uVar19;
      uVar28 = uVar12 + uVar28;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar24 = uVar28 ^ uVar24;
      uVar32 = uVar9 >> 0x19 | uVar9 << 7;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar23 = uVar20 + uVar23;
      uVar22 = uVar19 + uVar22;
      uVar21 = uVar24 + uVar21;
      uVar17 = uVar17 + uVar32;
      uVar12 = uVar12 ^ uVar23;
      uVar31 = uVar22 ^ uVar31;
      uVar29 = uVar21 ^ uVar29;
      uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
      uVar30 = uVar17 ^ uVar30;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
      uVar13 = uVar12 + uVar13;
      uVar28 = uVar31 + uVar28;
      uVar27 = uVar29 + uVar27;
      uVar20 = uVar13 ^ uVar20;
      uVar19 = uVar28 ^ uVar19;
      uVar18 = uVar30 + uVar18;
      uVar24 = uVar27 ^ uVar24;
      uVar6 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar32 = uVar18 ^ uVar32;
      uVar8 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar23 = uVar6 + uVar23;
      uVar22 = uVar7 + uVar22;
      uVar21 = uVar8 + uVar21;
      uVar17 = uVar32 + uVar17;
      uVar12 = uVar23 ^ uVar12;
      uVar31 = uVar22 ^ uVar31;
      uVar29 = uVar21 ^ uVar29;
      uVar12 = uVar12 >> 0x18 | uVar12 << 8;
      uVar30 = uVar17 ^ uVar30;
      uVar24 = uVar31 >> 0x18 | uVar31 << 8;
      uVar20 = uVar29 >> 0x18 | uVar29 << 8;
      uVar19 = uVar30 >> 0x18 | uVar30 << 8;
      uVar13 = uVar12 + uVar13;
      uVar28 = uVar24 + uVar28;
      uVar27 = uVar20 + uVar27;
      uVar6 = uVar13 ^ uVar6;
      uVar7 = uVar28 ^ uVar7;
      uVar18 = uVar19 + uVar18;
      uVar8 = uVar27 ^ uVar8;
      uVar32 = uVar18 ^ uVar32;
      uVar29 = uVar6 >> 0x19 | uVar6 << 7;
      uVar30 = uVar7 >> 0x19 | uVar7 << 7;
      uVar31 = uVar8 >> 0x19 | uVar8 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    } while (iVar16 != 0);
    iVar16 = uVar23 + 0x61707865;
    uVar35 = (undefined1)iVar16;
    uVar36 = (undefined1)((uint)iVar16 >> 8);
    uVar37 = (undefined1)((uint)iVar16 >> 0x10);
    uVar38 = (undefined1)((uint)iVar16 >> 0x18);
    bVar5 = *(byte *)(lVar33 + 8);
    auVar39[4] = uVar35;
    auVar39._0_4_ = iVar16;
    auVar39[5] = uVar36;
    auVar39[6] = uVar37;
    auVar39[7] = uVar38;
    auVar39[8] = uVar35;
    auVar39[9] = uVar36;
    auVar39[10] = uVar37;
    auVar39[0xb] = uVar38;
    auVar39[0xc] = uVar35;
    auVar39[0xd] = uVar36;
    auVar39[0xe] = uVar37;
    auVar39[0xf] = uVar38;
    auVar39 = NEON_ushl(auVar39,ZEXT816(0xffffffe8fffffff0),4);
    sVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar1 = *(size_t *)(lVar33 + 0x10);
    }
    local_80 = CONCAT13(auVar39[4],CONCAT12(auVar39[0],(short)iVar16)) ^ 0xf85f413b;
    __n = strlen((char *)&local_80);
    uVar34 = sVar1 + __n;
    if (uVar34 < 0xfffffffffffffff8) {
      if (uVar34 < 0x17) {
        uStack_98 = 0;
        local_90 = (void *)0x0;
        local_a0 = (ulong)(byte)((int)uVar34 << 1);
        pvVar14 = (void *)((long)&local_a0 + 1);
      }
      else {
        uVar3 = 0x19;
        if ((uVar34 | 7) != 0x17) {
          uVar3 = (uVar34 | 7) + 1;
        }
        pvVar14 = (void *)FUN_00860984(uVar3);
        local_a0 = uVar3 | 1;
        uStack_98 = uVar34;
        local_90 = pvVar14;
      }
      if (sVar1 != 0) {
        pvVar2 = (void *)(lVar33 + 9);
        if ((bVar5 & 1) != 0) {
          pvVar2 = *(void **)(lVar33 + 0x18);
        }
        memmove(pvVar14,pvVar2,sVar1);
      }
      if (__n != 0) {
        memmove((void *)((long)pvVar14 + sVar1),&local_80,__n);
      }
      *(undefined1 *)((long)((long)pvVar14 + sVar1) + __n) = 0;
                    /* try { // try from 007e14a4 to 007e14b3 has its CatchHandler @ 007e1748 */
      FUN_005dafcc(param_3,&local_a0);
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
      uVar13 = FUN_0079eec8(uVar25,param_2,*(undefined4 *)param_1[4],*(undefined8 *)param_1[5],
                            param_3);
      if (*(long *)(lVar10 + 0x28) == local_70) {
LAB_007e163c:
        return uVar13 & 1;
      }
      goto LAB_007e1780;
    }
    if (*(long *)(lVar10 + 0x28) != local_70) goto LAB_007e1780;
    FUN_001f3b50(&local_a0);
  }
  else {
    puVar26 = (undefined8 *)*param_1;
    uVar34 = (ulong)iVar16;
    if (((*(ulong *)(*(long *)*puVar26 + (uVar34 >> 6) * 8) >> (uVar34 & 0x3f) & 1) == 0) ||
       ((*(char *)puVar26[1] == '\x01' && (iVar16 == *(int *)puVar26[2])))) goto LAB_007e08bc;
    lVar33 = param_1[1];
    bVar5 = *(byte *)(lVar33 + 8);
    sVar1 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar1 = *(size_t *)(lVar33 + 0x10);
    }
    uVar3 = sVar1 + 3;
    if (uVar3 < 0xfffffffffffffff8) {
      if (uVar3 < 0x17) {
        local_b0 = 0;
        pvVar14 = (void *)((ulong)&local_b8 | 1);
        local_a8 = (void *)0x0;
        local_b8 = (ulong)(byte)((int)uVar3 << 1);
        if (sVar1 != 0) goto LAB_007e1578;
      }
      else {
        uVar4 = 0x19;
        if ((uVar3 | 7) != 0x17) {
          uVar4 = (uVar3 | 7) + 1;
        }
        pvVar14 = (void *)FUN_00860984(uVar4);
        local_b8 = uVar4 | 1;
        local_b0 = uVar3;
        local_a8 = pvVar14;
LAB_007e1578:
        pvVar2 = (void *)(lVar33 + 9);
        if ((bVar5 & 1) != 0) {
          pvVar2 = *(void **)(lVar33 + 0x18);
        }
        memmove(pvVar14,pvVar2,sVar1);
      }
      *(undefined4 *)((long)pvVar14 + sVar1) = 0x203d20;
                    /* try { // try from 007e15ac to 007e15b7 has its CatchHandler @ 007e1730 */
      FUN_0081cfb0(&local_d0,*(undefined4 *)(*(long *)param_1[2] + uVar34 * 4));
      if ((local_d0 & 1) == 0) {
        local_c8 = (ulong)(local_d0 >> 1);
        puVar11 = auStack_cf;
      }
      else {
        puVar11 = local_c0;
      }
                    /* try { // try from 007e15d0 to 007e15d7 has its CatchHandler @ 007e1708 */
      puVar15 = (ulong *)FUN_0081c200(&local_b8,puVar11,local_c8);
      local_90 = (void *)puVar15[2];
      uStack_98 = puVar15[1];
      local_a0 = *puVar15;
      puVar15[1] = 0;
      puVar15[2] = 0;
      *puVar15 = 0;
                    /* try { // try from 007e15f0 to 007e15fb has its CatchHandler @ 007e16cc */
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
      uVar13 = 1;
      if (*(long *)(lVar10 + 0x28) == local_70) goto LAB_007e163c;
      goto LAB_007e1780;
    }
  }
  if (*(long *)(lVar10 + 0x28) == local_70) {
    uVar25 = FUN_001f3b50(&local_b8);
                    /* catch() { ... } // from try @ 007e15f0 with catch @ 007e16cc */
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if (*(long *)(lVar10 + 0x28) == local_70) {
      FUN_0085cbfc(uVar25);
    }
  }
LAB_007e1780:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

