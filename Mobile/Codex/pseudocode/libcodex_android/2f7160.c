// function: FUN_002f7160
// address: 0x2f7160
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002f8850) */

void FUN_002f7160(byte *param_1,long param_2,char *param_3)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  uint5 uVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  __pid_t _Var14;
  long lVar15;
  void *pvVar16;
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
  uint uVar27;
  byte bVar28;
  uint uVar29;
  void *pvVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  long *plVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  undefined1 auVar45 [16];
  void *local_120;
  long *local_118;
  long *local_110;
  undefined8 local_108;
  undefined1 local_fc [4];
  void *local_f8;
  void *local_f0;
  byte local_e4 [4];
  void *local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  uint uStack_c0;
  byte bStack_bc;
  byte bStack_bb;
  undefined1 uStack_ba;
  uint5 local_b0;
  uint3 uStack_ab;
  uint local_a8;
  undefined1 uStack_a4;
  ulong local_a0;
  uint local_98;
  void **local_90;
  void *pvStack_88;
  void *local_80;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  if ((param_2 == 0) || (param_3 == (char *)0x0)) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    goto LAB_002f8ab0;
  }
  uVar29 = 0;
  local_118 = (long *)0x0;
  local_110 = (long *)0x0;
  local_108 = 0;
  uVar25 = 0xbbe22926;
  uVar23 = 0x1238e50e;
  uVar21 = 0x4bee3988;
  uVar27 = 0x93ad20e9;
  uVar19 = 0xc25665ba;
  uVar44 = 0x7b03ee4a;
  uVar43 = 0x754a8186;
  uVar39 = 0x79622d32;
  uVar41 = 0x6b206574;
  uVar22 = 0x6b206574;
  uVar42 = 0xf4dac623;
  uVar32 = 0x7df744fa;
  uVar34 = 0x458d9a31;
  uVar31 = 0x7b;
  uVar35 = 0x61707865;
  uStack_a4 = 0;
  iVar13 = 10;
  uVar33 = 0x3320646e;
  uVar37 = 0x79622d32;
  uVar17 = uVar25;
  uVar24 = uVar44;
  uVar20 = uVar23;
  uVar12 = uVar43;
  uVar38 = uVar21;
  uVar26 = uVar27;
  uVar36 = uVar19;
  uVar18 = uVar42;
  do {
    uVar29 = uVar29 ^ uVar35 + uVar17;
    uVar34 = uVar34 ^ uVar33 + uVar38;
    uVar32 = uVar32 ^ uVar37 + uVar20;
    uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar31 = uVar31 ^ uVar22 + uVar26;
    uVar5 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar36 = uVar4 + uVar36;
    iVar13 = iVar13 + -1;
    uVar24 = uVar5 + uVar24;
    uVar12 = uVar6 + uVar12;
    uVar29 = uVar36 ^ uVar17;
    uVar34 = uVar24 ^ uVar38;
    uVar32 = uVar12 ^ uVar20;
    uVar18 = uVar31 + uVar18;
    uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar29 = uVar18 ^ uVar26;
    uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar35 = uVar7 + uVar35 + uVar17;
    uVar33 = uVar34 + uVar33 + uVar38;
    uVar37 = uVar32 + uVar37 + uVar20;
    uVar22 = uVar29 + uVar22 + uVar26;
    uVar4 = uVar35 ^ uVar4;
    uVar5 = uVar33 ^ uVar5;
    uVar6 = uVar37 ^ uVar6;
    uVar38 = uVar4 >> 0x18 | uVar4 << 8;
    uVar31 = uVar22 ^ uVar31;
    uVar20 = uVar5 >> 0x18 | uVar5 << 8;
    uVar26 = uVar6 >> 0x18 | uVar6 << 8;
    uVar31 = uVar31 >> 0x18 | uVar31 << 8;
    uVar36 = uVar38 + uVar36;
    uVar24 = uVar20 + uVar24;
    uVar12 = uVar26 + uVar12;
    uVar7 = uVar36 ^ uVar7;
    uVar34 = uVar24 ^ uVar34;
    uVar32 = uVar12 ^ uVar32;
    uVar18 = uVar31 + uVar18;
    uVar32 = uVar32 >> 0x19 | uVar32 << 7;
    uVar29 = uVar18 ^ uVar29;
    uVar34 = uVar34 >> 0x19 | uVar34 << 7;
    uVar17 = uVar7 >> 0x19 | uVar7 << 7;
    uVar29 = uVar29 >> 0x19 | uVar29 << 7;
    uVar33 = uVar32 + uVar33;
    uVar35 = uVar34 + uVar35;
    uVar37 = uVar29 + uVar37;
    uVar22 = uVar22 + uVar17;
    uVar38 = uVar33 ^ uVar38;
    uVar31 = uVar31 ^ uVar35;
    uVar20 = uVar37 ^ uVar20;
    uVar26 = uVar22 ^ uVar26;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar18 = uVar38 + uVar18;
    uVar12 = uVar31 + uVar12;
    uVar36 = uVar20 + uVar36;
    uVar32 = uVar18 ^ uVar32;
    uVar24 = uVar26 + uVar24;
    uVar34 = uVar12 ^ uVar34;
    uVar29 = uVar36 ^ uVar29;
    uVar17 = uVar24 ^ uVar17;
    uVar4 = uVar34 >> 0x14 | uVar34 << 0xc;
    uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
    uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
    uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
    uVar35 = uVar4 + uVar35;
    uVar33 = uVar5 + uVar33;
    uVar37 = uVar6 + uVar37;
    uVar22 = uVar17 + uVar22;
    uVar31 = uVar35 ^ uVar31;
    uVar38 = uVar33 ^ uVar38;
    uVar20 = uVar37 ^ uVar20;
    uVar26 = uVar22 ^ uVar26;
    uVar31 = uVar31 >> 0x18 | uVar31 << 8;
    uVar29 = uVar38 >> 0x18 | uVar38 << 8;
    uVar34 = uVar20 >> 0x18 | uVar20 << 8;
    uVar32 = uVar26 >> 0x18 | uVar26 << 8;
    uVar12 = uVar31 + uVar12;
    uVar18 = uVar29 + uVar18;
    uVar36 = uVar34 + uVar36;
    uVar24 = uVar32 + uVar24;
    uVar4 = uVar12 ^ uVar4;
    uVar5 = uVar18 ^ uVar5;
    uVar6 = uVar36 ^ uVar6;
    uVar17 = uVar24 ^ uVar17;
    uVar38 = uVar4 >> 0x19 | uVar4 << 7;
    uVar20 = uVar5 >> 0x19 | uVar5 << 7;
    uVar26 = uVar6 >> 0x19 | uVar6 << 7;
    uVar17 = uVar17 >> 0x19 | uVar17 << 7;
  } while (iVar13 != 0);
  iVar13 = uVar37 + 0x79622d32;
  auVar45[4] = (char)iVar13;
  auVar45._0_4_ = iVar13;
  auVar45[5] = (char)((uint)iVar13 >> 8);
  auVar45[6] = (char)((uint)iVar13 >> 0x10);
  auVar45[7] = (char)((uint)iVar13 >> 0x18);
  auVar45._8_4_ = iVar13;
  auVar45._12_4_ = iVar13;
  auVar45 = NEON_ushl(auVar45,ZEXT816(0xffffffe8fffffff0),4);
  iVar1 = uVar33 + 0x3320646e;
  uVar10 = CONCAT14((char)iVar1,uVar35 + 0x61707865);
  local_b0 = uVar10 ^ 0x3bf17c4ed;
  uStack_ab = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                               CONCAT16((char)((uint)iVar1 >> 0x10),
                                        CONCAT15((char)((uint)iVar1 >> 8),uVar10))) >> 0x28) ^
              0x99d73d;
  local_a8 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar13)) ^ 0x4f6cf7d2;
  iVar13 = strcmp(param_3,(char *)&local_b0);
  if (iVar13 == 0) {
    pvStack_88 = (void *)0xa0;
    local_90 = (void **)0x108;
                    /* try { // try from 002f86e0 to 002f86f3 has its CatchHandler @ 002f8b2c */
    FUN_002f8b68(&local_118,&local_90,&local_80,2);
LAB_002f86f4:
    plVar11 = local_110;
    if (local_118 != local_110) {
      pvVar30 = (void *)((ulong)&local_90 | 1);
      plVar40 = local_118;
      do {
        local_120 = (void *)0x0;
        if (0xffff800000010000 < (*plVar40 + param_2) - 0x7ffffffffff7U) {
          local_d0 = (undefined1 *)(*plVar40 + param_2 + 8);
          pvStack_88 = (void *)0x8;
          local_c8 = 8;
          local_90 = &local_120;
                    /* try { // try from 002f8764 to 002f893b has its CatchHandler @ 002f8b34 */
          _Var14 = getpid();
          lVar15 = process_vm_readv(_Var14,&local_90,1,&local_d0,1,0);
          pvVar2 = local_120;
          if ((lVar15 == 8) && ((long)local_120 - 0x10000U < 0x7ffffffeffff)) {
            local_e4[0] = 0;
            if ((long)local_120 - 0x7fffffffffe7U < 0xffff800000010001) {
LAB_002f8838:
              bVar28 = 0;
              param_1[0] = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              param_1[3] = 0;
              param_1[4] = 0;
              param_1[5] = 0;
              param_1[6] = 0;
              param_1[7] = 0;
              param_1[8] = 0;
              param_1[9] = 0;
              param_1[10] = 0;
              param_1[0xb] = 0;
              param_1[0xc] = 0;
              param_1[0xd] = 0;
              param_1[0xe] = 0;
              param_1[0xf] = 0;
              param_1[0x10] = 0;
              param_1[0x11] = 0;
              param_1[0x12] = 0;
              param_1[0x13] = 0;
              param_1[0x14] = 0;
              param_1[0x15] = 0;
              param_1[0x16] = 0;
              param_1[0x17] = 0;
            }
            else {
              local_90 = (void **)local_e4;
              pvStack_88 = (void *)0x1;
              local_d0 = (undefined1 *)((long)local_120 + 0x18);
              local_c8 = 1;
              _Var14 = getpid();
              lVar15 = process_vm_readv(_Var14,&local_90,1,&local_d0,1,0);
              if (lVar15 != 1) goto LAB_002f8838;
              local_f8 = (void *)0x0;
              local_f0 = (void *)0x0;
              if ((local_e4[0] & 1) != 0) {
                if (0xffff800000010000 < (long)pvVar2 - 0x7fffffffffdfU) {
                  local_90 = &local_f8;
                  pvStack_88 = (void *)0x8;
                  local_d0 = (undefined1 *)((long)pvVar2 + 0x20);
                  local_c8 = 8;
                  _Var14 = getpid();
                  lVar15 = process_vm_readv(_Var14,&local_90,1,&local_d0,1,0);
                  if ((lVar15 == 8) && (0xffff800000010000 < (long)pvVar2 - 0x7fffffffffd7U)) {
                    local_90 = &local_f0;
                    pvStack_88 = (void *)0x8;
                    local_d0 = (undefined1 *)((long)pvVar2 + 0x28);
                    local_c8 = 8;
                    _Var14 = getpid();
                    lVar15 = process_vm_readv(_Var14,&local_90,1,&local_d0,1,0);
                    if (((lVar15 == 8) &&
                        (((local_f0 != (void *)0x0 &&
                          (0xfffffffffc000007 < (long)local_f8 - 0x4000001U)) &&
                         ((void *)0xffff < local_f0)))) && (local_f0 < (void *)0x7fffffffffff))
                    goto LAB_002f880c;
                  }
                }
                goto LAB_002f8838;
              }
              local_f8 = (void *)(ulong)(local_e4[0] >> 1);
              if (local_e4[0] - 0x2d < 0xffffffe5) goto LAB_002f8838;
              local_f0 = (void *)((long)pvVar2 + 0x19);
LAB_002f880c:
              pvVar2 = local_f8;
              if (local_f8 < (void *)0x17) {
                local_90 = (void **)CONCAT71(local_90._1_7_,(char)((int)local_f8 << 1));
                pvVar16 = pvVar30;
                if (local_f8 != (void *)0x0) goto LAB_002f894c;
              }
              else {
                uVar3 = 0x19;
                if (((ulong)local_f8 | 7) != 0x17) {
                  uVar3 = ((ulong)local_f8 | 7) + 1;
                }
                pvVar16 = (void *)FUN_00860984(uVar3);
                local_90 = (void **)(uVar3 | 1);
                pvStack_88 = pvVar2;
                local_80 = pvVar16;
LAB_002f894c:
                memset(pvVar16,0,(size_t)pvVar2);
              }
              *(undefined1 *)((long)pvVar16 + (long)pvVar2) = 0;
              local_fc[0] = 0;
              if ((long)local_f0 - 0x7fffffffffffU < 0xffff800000010001) {
LAB_002f8a44:
                param_1[0] = 0;
                param_1[1] = 0;
                param_1[2] = 0;
                param_1[3] = 0;
                param_1[4] = 0;
                param_1[5] = 0;
                param_1[6] = 0;
                param_1[7] = 0;
                param_1[8] = 0;
                param_1[9] = 0;
                param_1[10] = 0;
                param_1[0xb] = 0;
                param_1[0xc] = 0;
                param_1[0xd] = 0;
                param_1[0xe] = 0;
                param_1[0xf] = 0;
                param_1[0x10] = 0;
                param_1[0x11] = 0;
                param_1[0x12] = 0;
                param_1[0x13] = 0;
                param_1[0x14] = 0;
                param_1[0x15] = 0;
                param_1[0x16] = 0;
                param_1[0x17] = 0;
              }
              else {
                local_d0 = local_fc;
                local_c8 = 1;
                local_e0 = local_f0;
                uStack_d8 = 1;
                    /* try { // try from 002f898c to 002f89fb has its CatchHandler @ 002f8ae0 */
                _Var14 = getpid();
                lVar15 = process_vm_readv(_Var14,&local_d0,1,&local_e0,1,0);
                if ((lVar15 != 1) ||
                   ((long)local_f0 + ((long)local_f8 - 0x800000000000U) < 0xffff800000010001))
                goto LAB_002f8a44;
                local_d0 = local_fc;
                local_e0 = (void *)((long)local_f0 + ((long)local_f8 - 1U));
                local_c8 = 1;
                uStack_d8 = 1;
                _Var14 = getpid();
                lVar15 = process_vm_readv(_Var14,&local_d0,1,&local_e0,1,0);
                if (lVar15 != 1) goto LAB_002f8a44;
                pvVar2 = pvVar30;
                if (((ulong)local_90 & 1) != 0) {
                  pvVar2 = local_80;
                }
                memcpy(pvVar2,local_f0,(size_t)local_f8);
                pvVar2 = (void *)((ulong)local_90 >> 1 & 0x7f);
                pvVar16 = pvVar30;
                if (((ulong)local_90 & 1) != 0) {
                  pvVar2 = pvStack_88;
                  pvVar16 = local_80;
                }
                    /* try { // try from 002f8a38 to 002f8a3f has its CatchHandler @ 002f8ae0 */
                FUN_002f98a4(param_1,pvVar16,pvVar2);
              }
              if (((ulong)local_90 & 1) != 0) {
                free(local_80);
              }
              bVar28 = *param_1;
              uVar3 = (ulong)(bVar28 >> 1);
              if ((bVar28 & 1) != 0) {
                uVar3 = *(ulong *)(param_1 + 8);
              }
              if (uVar3 != 0) goto joined_r0x002f8a9c;
            }
            if ((bVar28 & 1) != 0) {
              free(*(void **)(param_1 + 0x10));
            }
          }
        }
        plVar40 = plVar40 + 1;
      } while (plVar40 != plVar11);
    }
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  else {
    uVar29 = 0;
    uVar31 = 0x7a;
    uVar32 = 0x1ecaa237;
    uVar34 = 0x464b41cd;
    iVar13 = 10;
    uVar35 = 0x61707865;
    uVar33 = 0x3320646e;
    uVar37 = 0x79622d32;
    uVar22 = 0x6b206574;
    uVar36 = uVar19;
    uVar17 = uVar25;
    uVar20 = uVar21;
    uVar38 = uVar23;
    uVar26 = uVar27;
    uVar24 = uVar44;
    uVar18 = uVar43;
    uVar12 = uVar42;
    do {
      uVar29 = uVar29 ^ uVar35 + uVar17;
      uVar34 = uVar34 ^ uVar33 + uVar20;
      uVar32 = uVar32 ^ uVar37 + uVar38;
      uVar4 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar31 = uVar31 ^ uVar22 + uVar26;
      uVar5 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar6 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar36 = uVar4 + uVar36;
      iVar13 = iVar13 + -1;
      uVar24 = uVar5 + uVar24;
      uVar18 = uVar6 + uVar18;
      uVar29 = uVar36 ^ uVar17;
      uVar12 = uVar31 + uVar12;
      uVar34 = uVar24 ^ uVar20;
      uVar32 = uVar18 ^ uVar38;
      uVar7 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar12 ^ uVar26;
      uVar34 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar32 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar35 = uVar7 + uVar35 + uVar17;
      uVar33 = uVar34 + uVar33 + uVar20;
      uVar37 = uVar32 + uVar37 + uVar38;
      uVar22 = uVar29 + uVar22 + uVar26;
      uVar4 = uVar35 ^ uVar4;
      uVar5 = uVar33 ^ uVar5;
      uVar6 = uVar37 ^ uVar6;
      uVar38 = uVar4 >> 0x18 | uVar4 << 8;
      uVar31 = uVar22 ^ uVar31;
      uVar20 = uVar5 >> 0x18 | uVar5 << 8;
      uVar26 = uVar6 >> 0x18 | uVar6 << 8;
      uVar31 = uVar31 >> 0x18 | uVar31 << 8;
      uVar36 = uVar38 + uVar36;
      uVar24 = uVar20 + uVar24;
      uVar18 = uVar26 + uVar18;
      uVar7 = uVar36 ^ uVar7;
      uVar12 = uVar31 + uVar12;
      uVar34 = uVar24 ^ uVar34;
      uVar32 = uVar18 ^ uVar32;
      uVar29 = uVar12 ^ uVar29;
      uVar34 = uVar34 >> 0x19 | uVar34 << 7;
      uVar32 = uVar32 >> 0x19 | uVar32 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar17 = uVar7 >> 0x19 | uVar7 << 7;
      uVar35 = uVar34 + uVar35;
      uVar33 = uVar32 + uVar33;
      uVar37 = uVar29 + uVar37;
      uVar22 = uVar22 + uVar17;
      uVar31 = uVar31 ^ uVar35;
      uVar38 = uVar33 ^ uVar38;
      uVar20 = uVar37 ^ uVar20;
      uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar26 = uVar22 ^ uVar26;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar18 = uVar31 + uVar18;
      uVar12 = uVar38 + uVar12;
      uVar36 = uVar20 + uVar36;
      uVar34 = uVar18 ^ uVar34;
      uVar32 = uVar12 ^ uVar32;
      uVar29 = uVar36 ^ uVar29;
      uVar24 = uVar26 + uVar24;
      uVar4 = uVar34 >> 0x14 | uVar34 << 0xc;
      uVar5 = uVar32 >> 0x14 | uVar32 << 0xc;
      uVar17 = uVar24 ^ uVar17;
      uVar6 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar35 = uVar4 + uVar35;
      uVar33 = uVar5 + uVar33;
      uVar37 = uVar6 + uVar37;
      uVar22 = uVar17 + uVar22;
      uVar31 = uVar35 ^ uVar31;
      uVar38 = uVar33 ^ uVar38;
      uVar20 = uVar37 ^ uVar20;
      uVar31 = uVar31 >> 0x18 | uVar31 << 8;
      uVar26 = uVar22 ^ uVar26;
      uVar29 = uVar38 >> 0x18 | uVar38 << 8;
      uVar34 = uVar20 >> 0x18 | uVar20 << 8;
      uVar32 = uVar26 >> 0x18 | uVar26 << 8;
      uVar18 = uVar31 + uVar18;
      uVar12 = uVar29 + uVar12;
      uVar36 = uVar34 + uVar36;
      uVar4 = uVar18 ^ uVar4;
      uVar5 = uVar12 ^ uVar5;
      uVar24 = uVar32 + uVar24;
      uVar6 = uVar36 ^ uVar6;
      uVar38 = uVar5 >> 0x19 | uVar5 << 7;
      uVar17 = uVar24 ^ uVar17;
      uVar20 = uVar4 >> 0x19 | uVar4 << 7;
      uVar26 = uVar6 >> 0x19 | uVar6 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar33 + 0x3320646e;
    local_98 = uVar37 + 0x79622d32 & 0xffffff ^ 0x5eadd3;
    local_a0 = CONCAT17((char)((uint)iVar13 >> 0x18),
                        CONCAT16((char)((uint)iVar13 >> 0x10),
                                 CONCAT15((char)((uint)iVar13 >> 8),
                                          CONCAT14((char)iVar13,uVar35 + 0x61707865)))) ^
               0x423ac0234b3553d8;
    iVar13 = strcmp(param_3,(char *)&local_a0);
    if (iVar13 == 0) {
LAB_002f86a8:
      pvStack_88 = (void *)0xa0;
      local_90 = (void **)0x160;
                    /* try { // try from 002f86b8 to 002f86cb has its CatchHandler @ 002f8b30 */
      FUN_002f8b68(&local_118,&local_90,&local_80,2);
      goto LAB_002f86f4;
    }
    uStack_ba = 0;
    uVar36 = 0;
    uVar33 = 0x7c;
    uVar35 = 0x55cb4b58;
    uVar24 = 0xe329c1d6;
    iVar13 = 10;
    uVar18 = 0x61707865;
    uVar12 = 0x3320646e;
    do {
      uVar36 = uVar36 ^ uVar18 + uVar25;
      uVar24 = uVar24 ^ uVar12 + uVar21;
      uVar35 = uVar35 ^ uVar39 + uVar23;
      uVar29 = uVar36 >> 0x10 | uVar36 << 0x10;
      uVar33 = uVar33 ^ uVar41 + uVar27;
      uVar37 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar22 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar19 = uVar29 + uVar19;
      iVar13 = iVar13 + -1;
      uVar44 = uVar37 + uVar44;
      uVar43 = uVar22 + uVar43;
      uVar36 = uVar19 ^ uVar25;
      uVar24 = uVar44 ^ uVar21;
      uVar35 = uVar43 ^ uVar23;
      uVar42 = uVar33 + uVar42;
      uVar34 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar36 = uVar42 ^ uVar27;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar12 = uVar24 + uVar12 + uVar21;
      uVar18 = uVar34 + uVar18 + uVar25;
      uVar39 = uVar35 + uVar39 + uVar23;
      uVar41 = uVar36 + uVar41 + uVar27;
      uVar37 = uVar12 ^ uVar37;
      uVar22 = uVar39 ^ uVar22;
      uVar29 = uVar18 ^ uVar29;
      uVar33 = uVar41 ^ uVar33;
      uVar32 = uVar37 >> 0x18 | uVar37 << 8;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar37 = uVar29 >> 0x18 | uVar29 << 8;
      uVar33 = uVar33 >> 0x18 | uVar33 << 8;
      uVar44 = uVar32 + uVar44;
      uVar43 = uVar22 + uVar43;
      uVar19 = uVar37 + uVar19;
      uVar24 = uVar44 ^ uVar24;
      uVar35 = uVar43 ^ uVar35;
      uVar42 = uVar33 + uVar42;
      uVar34 = uVar19 ^ uVar34;
      uVar24 = uVar24 >> 0x19 | uVar24 << 7;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar36 = uVar42 ^ uVar36;
      uVar29 = uVar34 >> 0x19 | uVar34 << 7;
      uVar36 = uVar36 >> 0x19 | uVar36 << 7;
      uVar18 = uVar24 + uVar18;
      uVar12 = uVar35 + uVar12;
      uVar41 = uVar41 + uVar29;
      uVar33 = uVar33 ^ uVar18;
      uVar37 = uVar12 ^ uVar37;
      uVar39 = uVar36 + uVar39;
      uVar33 = uVar33 >> 0x10 | uVar33 << 0x10;
      uVar22 = uVar41 ^ uVar22;
      uVar32 = uVar39 ^ uVar32;
      uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar34 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar22 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar43 = uVar33 + uVar43;
      uVar42 = uVar37 + uVar42;
      uVar19 = uVar22 + uVar19;
      uVar24 = uVar43 ^ uVar24;
      uVar35 = uVar42 ^ uVar35;
      uVar44 = uVar34 + uVar44;
      uVar36 = uVar19 ^ uVar36;
      uVar32 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar31 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar29 = uVar44 ^ uVar29;
      uVar38 = uVar36 >> 0x14 | uVar36 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar18 = uVar32 + uVar18;
      uVar12 = uVar31 + uVar12;
      uVar39 = uVar38 + uVar39;
      uVar33 = uVar18 ^ uVar33;
      uVar41 = uVar29 + uVar41;
      uVar37 = uVar12 ^ uVar37;
      uVar22 = uVar39 ^ uVar22;
      uVar33 = uVar33 >> 0x18 | uVar33 << 8;
      uVar34 = uVar41 ^ uVar34;
      uVar36 = uVar37 >> 0x18 | uVar37 << 8;
      uVar24 = uVar22 >> 0x18 | uVar22 << 8;
      uVar35 = uVar34 >> 0x18 | uVar34 << 8;
      uVar43 = uVar33 + uVar43;
      uVar42 = uVar36 + uVar42;
      uVar19 = uVar24 + uVar19;
      uVar32 = uVar43 ^ uVar32;
      uVar31 = uVar42 ^ uVar31;
      uVar44 = uVar35 + uVar44;
      uVar38 = uVar19 ^ uVar38;
      uVar21 = uVar32 >> 0x19 | uVar32 << 7;
      uVar29 = uVar44 ^ uVar29;
      uVar23 = uVar31 >> 0x19 | uVar31 << 7;
      uVar27 = uVar38 >> 0x19 | uVar38 << 7;
      uVar25 = uVar29 >> 0x19 | uVar29 << 7;
    } while (iVar13 != 0);
    iVar13 = uVar18 + 0x61707865;
    auVar9[4] = (char)iVar13;
    auVar9._0_4_ = iVar13;
    auVar9[5] = (char)((uint)iVar13 >> 8);
    auVar9[6] = (char)((uint)iVar13 >> 0x10);
    auVar9[7] = (char)((uint)iVar13 >> 0x18);
    auVar9._8_4_ = iVar13;
    auVar9._12_4_ = iVar13;
    auVar45 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
    bStack_bc = (byte)(uVar12 + 0x646e) ^ 0x7c;
    bStack_bb = (byte)(uVar12 + 0x646e >> 8) ^ 0xb1;
    uStack_c0 = CONCAT13(auVar45[4],CONCAT12(auVar45[0],(short)iVar13)) ^ 0xabda411b;
    iVar13 = strcmp(param_3,(char *)&uStack_c0);
    if (iVar13 == 0) goto LAB_002f86a8;
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
joined_r0x002f8a9c:
  if (local_118 != (long *)0x0) {
    local_110 = local_118;
    free(local_118);
  }
LAB_002f8ab0:
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

