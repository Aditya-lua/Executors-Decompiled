// function: FUN_0032ab40
// address: 0x32ab40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_0032ab40(undefined8 param_1)

{
  int iVar1;
  uint7 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  __pid_t _Var9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long *plVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined1 auVar40 [16];
  long local_140;
  long local_108;
  undefined8 local_e8;
  undefined8 auStack_e0 [2];
  long local_d0 [2];
  undefined8 *local_c0;
  undefined8 uStack_b8;
  uint7 local_b0;
  byte bStack_a9;
  byte bStack_a8;
  byte bStack_a7;
  undefined1 uStack_a6;
  undefined8 local_a0;
  ulong local_90;
  ulong uStack_88;
  ushort local_80;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar21 = 0xf4dac623;
  uVar35 = 0x7b03ee4a;
  iVar8 = FUN_00412de0(param_1,1);
  if ((iVar8 == 8) && (plVar14 = (long *)FUN_00413788(param_1,1), plVar14 != (long *)0x0)) {
    local_140 = *plVar14;
  }
  else {
    local_140 = 0;
  }
  uVar37 = 0xc25665ba;
  iVar8 = FUN_00412de0(param_1,2);
  if ((iVar8 == 8) && (plVar14 = (long *)FUN_00413788(param_1,2), plVar14 != (long *)0x0)) {
    local_108 = *plVar14;
  }
  else {
    local_108 = 0;
  }
  uVar25 = 0xbbe22926;
  uVar38 = 0x4bee3988;
  uVar34 = 0x1238e50e;
  uVar36 = 0x754a8186;
  uVar39 = 0x93ad20e9;
  iVar8 = FUN_00412de0(param_1,3);
  if (iVar8 == 1) {
    iVar8 = FUN_00413414(param_1,3);
  }
  else {
    iVar8 = FUN_004169b0(param_1,3);
  }
  if ((local_140 == 0) || (local_108 == 0)) {
    uVar29 = 0;
    uVar16 = 0xe;
    uVar19 = 0x32592022;
    uVar20 = 0xa164fd01;
    iVar8 = 10;
    uVar32 = 0x61707865;
    uVar11 = 0x3320646e;
    uVar30 = 0x79622d32;
    uVar17 = 0x6b206574;
    do {
      uVar29 = uVar29 ^ uVar32 + uVar25;
      uVar20 = uVar20 ^ uVar11 + uVar38;
      uVar19 = uVar19 ^ uVar30 + uVar34;
      uVar26 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar16 = uVar16 ^ uVar17 + uVar39;
      uVar28 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar27 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar37 = uVar26 + uVar37;
      iVar8 = iVar8 + -1;
      uVar35 = uVar28 + uVar35;
      uVar36 = uVar27 + uVar36;
      uVar29 = uVar37 ^ uVar25;
      uVar20 = uVar35 ^ uVar38;
      uVar21 = uVar16 + uVar21;
      uVar19 = uVar36 ^ uVar34;
      uVar24 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar29 = uVar21 ^ uVar39;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar32 = uVar24 + uVar32 + uVar25;
      uVar11 = uVar20 + uVar11 + uVar38;
      uVar30 = uVar19 + uVar30 + uVar34;
      uVar17 = uVar29 + uVar17 + uVar39;
      uVar26 = uVar32 ^ uVar26;
      uVar28 = uVar11 ^ uVar28;
      uVar27 = uVar30 ^ uVar27;
      uVar34 = uVar26 >> 0x18 | uVar26 << 8;
      uVar16 = uVar17 ^ uVar16;
      uVar39 = uVar28 >> 0x18 | uVar28 << 8;
      uVar25 = uVar27 >> 0x18 | uVar27 << 8;
      uVar38 = uVar16 >> 0x18 | uVar16 << 8;
      uVar37 = uVar34 + uVar37;
      uVar35 = uVar39 + uVar35;
      uVar36 = uVar25 + uVar36;
      uVar24 = uVar37 ^ uVar24;
      uVar20 = uVar35 ^ uVar20;
      uVar21 = uVar38 + uVar21;
      uVar19 = uVar36 ^ uVar19;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar29 = uVar21 ^ uVar29;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar16 = uVar24 >> 0x19 | uVar24 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar32 = uVar20 + uVar32;
      uVar11 = uVar19 + uVar11;
      uVar30 = uVar29 + uVar30;
      uVar17 = uVar17 + uVar16;
      uVar38 = uVar38 ^ uVar32;
      uVar34 = uVar11 ^ uVar34;
      uVar39 = uVar30 ^ uVar39;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar25 = uVar17 ^ uVar25;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar36 = uVar38 + uVar36;
      uVar21 = uVar34 + uVar21;
      uVar37 = uVar39 + uVar37;
      uVar20 = uVar36 ^ uVar20;
      uVar35 = uVar25 + uVar35;
      uVar19 = uVar21 ^ uVar19;
      uVar29 = uVar37 ^ uVar29;
      uVar26 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar16 = uVar35 ^ uVar16;
      uVar28 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar27 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar24 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar32 = uVar26 + uVar32;
      uVar11 = uVar28 + uVar11;
      uVar30 = uVar27 + uVar30;
      uVar17 = uVar24 + uVar17;
      uVar38 = uVar32 ^ uVar38;
      uVar34 = uVar11 ^ uVar34;
      uVar39 = uVar30 ^ uVar39;
      uVar25 = uVar17 ^ uVar25;
      uVar16 = uVar38 >> 0x18 | uVar38 << 8;
      uVar29 = uVar34 >> 0x18 | uVar34 << 8;
      uVar20 = uVar39 >> 0x18 | uVar39 << 8;
      uVar19 = uVar25 >> 0x18 | uVar25 << 8;
      uVar36 = uVar16 + uVar36;
      uVar21 = uVar29 + uVar21;
      uVar37 = uVar20 + uVar37;
      uVar35 = uVar19 + uVar35;
      uVar26 = uVar36 ^ uVar26;
      uVar28 = uVar21 ^ uVar28;
      uVar27 = uVar37 ^ uVar27;
      uVar24 = uVar35 ^ uVar24;
      uVar38 = uVar26 >> 0x19 | uVar26 << 7;
      uVar34 = uVar28 >> 0x19 | uVar28 << 7;
      uVar39 = uVar27 >> 0x19 | uVar27 << 7;
      uVar25 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar8 != 0);
    iVar8 = uVar11 + 0x3320646e;
    iVar22 = uVar17 + 0x6b206574;
    local_80 = (ushort)(byte)((char)uVar25 + 0x26U ^ 0x82);
    uStack_88 = CONCAT17((char)((uint)iVar22 >> 0x18),
                         CONCAT16((char)((uint)iVar22 >> 0x10),
                                  CONCAT15((char)((uint)iVar22 >> 8),
                                           CONCAT14((char)iVar22,uVar30 + 0x79622d32)))) ^
                0x7762523742f3f069;
    local_90 = CONCAT17((char)((uint)iVar8 >> 0x18),
                        CONCAT16((char)((uint)iVar8 >> 0x10),
                                 CONCAT15((char)((uint)iVar8 >> 8),
                                          CONCAT14((char)iVar8,uVar32 + 0x61707865)))) ^
               0x40c4412b1a6dc0e2;
    if (*(long *)(lVar7 + 0x28) == local_70) {
      FUN_004162e4(param_1,1,&local_90);
    }
  }
  else {
    local_e8 = 0;
    auStack_e0[0] = 0;
    if (0xffff800000010000 < local_140 - 0x7ffffffffe97U) {
      local_c0 = auStack_e0;
      uStack_b8 = 8;
      local_d0[0] = local_140 + 0x168;
      local_d0[1] = 8;
      _Var9 = getpid();
      process_vm_readv(_Var9,&local_c0,1,local_d0,1,0);
    }
    if (0xffff800000010000 < local_108 - 0x7ffffffffe97U) {
      local_c0 = &local_e8;
      uStack_b8 = 8;
      local_d0[0] = local_108 + 0x168;
      local_d0[1] = 8;
      _Var9 = getpid();
      process_vm_readv(_Var9,&local_c0,1,local_d0,1,0);
    }
    uVar10 = FUN_004127cc(param_1);
    uVar26 = 0;
    uVar24 = 0xf;
    uVar27 = 0xc0232c51;
    uVar28 = 0xd23af274;
    iVar22 = 10;
    uVar20 = 0x61707865;
    uVar29 = 0x3320646e;
    uVar19 = 0x79622d32;
    uVar16 = 0x6b206574;
    uVar11 = uVar21;
    uVar33 = uVar25;
    uVar30 = uVar37;
    uVar31 = uVar38;
    uVar17 = uVar35;
    uVar15 = uVar34;
    uVar32 = uVar36;
    uVar18 = uVar39;
    do {
      uVar26 = uVar26 ^ uVar20 + uVar33;
      uVar28 = uVar28 ^ uVar29 + uVar31;
      uVar27 = uVar27 ^ uVar19 + uVar15;
      uVar3 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar24 = uVar24 ^ uVar16 + uVar18;
      uVar4 = uVar28 >> 0x10 | uVar28 << 0x10;
      uVar5 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar30 = uVar3 + uVar30;
      iVar22 = iVar22 + -1;
      uVar17 = uVar4 + uVar17;
      uVar32 = uVar5 + uVar32;
      uVar26 = uVar30 ^ uVar33;
      uVar11 = uVar24 + uVar11;
      uVar28 = uVar17 ^ uVar31;
      uVar27 = uVar32 ^ uVar15;
      uVar6 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar26 = uVar11 ^ uVar18;
      uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar20 = uVar6 + uVar20 + uVar33;
      uVar29 = uVar28 + uVar29 + uVar31;
      uVar19 = uVar27 + uVar19 + uVar15;
      uVar16 = uVar26 + uVar16 + uVar18;
      uVar3 = uVar20 ^ uVar3;
      uVar4 = uVar29 ^ uVar4;
      uVar5 = uVar19 ^ uVar5;
      uVar24 = uVar16 ^ uVar24;
      uVar15 = uVar3 >> 0x18 | uVar3 << 8;
      uVar31 = uVar4 >> 0x18 | uVar4 << 8;
      uVar18 = uVar5 >> 0x18 | uVar5 << 8;
      uVar24 = uVar24 >> 0x18 | uVar24 << 8;
      uVar30 = uVar15 + uVar30;
      uVar17 = uVar31 + uVar17;
      uVar32 = uVar18 + uVar32;
      uVar11 = uVar24 + uVar11;
      uVar6 = uVar30 ^ uVar6;
      uVar28 = uVar17 ^ uVar28;
      uVar27 = uVar32 ^ uVar27;
      uVar26 = uVar11 ^ uVar26;
      uVar28 = uVar28 >> 0x19 | uVar28 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar26 = uVar26 >> 0x19 | uVar26 << 7;
      uVar33 = uVar6 >> 0x19 | uVar6 << 7;
      uVar20 = uVar28 + uVar20;
      uVar29 = uVar27 + uVar29;
      uVar19 = uVar26 + uVar19;
      uVar16 = uVar16 + uVar33;
      uVar24 = uVar24 ^ uVar20;
      uVar15 = uVar29 ^ uVar15;
      uVar31 = uVar19 ^ uVar31;
      uVar3 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar18 = uVar16 ^ uVar18;
      uVar24 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar15 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar31 = uVar18 >> 0x10 | uVar18 << 0x10;
      uVar32 = uVar3 + uVar32;
      uVar11 = uVar24 + uVar11;
      uVar30 = uVar15 + uVar30;
      uVar28 = uVar32 ^ uVar28;
      uVar27 = uVar11 ^ uVar27;
      uVar26 = uVar30 ^ uVar26;
      uVar17 = uVar31 + uVar17;
      uVar18 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar33 = uVar17 ^ uVar33;
      uVar4 = uVar28 >> 0x14 | uVar28 << 0xc;
      uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
      uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
      uVar29 = uVar18 + uVar29;
      uVar20 = uVar4 + uVar20;
      uVar19 = uVar5 + uVar19;
      uVar24 = uVar29 ^ uVar24;
      uVar16 = uVar33 + uVar16;
      uVar3 = uVar20 ^ uVar3;
      uVar15 = uVar19 ^ uVar15;
      uVar31 = uVar16 ^ uVar31;
      uVar26 = uVar24 >> 0x18 | uVar24 << 8;
      uVar24 = uVar3 >> 0x18 | uVar3 << 8;
      uVar28 = uVar15 >> 0x18 | uVar15 << 8;
      uVar27 = uVar31 >> 0x18 | uVar31 << 8;
      uVar11 = uVar26 + uVar11;
      uVar32 = uVar24 + uVar32;
      uVar30 = uVar28 + uVar30;
      uVar18 = uVar11 ^ uVar18;
      uVar17 = uVar27 + uVar17;
      uVar4 = uVar32 ^ uVar4;
      uVar5 = uVar30 ^ uVar5;
      uVar15 = uVar18 >> 0x19 | uVar18 << 7;
      uVar33 = uVar17 ^ uVar33;
      uVar31 = uVar4 >> 0x19 | uVar4 << 7;
      uVar18 = uVar5 >> 0x19 | uVar5 << 7;
      uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    } while (iVar22 != 0);
    iVar22 = uVar20 + 0x61707865;
    uVar20 = 0;
    auVar40[4] = (char)iVar22;
    auVar40._0_4_ = iVar22;
    auVar40[5] = (char)((uint)iVar22 >> 8);
    auVar40[6] = (char)((uint)iVar22 >> 0x10);
    auVar40[7] = (char)((uint)iVar22 >> 0x18);
    auVar40._8_4_ = iVar22;
    auVar40._12_4_ = iVar22;
    auVar40 = NEON_ushl(auVar40,ZEXT816(0xffffffe8fffffff0),4);
    iVar1 = uVar29 + 0x3320646e;
    uStack_a6 = 0;
    local_a0._0_6_ = (uint6)(byte)((byte)((uint)iVar1 >> 8) ^ 0x85) << 0x28;
    local_a0 = CONCAT26(0x79,(int6)local_a0);
    local_a0._0_6_ = (uint6)(CONCAT31(local_a0._5_3_,(char)iVar1) ^ 0x28) << 0x20;
    uVar16 = 0x10;
    uVar19 = 0xb384c9d2;
    uVar29 = 0xdb29f534;
    iVar23 = 10;
    uVar32 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar11 = 0x79622d32;
    uVar17 = 0x6b206574;
    local_a0 = (ulong)CONCAT34((int3)(CONCAT16((char)((uint)iVar1 >> 0x10),(int6)local_a0) >> 0x20),
                               CONCAT13(auVar40[4],CONCAT12(auVar40[0],(short)iVar22))) ^
               0x7900002c8deee9;
    do {
      uVar20 = uVar20 ^ uVar32 + uVar25;
      uVar29 = uVar29 ^ uVar30 + uVar38;
      uVar19 = uVar19 ^ uVar11 + uVar34;
      uVar26 = uVar20 >> 0x10 | uVar20 << 0x10;
      uVar16 = uVar16 ^ uVar17 + uVar39;
      uVar28 = uVar29 >> 0x10 | uVar29 << 0x10;
      uVar27 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
      uVar37 = uVar26 + uVar37;
      iVar23 = iVar23 + -1;
      uVar35 = uVar28 + uVar35;
      uVar36 = uVar27 + uVar36;
      uVar29 = uVar37 ^ uVar25;
      uVar21 = uVar16 + uVar21;
      uVar20 = uVar35 ^ uVar38;
      uVar19 = uVar36 ^ uVar34;
      uVar24 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar29 = uVar21 ^ uVar39;
      uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar32 = uVar24 + uVar32 + uVar25;
      uVar30 = uVar20 + uVar30 + uVar38;
      uVar11 = uVar19 + uVar11 + uVar34;
      uVar17 = uVar29 + uVar17 + uVar39;
      uVar26 = uVar32 ^ uVar26;
      uVar28 = uVar30 ^ uVar28;
      uVar27 = uVar11 ^ uVar27;
      uVar39 = uVar26 >> 0x18 | uVar26 << 8;
      uVar16 = uVar17 ^ uVar16;
      uVar34 = uVar28 >> 0x18 | uVar28 << 8;
      uVar25 = uVar27 >> 0x18 | uVar27 << 8;
      uVar38 = uVar16 >> 0x18 | uVar16 << 8;
      uVar37 = uVar39 + uVar37;
      uVar35 = uVar34 + uVar35;
      uVar36 = uVar25 + uVar36;
      uVar24 = uVar37 ^ uVar24;
      uVar21 = uVar38 + uVar21;
      uVar20 = uVar35 ^ uVar20;
      uVar19 = uVar36 ^ uVar19;
      uVar29 = uVar21 ^ uVar29;
      uVar20 = uVar20 >> 0x19 | uVar20 << 7;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar29 = uVar29 >> 0x19 | uVar29 << 7;
      uVar16 = uVar24 >> 0x19 | uVar24 << 7;
      uVar32 = uVar20 + uVar32;
      uVar30 = uVar19 + uVar30;
      uVar11 = uVar29 + uVar11;
      uVar17 = uVar17 + uVar16;
      uVar38 = uVar38 ^ uVar32;
      uVar34 = uVar11 ^ uVar34;
      uVar39 = uVar30 ^ uVar39;
      uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
      uVar25 = uVar17 ^ uVar25;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar39 = uVar39 >> 0x10 | uVar39 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar36 = uVar38 + uVar36;
      uVar37 = uVar34 + uVar37;
      uVar21 = uVar39 + uVar21;
      uVar20 = uVar36 ^ uVar20;
      uVar29 = uVar37 ^ uVar29;
      uVar35 = uVar25 + uVar35;
      uVar19 = uVar21 ^ uVar19;
      uVar26 = uVar20 >> 0x14 | uVar20 << 0xc;
      uVar16 = uVar35 ^ uVar16;
      uVar28 = uVar29 >> 0x14 | uVar29 << 0xc;
      uVar27 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar24 = uVar16 >> 0x14 | uVar16 << 0xc;
      uVar32 = uVar26 + uVar32;
      uVar11 = uVar28 + uVar11;
      uVar30 = uVar27 + uVar30;
      uVar17 = uVar24 + uVar17;
      uVar38 = uVar32 ^ uVar38;
      uVar34 = uVar11 ^ uVar34;
      uVar39 = uVar30 ^ uVar39;
      uVar16 = uVar38 >> 0x18 | uVar38 << 8;
      uVar25 = uVar17 ^ uVar25;
      uVar29 = uVar34 >> 0x18 | uVar34 << 8;
      uVar20 = uVar39 >> 0x18 | uVar39 << 8;
      uVar19 = uVar25 >> 0x18 | uVar25 << 8;
      uVar36 = uVar16 + uVar36;
      uVar37 = uVar29 + uVar37;
      uVar21 = uVar20 + uVar21;
      uVar26 = uVar36 ^ uVar26;
      uVar28 = uVar37 ^ uVar28;
      uVar35 = uVar19 + uVar35;
      uVar27 = uVar21 ^ uVar27;
      uVar38 = uVar26 >> 0x19 | uVar26 << 7;
      uVar24 = uVar35 ^ uVar24;
      uVar34 = uVar27 >> 0x19 | uVar27 << 7;
      uVar39 = uVar28 >> 0x19 | uVar28 << 7;
      uVar25 = uVar24 >> 0x19 | uVar24 << 7;
    } while (iVar23 != 0);
    iVar22 = uVar30 + 0x3320646e;
    bStack_a8 = (byte)(uVar11 + 0x2d32) ^ 0xde;
    bStack_a7 = (byte)(uVar11 + 0x2d32 >> 8) ^ 0x5f;
    bStack_a9 = (byte)((uint)iVar22 >> 0x18) ^ 0x23;
    puVar2 = (uint7 *)&local_a0;
    if (iVar8 != 0) {
      puVar2 = &local_b0;
    }
    local_b0 = CONCAT16((char)((uint)iVar22 >> 0x10),
                        CONCAT15((char)((uint)iVar22 >> 8),
                                 CONCAT14((char)iVar22,uVar32 + 0x61707865))) ^ 0x1eb6c64704b8bc;
    FUN_0041475c(param_1,1,puVar2);
    iVar8 = FUN_00412de0(param_1,0xffffffff);
    if (iVar8 == 8) {
      uVar12 = FUN_004127cc(param_1);
      FUN_00412c70(param_1,2);
      uVar13 = FUN_004127cc(param_1);
      FUN_003439fc(param_1,uVar12,uVar13);
    }
    FUN_004127dc(param_1,uVar10);
    FUN_0041475c(param_1,2,puVar2);
    iVar8 = FUN_00412de0(param_1,0xffffffff);
    if (iVar8 == 8) {
      uVar12 = FUN_004127cc(param_1);
      FUN_00412c70(param_1,1);
      uVar13 = FUN_004127cc(param_1);
      FUN_003439fc(param_1,uVar12,uVar13);
    }
    FUN_004127dc(param_1,uVar10);
    if (*(long *)(lVar7 + 0x28) == local_70) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

