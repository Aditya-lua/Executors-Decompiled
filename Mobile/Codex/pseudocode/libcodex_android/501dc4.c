// function: FUN_00501dc4
// address: 0x501dc4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00501dc4(float param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  undefined4 uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  long lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  long local_300;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float local_cc;
  float fStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ushort local_a0;
  long local_90;
  
  lVar10 = DAT_008833b0;
  lVar8 = tpidr_el0;
  local_90 = *(long *)(lVar8 + 0x28);
  lVar23 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar23 + 0xce) = 1;
  if ((*(byte *)(lVar23 + 0xd1) & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) {
      if ((param_2 & 1) != 0) {
        fVar32 = *(float *)(lVar23 + 0x118);
        fVar33 = *(float *)(lVar23 + 0x250);
        if (((param_2 >> 2 & 1) == 0) || (local_300 = *(long *)(lVar23 + 0x1c8), local_300 == 0)) {
          local_300 = 0;
          bVar9 = true;
        }
        else {
          fVar32 = *(float *)(lVar23 + 0x28) + *(float *)(lVar23 + 0x15c);
          fVar33 = *(float *)(lVar23 + 0x28) + *(float *)(lVar23 + 0x30);
          FUN_004fe910();
          bVar9 = false;
        }
        fStack_d0 = *(float *)(lVar23 + 0x11c);
        local_dc = 0.0;
        fStack_c8 = param_1 + fStack_d0;
        local_d8 = param_1;
        local_d4 = fVar32;
        local_cc = fVar33;
        FUN_004b4f5c(0xbf800000,&local_dc);
        uVar13 = FUN_004b507c(&local_d4,0,0,0);
        if ((uVar13 & 1) != 0) {
          uVar22 = *(undefined8 *)(lVar23 + 0x2c8);
          uVar11 = FUN_0049cea8(0x3f800000,0x1c);
          FUN_004d14b0(0,uVar22,&local_d4,&local_cc,uVar11,0);
          if (*(char *)(lVar10 + 0x2818) == '\x01') {
            uVar21 = 0;
            uVar20 = 0x93ad20e9;
            uVar16 = 0x754a8186;
            uVar26 = 0x34f9ba2b;
            uVar29 = 0xa5baf237;
            uVar17 = 0x7b03ee4a;
            uVar24 = 0x1238e50e;
            uVar15 = 0xf4dac623;
            uVar25 = 0x4bee3988;
            uVar27 = 0xbbe22926;
            uVar14 = 0xc25665ba;
            uVar19 = 2;
            iVar12 = 10;
            uVar31 = 0x61707865;
            uVar30 = 0x3320646e;
            uVar28 = 0x79622d32;
            uVar18 = 0x6b206574;
            do {
              uVar21 = uVar21 ^ uVar31 + uVar27;
              uVar29 = uVar29 ^ uVar30 + uVar25;
              uVar26 = uVar26 ^ uVar28 + uVar24;
              uVar4 = uVar21 >> 0x10 | uVar21 << 0x10;
              uVar19 = uVar19 ^ uVar18 + uVar20;
              uVar5 = uVar29 >> 0x10 | uVar29 << 0x10;
              uVar6 = uVar26 >> 0x10 | uVar26 << 0x10;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar14 = uVar4 + uVar14;
              iVar12 = iVar12 + -1;
              uVar17 = uVar5 + uVar17;
              uVar16 = uVar6 + uVar16;
              uVar21 = uVar14 ^ uVar27;
              uVar15 = uVar19 + uVar15;
              uVar29 = uVar17 ^ uVar25;
              uVar26 = uVar16 ^ uVar24;
              uVar7 = uVar21 >> 0x14 | uVar21 << 0xc;
              uVar21 = uVar15 ^ uVar20;
              uVar29 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar26 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
              uVar31 = uVar7 + uVar31 + uVar27;
              uVar30 = uVar29 + uVar30 + uVar25;
              uVar28 = uVar26 + uVar28 + uVar24;
              uVar18 = uVar21 + uVar18 + uVar20;
              uVar4 = uVar31 ^ uVar4;
              uVar5 = uVar30 ^ uVar5;
              uVar6 = uVar28 ^ uVar6;
              uVar20 = uVar4 >> 0x18 | uVar4 << 8;
              uVar19 = uVar18 ^ uVar19;
              uVar24 = uVar5 >> 0x18 | uVar5 << 8;
              uVar27 = uVar6 >> 0x18 | uVar6 << 8;
              uVar25 = uVar19 >> 0x18 | uVar19 << 8;
              uVar14 = uVar20 + uVar14;
              uVar17 = uVar24 + uVar17;
              uVar16 = uVar27 + uVar16;
              uVar7 = uVar14 ^ uVar7;
              uVar15 = uVar25 + uVar15;
              uVar29 = uVar17 ^ uVar29;
              uVar26 = uVar16 ^ uVar26;
              uVar21 = uVar15 ^ uVar21;
              uVar29 = uVar29 >> 0x19 | uVar29 << 7;
              uVar26 = uVar26 >> 0x19 | uVar26 << 7;
              uVar21 = uVar21 >> 0x19 | uVar21 << 7;
              uVar19 = uVar7 >> 0x19 | uVar7 << 7;
              uVar31 = uVar29 + uVar31;
              uVar30 = uVar26 + uVar30;
              uVar28 = uVar21 + uVar28;
              uVar18 = uVar18 + uVar19;
              uVar25 = uVar25 ^ uVar31;
              uVar20 = uVar30 ^ uVar20;
              uVar24 = uVar28 ^ uVar24;
              uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
              uVar27 = uVar18 ^ uVar27;
              uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar16 = uVar25 + uVar16;
              uVar15 = uVar20 + uVar15;
              uVar14 = uVar24 + uVar14;
              uVar29 = uVar16 ^ uVar29;
              uVar26 = uVar15 ^ uVar26;
              uVar21 = uVar14 ^ uVar21;
              uVar17 = uVar27 + uVar17;
              uVar4 = uVar29 >> 0x14 | uVar29 << 0xc;
              uVar5 = uVar26 >> 0x14 | uVar26 << 0xc;
              uVar19 = uVar17 ^ uVar19;
              uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
              uVar7 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar31 = uVar4 + uVar31;
              uVar30 = uVar5 + uVar30;
              uVar28 = uVar6 + uVar28;
              uVar18 = uVar7 + uVar18;
              uVar25 = uVar31 ^ uVar25;
              uVar20 = uVar30 ^ uVar20;
              uVar24 = uVar28 ^ uVar24;
              uVar19 = uVar25 >> 0x18 | uVar25 << 8;
              uVar27 = uVar18 ^ uVar27;
              uVar21 = uVar20 >> 0x18 | uVar20 << 8;
              uVar29 = uVar24 >> 0x18 | uVar24 << 8;
              uVar26 = uVar27 >> 0x18 | uVar27 << 8;
              uVar16 = uVar19 + uVar16;
              uVar15 = uVar21 + uVar15;
              uVar14 = uVar29 + uVar14;
              uVar4 = uVar16 ^ uVar4;
              uVar5 = uVar15 ^ uVar5;
              uVar6 = uVar14 ^ uVar6;
              uVar17 = uVar26 + uVar17;
              uVar25 = uVar4 >> 0x19 | uVar4 << 7;
              uVar7 = uVar17 ^ uVar7;
              uVar24 = uVar5 >> 0x19 | uVar5 << 7;
              uVar20 = uVar6 >> 0x19 | uVar6 << 7;
              uVar27 = uVar7 >> 0x19 | uVar7 << 7;
            } while (iVar12 != 0);
            iVar12 = uVar30 + 0x3320646e;
            iVar1 = uVar25 + 0x4bee3988;
            iVar2 = uVar20 + 0x93ad20e9;
            iVar3 = uVar18 + 0x6b206574;
            local_b0 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                CONCAT16((char)((uint)iVar1 >> 0x10),
                                         CONCAT15((char)((uint)iVar1 >> 8),
                                                  CONCAT14((char)iVar1,uVar27 + 0xbbe22926)))) ^
                       0x2416446e4878236d;
            uStack_a8 = CONCAT17((char)((uint)iVar2 >> 0x18),
                                 CONCAT16((char)((uint)iVar2 >> 0x10),
                                          CONCAT15((char)((uint)iVar2 >> 8),
                                                   CONCAT14((char)iVar2,uVar24 + 0x1238e50e)))) ^
                        0x29329e1e5d5f21fd;
            local_a0 = (ushort)(byte)((char)uVar14 + 0xbaU ^ 0xa8);
            local_c0 = CONCAT17((char)((uint)iVar12 >> 0x18),
                                CONCAT16((char)((uint)iVar12 >> 0x10),
                                         CONCAT15((char)((uint)iVar12 >> 8),
                                                  CONCAT14((char)iVar12,uVar31 + 0x61707865)))) ^
                       0x22b52c69a8cff542;
            uStack_b8 = CONCAT17((char)((uint)iVar3 >> 0x18),
                                 CONCAT16((char)((uint)iVar3 >> 0x10),
                                          CONCAT15((char)((uint)iVar3 >> 8),
                                                   CONCAT14((char)iVar3,uVar28 + 0x79622d32)))) ^
                        0x108f90652da98e08;
            FUN_004a2354(&local_d4,&local_c0,0);
          }
        }
        if (!bVar9) {
          FUN_004fe97c();
          *(undefined4 *)(local_300 + 0x1c) = *(undefined4 *)(lVar23 + 0x11c);
        }
        if (*(long *)(lVar8 + 0x28) == local_90) {
          return;
        }
        goto LAB_005031d0;
      }
    }
    else {
      local_d4 = *(float *)(lVar23 + 0x118);
      fStack_d0 = *(float *)(lVar23 + 0x11c);
      local_cc = param_1 + local_d4;
      fStack_c8 = fStack_d0 + *(float *)(lVar23 + 0x144);
      local_d8 = 0.0;
      local_dc = param_1;
      FUN_004b4f5c(0xbf800000,&local_dc);
      uVar13 = FUN_004b507c(&local_d4,0,0,0);
      if ((uVar13 & 1) != 0) {
        uVar22 = *(undefined8 *)(lVar23 + 0x2c8);
        uVar11 = FUN_0049cea8(0x3f800000,0x1c);
        FUN_004d14b0(0,uVar22,&local_d4,&local_cc,uVar11,0);
        if (*(char *)(lVar10 + 0x2818) == '\x01') {
          FUN_004c93e8(&DAT_0014d87c);
        }
      }
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_90) {
    return;
  }
LAB_005031d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

