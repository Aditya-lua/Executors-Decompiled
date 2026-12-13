// function: FUN_0049e0c0
// address: 0x49e0c0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_0049e0c0(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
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
  uint uVar40;
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined8 local_e0 [2];
  undefined8 local_d0 [5];
  undefined8 *local_a8;
  uint local_a0;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  undefined8 local_90;
  long local_88;
  uint local_7c;
  undefined4 local_78;
  undefined1 auStack_74 [4];
  uint local_70;
  undefined1 local_6c;
  long local_68;
  
  lVar11 = DAT_008833b0;
  local_88 = tpidr_el0;
  local_68 = *(long *)(local_88 + 0x28);
  local_7c = (uint)auStack_74 ^ 0x963d93e1;
  local_78 = 0xbd05cea1;
  uVar20 = 0;
  uVar39 = 0x3320646e;
  uVar19 = 0x61707865;
  uVar40 = 0xbbe22926;
  uStack_98 = 0x4bee3988;
  local_9c = 0x1238e50e;
  uVar23 = 0x3320646e;
  local_a0 = 0x93ad20e9;
  uVar36 = 0xc25665ba;
  uVar38 = 0x7b03ee4a;
  uVar35 = 0x754a8186;
  uVar37 = 0xf4dac623;
  uVar24 = 0x79;
  uVar26 = 0x4c56f8e5;
  uVar28 = 0x8fd9d639;
  iVar22 = 10;
  uVar29 = 0x79622d32;
  uVar27 = 0x6b206574;
  local_6c = 0;
  uVar33 = uVar40;
  uVar30 = uVar36;
  uVar31 = uStack_98;
  uVar17 = uVar38;
  uVar32 = uVar35;
  uVar18 = local_a0;
  uVar34 = uVar37;
  uVar13 = local_9c;
  do {
    uVar20 = uVar20 ^ uVar19 + uVar33;
    uVar26 = uVar26 ^ uVar29 + uVar13;
    uVar28 = uVar28 ^ uVar23 + uVar31;
    uVar6 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar24 = uVar24 ^ uVar27 + uVar18;
    uVar7 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar8 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar30 = uVar6 + uVar30;
    iVar22 = iVar22 + -1;
    uVar32 = uVar7 + uVar32;
    uVar17 = uVar8 + uVar17;
    uVar20 = uVar30 ^ uVar33;
    uVar26 = uVar32 ^ uVar13;
    uVar34 = uVar24 + uVar34;
    uVar28 = uVar17 ^ uVar31;
    uVar9 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar20 = uVar34 ^ uVar18;
    uVar28 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar19 = uVar9 + uVar19 + uVar33;
    uVar23 = uVar28 + uVar23 + uVar31;
    uVar29 = uVar26 + uVar29 + uVar13;
    uVar27 = uVar20 + uVar27 + uVar18;
    uVar6 = uVar19 ^ uVar6;
    uVar8 = uVar23 ^ uVar8;
    uVar7 = uVar29 ^ uVar7;
    uVar13 = uVar6 >> 0x18 | uVar6 << 8;
    uVar24 = uVar27 ^ uVar24;
    uVar31 = uVar8 >> 0x18 | uVar8 << 8;
    uVar18 = uVar7 >> 0x18 | uVar7 << 8;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar30 = uVar13 + uVar30;
    uVar17 = uVar31 + uVar17;
    uVar32 = uVar18 + uVar32;
    uVar9 = uVar30 ^ uVar9;
    uVar34 = uVar24 + uVar34;
    uVar28 = uVar17 ^ uVar28;
    uVar26 = uVar32 ^ uVar26;
    uVar20 = uVar34 ^ uVar20;
    uVar28 = uVar28 >> 0x19 | uVar28 << 7;
    uVar26 = uVar26 >> 0x19 | uVar26 << 7;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar33 = uVar9 >> 0x19 | uVar9 << 7;
    uVar19 = uVar28 + uVar19;
    uVar23 = uVar26 + uVar23;
    uVar29 = uVar20 + uVar29;
    uVar27 = uVar27 + uVar33;
    uVar24 = uVar24 ^ uVar19;
    uVar13 = uVar23 ^ uVar13;
    uVar31 = uVar29 ^ uVar31;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar18 = uVar27 ^ uVar18;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar32 = uVar24 + uVar32;
    uVar34 = uVar13 + uVar34;
    uVar30 = uVar31 + uVar30;
    uVar28 = uVar32 ^ uVar28;
    uVar26 = uVar34 ^ uVar26;
    uVar20 = uVar30 ^ uVar20;
    uVar17 = uVar18 + uVar17;
    uVar6 = uVar28 >> 0x14 | uVar28 << 0xc;
    uVar8 = uVar26 >> 0x14 | uVar26 << 0xc;
    uVar33 = uVar17 ^ uVar33;
    uVar7 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar19 = uVar6 + uVar19;
    uVar23 = uVar8 + uVar23;
    uVar29 = uVar7 + uVar29;
    uVar27 = uVar33 + uVar27;
    uVar24 = uVar19 ^ uVar24;
    uVar13 = uVar23 ^ uVar13;
    uVar31 = uVar29 ^ uVar31;
    uVar24 = uVar24 >> 0x18 | uVar24 << 8;
    uVar18 = uVar27 ^ uVar18;
    uVar20 = uVar13 >> 0x18 | uVar13 << 8;
    uVar28 = uVar31 >> 0x18 | uVar31 << 8;
    uVar26 = uVar18 >> 0x18 | uVar18 << 8;
    uVar32 = uVar24 + uVar32;
    uVar34 = uVar20 + uVar34;
    uVar30 = uVar28 + uVar30;
    uVar6 = uVar32 ^ uVar6;
    uVar8 = uVar34 ^ uVar8;
    uVar17 = uVar26 + uVar17;
    uVar7 = uVar30 ^ uVar7;
    uVar13 = uVar8 >> 0x19 | uVar8 << 7;
    uVar33 = uVar17 ^ uVar33;
    uVar31 = uVar6 >> 0x19 | uVar6 << 7;
    uVar18 = uVar7 >> 0x19 | uVar7 << 7;
    uVar33 = uVar33 >> 0x19 | uVar33 << 7;
  } while (iVar22 != 0);
  iVar22 = uVar19 + 0x61707865;
  auVar41[4] = (char)iVar22;
  auVar41._0_4_ = iVar22;
  auVar41[5] = (char)((uint)iVar22 >> 8);
  auVar41[6] = (char)((uint)iVar22 >> 0x10);
  auVar41[7] = (char)((uint)iVar22 >> 0x18);
  auVar41._8_4_ = iVar22;
  auVar41._12_4_ = iVar22;
  auVar41 = NEON_ushl(auVar41,ZEXT816(0xffffffe8fffffff0),4);
  local_70 = CONCAT13(auVar41[4],CONCAT12(auVar41[0],(short)iVar22)) ^ 0x36cd6e4f;
  lVar25 = *(long *)(DAT_008833b0 + 0x14c0);
  local_94 = uVar40;
  local_90 = param_1;
  if ((*(byte *)(DAT_008833b0 + 0xae) & 1) == 0) {
    cVar4 = *(char *)(DAT_008833b0 + 0xaf);
    *(undefined1 *)(DAT_008833b0 + 0x2878) = 0;
    goto joined_r0x0049ed34;
  }
  if (*(char *)(DAT_008833b0 + 0x2878) == '\x01') {
    if ((*(byte *)(DAT_008833b0 + 0x28a4) & 1) == 0) {
      *(int *)(DAT_008833b0 + 0x28d0) = *(int *)(DAT_008833b0 + 0x28d0) + 1;
      goto LAB_0049ed0c;
    }
    FUN_0049b298("[imgui-error] (current settings: Assert=%d, Log=%d, Tooltip=%d)\n",
                 *(undefined1 *)(DAT_008833b0 + 0xad),1,*(undefined1 *)(DAT_008833b0 + 0xaf));
    bVar5 = *(byte *)(lVar11 + 0x28a4);
  }
  else {
LAB_0049ed0c:
    bVar5 = *(byte *)(lVar11 + 0x28a4);
  }
  if ((bVar5 & 1) == 0) {
    *(int *)(lVar11 + 0x28d0) = *(int *)(lVar11 + 0x28d0) + 1;
    cVar4 = *(char *)(lVar11 + 0xaf);
    *(undefined1 *)(lVar11 + 0x2878) = 0;
  }
  else {
    if (lVar25 == 0) {
      puVar16 = &local_70;
    }
    else {
      puVar16 = *(uint **)(lVar25 + 8);
    }
    FUN_0049b298("[imgui-error] In window \'%s\': %s\n",puVar16,local_90);
    cVar4 = *(char *)(lVar11 + 0xaf);
    *(undefined1 *)(lVar11 + 0x2878) = 0;
  }
