// function: FUN_0041101c
// address: 0x41101c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041101c(long param_1,undefined4 param_2,long param_3,long param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint5 uVar11;
  __pid_t _Var12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  long local_e8;
  long local_e0;
  undefined4 local_d8 [2];
  long local_d0 [2];
  long *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  uint uStack_90;
  uint uStack_8c;
  byte bStack_88;
  byte bStack_87;
  byte bStack_86;
  undefined1 uStack_85;
  uint5 uStack_80;
  uint3 local_7b;
  uint uStack_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar10 = tpidr_el0;
  local_70 = *(long *)(lVar10 + 0x28);
  uVar26 = 0;
  uVar25 = 0;
  uVar40 = 0x3320646e;
  iVar42 = 10;
  uVar24 = 0xbbe22926;
  uVar35 = 0x4bee3988;
  uVar16 = 0x1238e50e;
  uVar31 = 0x93ad20e9;
  uVar13 = 0xc25665ba;
  uVar29 = 0x7b03ee4a;
  uVar15 = 0x754a8186;
  uVar32 = 0x79622d32;
  uVar28 = 0xf4dac623;
  uStack_74 = 0;
  uVar21 = 0xb4914e01;
  uVar14 = 0xf2d9bb10;
  uVar19 = 0x61707865;
  uVar17 = 0x3320646e;
  uVar23 = 0x6b206574;
  uVar37 = uVar35;
  uVar34 = uVar31;
  uVar36 = uVar16;
  uVar38 = uVar13;
  uVar39 = uVar24;
  uVar41 = uVar28;
  uVar33 = uVar15;
  uVar27 = uVar29;
  do {
    uVar26 = uVar26 ^ uVar19 + uVar39;
    uVar14 = uVar14 ^ uVar17 + uVar37;
    uVar21 = uVar21 ^ uVar32 + uVar36;
    uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar25 = uVar25 ^ uVar23 + uVar34;
    uVar7 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar8 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar38 = uVar6 + uVar38;
    iVar42 = iVar42 + -1;
    uVar27 = uVar7 + uVar27;
    uVar33 = uVar8 + uVar33;
    uVar26 = uVar38 ^ uVar39;
    uVar14 = uVar27 ^ uVar37;
    uVar21 = uVar33 ^ uVar36;
    uVar41 = uVar25 + uVar41;
    uVar9 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar26 = uVar41 ^ uVar34;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar19 = uVar9 + uVar19 + uVar39;
    uVar17 = uVar14 + uVar17 + uVar37;
    uVar32 = uVar21 + uVar32 + uVar36;
    uVar23 = uVar26 + uVar23 + uVar34;
    uVar6 = uVar19 ^ uVar6;
    uVar7 = uVar17 ^ uVar7;
    uVar8 = uVar32 ^ uVar8;
    uVar37 = uVar6 >> 0x18 | uVar6 << 8;
    uVar25 = uVar23 ^ uVar25;
    uVar36 = uVar7 >> 0x18 | uVar7 << 8;
    uVar34 = uVar8 >> 0x18 | uVar8 << 8;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar38 = uVar37 + uVar38;
    uVar27 = uVar36 + uVar27;
    uVar33 = uVar34 + uVar33;
    uVar9 = uVar38 ^ uVar9;
    uVar14 = uVar27 ^ uVar14;
    uVar21 = uVar33 ^ uVar21;
    uVar41 = uVar25 + uVar41;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar26 = uVar41 ^ uVar26;
    uVar39 = uVar9 >> 0x19 | uVar9 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar19 = uVar14 + uVar19;
    uVar17 = uVar21 + uVar17;
    uVar32 = uVar26 + uVar32;
    uVar23 = uVar23 + uVar39;
    uVar25 = uVar25 ^ uVar19;
    uVar37 = uVar17 ^ uVar37;
    uVar36 = uVar32 ^ uVar36;
    uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar34 = uVar23 ^ uVar34;
    uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
    uVar36 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
    uVar33 = uVar25 + uVar33;
    uVar41 = uVar37 + uVar41;
    uVar38 = uVar36 + uVar38;
    uVar14 = uVar33 ^ uVar14;
    uVar21 = uVar41 ^ uVar21;
    uVar27 = uVar34 + uVar27;
    uVar26 = uVar38 ^ uVar26;
    uVar6 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar39 = uVar27 ^ uVar39;
    uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar19 = uVar6 + uVar19;
    uVar17 = uVar7 + uVar17;
    uVar32 = uVar8 + uVar32;
    uVar23 = uVar39 + uVar23;
    uVar25 = uVar19 ^ uVar25;
    uVar37 = uVar17 ^ uVar37;
    uVar36 = uVar32 ^ uVar36;
    uVar25 = uVar25 >> 0x18 | uVar25 << 8;
    uVar34 = uVar23 ^ uVar34;
    uVar26 = uVar37 >> 0x18 | uVar37 << 8;
    uVar14 = uVar36 >> 0x18 | uVar36 << 8;
    uVar21 = uVar34 >> 0x18 | uVar34 << 8;
    uVar33 = uVar25 + uVar33;
    uVar41 = uVar26 + uVar41;
    uVar38 = uVar14 + uVar38;
    uVar6 = uVar33 ^ uVar6;
    uVar27 = uVar21 + uVar27;
    uVar7 = uVar41 ^ uVar7;
    uVar8 = uVar38 ^ uVar8;
    uVar37 = uVar6 >> 0x19 | uVar6 << 7;
    uVar39 = uVar27 ^ uVar39;
    uVar36 = uVar7 >> 0x19 | uVar7 << 7;
    uVar34 = uVar8 >> 0x19 | uVar8 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
  } while (iVar42 != 0);
  iVar42 = uVar32 + 0x79622d32;
  uVar43 = (undefined1)iVar42;
  uVar44 = (undefined1)((uint)iVar42 >> 8);
  uVar45 = (undefined1)((uint)iVar42 >> 0x10);
  uVar46 = (undefined1)((uint)iVar42 >> 0x18);
  iVar1 = uVar17 + 0x3320646e;
  auVar48[4] = uVar43;
  auVar48._0_4_ = iVar42;
  auVar48[5] = uVar44;
  auVar48[6] = uVar45;
  auVar48[7] = uVar46;
  auVar48[8] = uVar43;
  auVar48[9] = uVar44;
  auVar48[10] = uVar45;
  auVar48[0xb] = uVar46;
  auVar48[0xc] = uVar43;
  auVar48[0xd] = uVar44;
  auVar48[0xe] = uVar45;
  auVar48[0xf] = uVar46;
  auVar48 = NEON_ushl(auVar48,ZEXT816(0xffffffe8fffffff0),4);
  uVar11 = CONCAT14((char)iVar1,uVar19 + 0x61707865);
  uStack_80 = uVar11 ^ 0xf7f626ac9a;
  local_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                              CONCAT16((char)((uint)iVar1 >> 0x10),
                                       CONCAT15((char)((uint)iVar1 >> 8),uVar11))) >> 0x28) ^
             0x7c129f;
  uStack_78 = CONCAT13(auVar48[4],CONCAT12(auVar48[0],(short)iVar42)) ^ 0x2dfa164b;
  local_e0 = param_3;
  local_d8[0] = param_2;
  if ((param_1 == 0) || (lVar20 = *(long *)(param_1 + 0x10), lVar20 == 0)) {
    uVar27 = 0;
    uVar32 = 1;
    uVar17 = 0xfa076317;
    uVar19 = 0x652c1b8;
    iVar42 = 10;
    uVar41 = 0x79622d32;
    uVar38 = 0x6b206574;
    uVar33 = 0x61707865;
    uStack_85 = 0;
    do {
      uVar27 = uVar27 ^ uVar33 + uVar24;
      uVar19 = uVar19 ^ uVar40 + uVar35;
      uVar17 = uVar17 ^ uVar41 + uVar16;
      uVar23 = uVar27 >> 0x10 | uVar27 << 0x10;
      uVar32 = uVar32 ^ uVar38 + uVar31;
      uVar26 = uVar19 >> 0x10 | uVar19 << 0x10;
      uVar14 = uVar17 >> 0x10 | uVar17 << 0x10;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar13 = uVar23 + uVar13;
      iVar42 = iVar42 + -1;
      uVar29 = uVar26 + uVar29;
      uVar15 = uVar14 + uVar15;
      uVar27 = uVar13 ^ uVar24;
      uVar28 = uVar32 + uVar28;
      uVar19 = uVar29 ^ uVar35;
      uVar17 = uVar15 ^ uVar16;
      uVar21 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar27 = uVar28 ^ uVar31;
      uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar17 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar33 = uVar21 + uVar33 + uVar24;
      uVar40 = uVar19 + uVar40 + uVar35;
      uVar41 = uVar17 + uVar41 + uVar16;
      uVar38 = uVar27 + uVar38 + uVar31;
      uVar23 = uVar33 ^ uVar23;
      uVar26 = uVar40 ^ uVar26;
      uVar14 = uVar41 ^ uVar14;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar32 = uVar38 ^ uVar32;
      uVar26 = uVar26 >> 0x18 | uVar26 << 8;
      uVar14 = uVar14 >> 0x18 | uVar14 << 8;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar13 = uVar23 + uVar13;
      uVar29 = uVar26 + uVar29;
      uVar15 = uVar14 + uVar15;
      uVar21 = uVar13 ^ uVar21;
      uVar28 = uVar32 + uVar28;
      uVar19 = uVar29 ^ uVar19;
      uVar17 = uVar15 ^ uVar17;
      uVar27 = uVar28 ^ uVar27;
      uVar19 = uVar19 >> 0x19 | uVar19 << 7;
      uVar17 = uVar17 >> 0x19 | uVar17 << 7;
      uVar27 = uVar27 >> 0x19 | uVar27 << 7;
      uVar21 = uVar21 >> 0x19 | uVar21 << 7;
      uVar33 = uVar19 + uVar33;
      uVar40 = uVar17 + uVar40;
      uVar41 = uVar27 + uVar41;
      uVar38 = uVar38 + uVar21;
      uVar32 = uVar32 ^ uVar33;
      uVar23 = uVar40 ^ uVar23;
      uVar26 = uVar41 ^ uVar26;
      uVar32 = uVar32 >> 0x10 | uVar32 << 0x10;
      uVar14 = uVar38 ^ uVar14;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
      uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
      uVar15 = uVar32 + uVar15;
      uVar28 = uVar23 + uVar28;
      uVar13 = uVar26 + uVar13;
      uVar19 = uVar15 ^ uVar19;
      uVar17 = uVar28 ^ uVar17;
      uVar27 = uVar13 ^ uVar27;
      uVar29 = uVar14 + uVar29;
      uVar25 = uVar19 >> 0x14 | uVar19 << 0xc;
      uVar21 = uVar29 ^ uVar21;
      uVar37 = uVar17 >> 0x14 | uVar17 << 0xc;
      uVar36 = uVar27 >> 0x14 | uVar27 << 0xc;
      uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
      uVar33 = uVar25 + uVar33;
      uVar40 = uVar37 + uVar40;
      uVar41 = uVar36 + uVar41;
      uVar38 = uVar21 + uVar38;
      uVar32 = uVar33 ^ uVar32;
      uVar23 = uVar40 ^ uVar23;
      uVar26 = uVar41 ^ uVar26;
      uVar32 = uVar32 >> 0x18 | uVar32 << 8;
      uVar14 = uVar38 ^ uVar14;
      uVar27 = uVar23 >> 0x18 | uVar23 << 8;
      uVar19 = uVar26 >> 0x18 | uVar26 << 8;
      uVar17 = uVar14 >> 0x18 | uVar14 << 8;
      uVar15 = uVar32 + uVar15;
      uVar28 = uVar27 + uVar28;
      uVar13 = uVar19 + uVar13;
      uVar25 = uVar15 ^ uVar25;
      uVar29 = uVar17 + uVar29;
      uVar37 = uVar28 ^ uVar37;
      uVar36 = uVar13 ^ uVar36;
      uVar35 = uVar25 >> 0x19 | uVar25 << 7;
      uVar21 = uVar29 ^ uVar21;
      uVar16 = uVar37 >> 0x19 | uVar37 << 7;
      uVar31 = uVar36 >> 0x19 | uVar36 << 7;
      uVar24 = uVar21 >> 0x19 | uVar21 << 7;
    } while (iVar42 != 0);
    iVar42 = uVar40 + 0x3320646e;
    iVar1 = uVar35 + 0x4bee3988;
    iVar2 = uVar16 + 0x1238e50e;
    iVar3 = uVar29 + 0x7b03ee4a;
    iVar4 = uVar31 + 0x93ad20e9;
    iVar5 = uVar38 + 0x6b206574;
    uStack_90 = uVar13 + 0xc25665ba ^ 0xef086600;
    uStack_8c = (uint)(CONCAT17((char)((uint)iVar3 >> 0x18),
                                CONCAT16((char)((uint)iVar3 >> 0x10),
                                         CONCAT15((char)((uint)iVar3 >> 8),
                                                  CONCAT14((char)iVar3,uVar13 + 0xc25665ba)))) >>
                      0x20) ^ 0x75949906;
    iVar3 = uVar15 + 0x754a8186;
    bStack_88 = (byte)iVar3 ^ 0xc6;
    bStack_87 = (byte)((uint)iVar3 >> 8) ^ 0x3c;
    auVar47._0_8_ =
         CONCAT17((char)((uint)iVar1 >> 0x18),
                  CONCAT16((char)((uint)iVar1 >> 0x10),
                           CONCAT15((char)((uint)iVar1 >> 8),
                                    CONCAT14((char)iVar1,uVar24 + 0xbbe22926)))) ^
         0x21cb1df1ec08e4f7;
    auVar47[8] = (byte)iVar2 ^ 0xf3;
    auVar47[9] = (byte)((uint)iVar2 >> 8) ^ 0xe;
    auVar47[10] = (byte)((uint)iVar2 >> 0x10) ^ 0x3d;
    auVar47[0xb] = (byte)((uint)iVar2 >> 0x18) ^ 0x43;
    auVar49[0xc] = (byte)iVar4 ^ 0x18;
    auVar49._0_12_ = auVar47;
    auVar49[0xd] = (byte)((uint)iVar4 >> 8) ^ 0xe1;
    auVar49[0xe] = (byte)((uint)iVar4 >> 0x10) ^ 0x87;
    auVar49[0xf] = (byte)((uint)iVar4 >> 0x18) ^ 100;
    bStack_86 = (byte)((uint)iVar3 >> 0x10) ^ 0x1e;
    uStack_a8 = CONCAT17((char)((uint)iVar5 >> 0x18),
                         CONCAT16((char)((uint)iVar5 >> 0x10),
                                  CONCAT15((char)((uint)iVar5 >> 8),
                                           CONCAT14((char)iVar5,uVar41 + 0x79622d32)))) ^
                0x1908267d7d4d235a;
    local_b0 = CONCAT17((char)((uint)iVar42 >> 0x18),
                        CONCAT16((char)((uint)iVar42 >> 0x10),
                                 CONCAT15((char)((uint)iVar42 >> 8),
                                          CONCAT14((char)iVar42,uVar33 + 0x61707865)))) ^
               0xd74a9ce129826a1e;
    uStack_98 = auVar47._8_4_;
    local_94 = auVar49._12_4_;
    uStack_a0 = auVar47._0_8_;
    __android_log_print(5,&uStack_80,&local_b0);
  }
  else {
    if ((((param_4 == 0) || (lVar22 = *(long *)(param_4 + 0x10), lVar22 == 0)) ||
        (((0x7ffffffefffe < *(long *)(lVar22 + 0x18) - 0x10000U ||
          (lVar30 = *(long *)(*(long *)(lVar22 + 0x18) + 0x20), 0x7ffffffefffe < lVar30 - 0x10000U))
         && (lVar30 = *(long *)(lVar22 + 0x50), 0x7ffffffefffe < lVar30 - 0x10000U)))) &&
       (((0x7ffffffefffe < *(long *)(lVar20 + 0x18) - 0x10000U ||
         (lVar30 = *(long *)(*(long *)(lVar20 + 0x18) + 0x20), 0x7ffffffefffe < lVar30 - 0x10000U))
        && (lVar30 = *(long *)(lVar20 + 0x50), 0x7ffffffefffe < lVar30 - 0x10000U)))) {
      lVar30 = 0;
    }
    *(undefined8 *)(lVar20 + 0x48) = 0;
    *(undefined4 *)(lVar20 + 0x40) = param_2;
    if (lVar30 != 0) {
      *(long *)(lVar20 + 0x50) = lVar30;
    }
    lVar22 = DAT_00881188;
    *(long *)(lVar20 + 0x38) = param_3;
    if ((lVar22 != 0) &&
       (lVar20 = (*(code *)(lVar22 + 0x62a1b68))(lVar22 + 0x6944040),
       lVar20 - 0x10000U < 0x7ffffffeffff)) {
      local_c0 = &local_e8;
      uStack_b8 = 8;
      local_d0[0] = lVar20 + 0x20;
      local_e8 = 0;
      local_d0[1] = 8;
      _Var12 = getpid();
      lVar22 = process_vm_readv(_Var12,&local_c0,1,local_d0,1,0);
      if ((lVar22 == 8) && ((local_e8 == 0 || (local_e8 == param_1)))) {
        local_c0 = (long *)local_d8;
        uStack_b8 = 4;
        local_d0[1] = 4;
        local_d0[0] = lVar20;
        _Var12 = getpid();
        process_vm_writev(_Var12,&local_c0,1,local_d0,1,0);
        local_d0[0] = lVar20 + 0x28;
        uStack_b8 = 8;
        local_d0[1] = 8;
        local_c0 = &local_e0;
        _Var12 = getpid();
        process_vm_writev(_Var12,&local_c0,1,local_d0,1,0);
        local_d0[0] = lVar20 + 0x30;
        uStack_b8 = 8;
        local_d0[1] = 8;
        local_c0 = &local_e0;
        _Var12 = getpid();
        process_vm_writev(_Var12,&local_c0,1,local_d0,1,0);
      }
    }
    uVar18 = 4;
    if (lVar30 == 0) {
      uVar18 = 5;
    }
    __android_log_print(uVar18,&uStack_80,"thread identity=%d context=%p",local_d8[0],lVar30);
  }
  if (*(long *)(lVar10 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