joined_r0x0049ed34:
  if (cVar4 == '\x01') {
    if ((*(char *)(lVar11 + 1) == '\x01') && (uVar14 = FUN_004c4998(), (uVar14 & 1) != 0)) {
      iVar22 = *(int *)(lVar11 + 0x287c);
      uVar32 = 0x6b206574;
      local_a8 = local_d0;
      if (iVar22 < 0x14) {
        if (lVar25 == 0) {
          FUN_004ff168("In window \'%s\': %s",&local_70,local_90);
        }
        else {
          FUN_004ff168("In window \'%s\': %s",*(undefined8 *)(lVar25 + 8),local_90);
          if ((*(char *)(lVar25 + 0xd5) != '\x01') || (*(char *)(lVar25 + 0xcd) == '\x01')) {
            uVar15 = FUN_004a3464(**(undefined8 **)(DAT_008833b0 + 0x2010));
            uVar42 = *(undefined8 *)(lVar25 + 0x28);
            fVar10 = (float)((ulong)uVar42 >> 0x20) +
                     (float)((ulong)*(undefined8 *)(lVar25 + 0x30) >> 0x20);
            local_e0[0] = CONCAT17((char)((uint)fVar10 >> 0x18),
                                   CONCAT16((char)((uint)fVar10 >> 0x10),
                                            CONCAT15((char)((uint)fVar10 >> 8),
                                                     CONCAT14(SUB41(fVar10,0),
                                                              (float)uVar42 +
                                                              (float)*(undefined8 *)(lVar25 + 0x30))
                                                    )));
            FUN_004d02f8(0,uVar15,(undefined8 *)(lVar25 + 0x28),local_e0,0xff0000ff,0);
          }
        }
        iVar22 = *(int *)(lVar11 + 0x287c);
      }
      uVar17 = uStack_98;
      uVar19 = local_9c;
      puVar12 = local_a8;
      uVar30 = 0x79622d32;
      uVar34 = 0x61707865;
      if (iVar22 == 0x14) {
        *(undefined2 *)(local_a8 + 2) = 0x7e;
        uVar26 = local_a0;
        uVar23 = 0;
        puVar12[1] = 0x33db1073561d389;
        *puVar12 = 0x7cca73b287e724e3;
        puVar12 = local_a8;
        uVar20 = 0x7a;
        uVar27 = 0x52168339;
        uVar29 = 0x74cd3a41;
        iVar22 = 10;
        do {
          uVar23 = uVar23 ^ uVar34 + uVar40;
          uVar29 = uVar29 ^ uVar39 + uVar17;
          uVar27 = uVar27 ^ uVar30 + uVar19;
          uVar28 = uVar23 >> 0x10 | uVar23 << 0x10;
          uVar20 = uVar20 ^ uVar32 + uVar26;
          uVar24 = uVar29 >> 0x10 | uVar29 << 0x10;
          uVar13 = uVar27 >> 0x10 | uVar27 << 0x10;
          uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
          uVar36 = uVar28 + uVar36;
          iVar22 = iVar22 + -1;
          uVar38 = uVar24 + uVar38;
          uVar35 = uVar13 + uVar35;
          uVar23 = uVar36 ^ uVar40;
          uVar37 = uVar20 + uVar37;
          uVar29 = uVar38 ^ uVar17;
          uVar27 = uVar35 ^ uVar19;
          uVar31 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar23 = uVar37 ^ uVar26;
          uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar23 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar34 = uVar31 + uVar34 + uVar40;
          uVar39 = uVar29 + uVar39 + uVar17;
          uVar30 = uVar27 + uVar30 + uVar19;
          uVar32 = uVar23 + uVar32 + uVar26;
          uVar28 = uVar34 ^ uVar28;
          uVar24 = uVar39 ^ uVar24;
          uVar13 = uVar30 ^ uVar13;
          uVar17 = uVar28 >> 0x18 | uVar28 << 8;
          uVar20 = uVar32 ^ uVar20;
          uVar19 = uVar24 >> 0x18 | uVar24 << 8;
          uVar26 = uVar13 >> 0x18 | uVar13 << 8;
          uVar40 = uVar20 >> 0x18 | uVar20 << 8;
          uVar36 = uVar17 + uVar36;
          uVar38 = uVar19 + uVar38;
          uVar35 = uVar26 + uVar35;
          uVar31 = uVar36 ^ uVar31;
          uVar37 = uVar40 + uVar37;
          uVar29 = uVar38 ^ uVar29;
          uVar27 = uVar35 ^ uVar27;
          uVar23 = uVar37 ^ uVar23;
          uVar29 = uVar29 >> 0x19 | uVar29 << 7;
          uVar27 = uVar27 >> 0x19 | uVar27 << 7;
          uVar23 = uVar23 >> 0x19 | uVar23 << 7;
          uVar20 = uVar31 >> 0x19 | uVar31 << 7;
          uVar34 = uVar29 + uVar34;
          uVar39 = uVar27 + uVar39;
          uVar30 = uVar23 + uVar30;
          uVar32 = uVar32 + uVar20;
          uVar40 = uVar40 ^ uVar34;
          uVar17 = uVar39 ^ uVar17;
          uVar19 = uVar30 ^ uVar19;
          uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
          uVar26 = uVar32 ^ uVar26;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
          uVar35 = uVar40 + uVar35;
          uVar37 = uVar17 + uVar37;
          uVar36 = uVar19 + uVar36;
          uVar29 = uVar35 ^ uVar29;
          uVar27 = uVar37 ^ uVar27;
          uVar23 = uVar36 ^ uVar23;
          uVar38 = uVar26 + uVar38;
          uVar28 = uVar29 >> 0x14 | uVar29 << 0xc;
          uVar20 = uVar38 ^ uVar20;
          uVar24 = uVar27 >> 0x14 | uVar27 << 0xc;
          uVar13 = uVar23 >> 0x14 | uVar23 << 0xc;
          uVar31 = uVar20 >> 0x14 | uVar20 << 0xc;
          uVar34 = uVar28 + uVar34;
          uVar39 = uVar24 + uVar39;
          uVar30 = uVar13 + uVar30;
          uVar32 = uVar31 + uVar32;
          uVar40 = uVar34 ^ uVar40;
          uVar17 = uVar39 ^ uVar17;
          uVar19 = uVar30 ^ uVar19;
          uVar20 = uVar40 >> 0x18 | uVar40 << 8;
          uVar26 = uVar32 ^ uVar26;
          uVar23 = uVar17 >> 0x18 | uVar17 << 8;
          uVar29 = uVar19 >> 0x18 | uVar19 << 8;
          uVar27 = uVar26 >> 0x18 | uVar26 << 8;
          uVar35 = uVar20 + uVar35;
          uVar37 = uVar23 + uVar37;
          uVar36 = uVar29 + uVar36;
          uVar28 = uVar35 ^ uVar28;
          uVar38 = uVar27 + uVar38;
          uVar24 = uVar37 ^ uVar24;
          uVar13 = uVar36 ^ uVar13;
          uVar17 = uVar28 >> 0x19 | uVar28 << 7;
          uVar31 = uVar38 ^ uVar31;
          uVar19 = uVar24 >> 0x19 | uVar24 << 7;
          uVar26 = uVar13 >> 0x19 | uVar13 << 7;
          uVar40 = uVar31 >> 0x19 | uVar31 << 7;
        } while (iVar22 != 0);
        iVar22 = uVar34 + 0x61707865;
        iVar1 = uVar30 + 0x79622d32;
        iVar2 = uVar39 + 0x3320646e;
        iVar3 = uVar32 + 0x6b206574;
        uVar42 = *local_a8;
        uVar15 = local_a8[1];
        *(byte *)(local_a8 + 2) = *(byte *)(local_a8 + 2) ^ (char)local_94 + (char)uVar40;
        *puVar12 = CONCAT17((byte)((ulong)uVar42 >> 0x38) ^ (byte)((uint)iVar2 >> 0x18),
                            CONCAT16((byte)((ulong)uVar42 >> 0x30) ^ (byte)((uint)iVar2 >> 0x10),
                                     CONCAT15((byte)((ulong)uVar42 >> 0x28) ^
                                              (byte)((uint)iVar2 >> 8),
                                              CONCAT14((byte)((ulong)uVar42 >> 0x20) ^ (byte)iVar2,
                                                       CONCAT13((byte)((ulong)uVar42 >> 0x18) ^
                                                                (byte)((uint)iVar22 >> 0x18),
                                                                CONCAT12((byte)((ulong)uVar42 >>
                                                                               0x10) ^
                                                                         (byte)((uint)iVar22 >> 0x10
                                                                               ),CONCAT11((byte)((
                                                  ulong)uVar42 >> 8) ^ (byte)((uint)iVar22 >> 8),
                                                  (byte)uVar42 ^ (byte)iVar22)))))));
        puVar12[1] = CONCAT17((byte)((ulong)uVar15 >> 0x38) ^ (byte)((uint)iVar3 >> 0x18),
                              CONCAT16((byte)((ulong)uVar15 >> 0x30) ^ (byte)((uint)iVar3 >> 0x10),
                                       CONCAT15((byte)((ulong)uVar15 >> 0x28) ^
                                                (byte)((uint)iVar3 >> 8),
                                                CONCAT14((byte)((ulong)uVar15 >> 0x20) ^ (byte)iVar3
                                                         ,CONCAT13((byte)((ulong)uVar15 >> 0x18) ^
                                                                   (byte)((uint)iVar1 >> 0x18),
                                                                   CONCAT12((byte)((ulong)uVar15 >>
                                                                                  0x10) ^
                                                                            (byte)((uint)iVar1 >>
                                                                                  0x10),
                                                                            CONCAT11((byte)((ulong)
                                                  uVar15 >> 8) ^ (byte)((uint)iVar1 >> 8),
                                                  (byte)uVar15 ^ (byte)iVar1)))))));
        FUN_004ff168();
      }
      FUN_004b33fc();
    }
    *(int *)(lVar11 + 0x287c) = *(int *)(lVar11 + 0x287c) + 1;
    pcVar21 = *(code **)(lVar11 + 0x2860);
  }
  else {
    pcVar21 = *(code **)(lVar11 + 0x2860);
  }
  if (pcVar21 != (code *)0x0) {
    (*pcVar21)(lVar11,*(undefined8 *)(lVar11 + 0x2868),local_90);
  }
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return *(byte *)(lVar11 + 0xad) & 1;
}

