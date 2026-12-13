// function: FUN_00352938
// address: 0x352938
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00352938(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint5 uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auVar27 [16];
  uint5 *local_90;
  long local_88;
  uint5 local_80;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    uVar9 = FUN_003527f0();
    if ((uVar9 & 1) == 0) {
      uVar12 = 0x93ad20e9;
      uVar21 = 0x7b03ee4a;
      uVar14 = 0xbbe22926;
      uVar13 = 0x4bee3988;
      uVar11 = 0x1238e50e;
      uVar15 = 0xc25665ba;
      uVar20 = 0x754a8186;
      uVar19 = 0xf4dac623;
      if ((((*(char *)((long)param_1 + 0x42) == '\x01') && (lVar17 = *param_1, lVar17 != 0)) &&
          (lVar17 - 0xffe0U < 0x7ffffffeffff)) && ((*(byte *)((long)param_1 + 0x43) & 1) != 0)) {
        *(long *)(lVar17 + 0x20) = param_1[9];
        *(undefined1 *)((long)param_1 + 0x42) = 0;
      }
      uVar22 = 0;
      uStack_74 = 0;
      uVar23 = 0xd;
      uVar24 = 0x6b206574;
      uVar10 = 0x50f1deda;
      uVar16 = 0x88f48ff;
      iVar18 = 10;
      uVar25 = 0x61707865;
      uVar8 = 0x3320646e;
      uVar26 = 0x79622d32;
      do {
        uVar22 = uVar22 ^ uVar25 + uVar14;
        uVar16 = uVar16 ^ uVar8 + uVar13;
        uVar10 = uVar10 ^ uVar26 + uVar11;
        uVar2 = uVar22 >> 0x10 | uVar22 << 0x10;
        uVar23 = uVar23 ^ uVar24 + uVar12;
        uVar3 = uVar16 >> 0x10 | uVar16 << 0x10;
        uVar4 = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar15 = uVar2 + uVar15;
        iVar18 = iVar18 + -1;
        uVar21 = uVar3 + uVar21;
        uVar20 = uVar4 + uVar20;
        uVar22 = uVar15 ^ uVar14;
        uVar16 = uVar21 ^ uVar13;
        uVar10 = uVar20 ^ uVar11;
        uVar19 = uVar23 + uVar19;
        uVar5 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar16 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar22 = uVar19 ^ uVar12;
        uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
        uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar25 = uVar5 + uVar25 + uVar14;
        uVar8 = uVar16 + uVar8 + uVar13;
        uVar26 = uVar10 + uVar26 + uVar11;
        uVar24 = uVar22 + uVar24 + uVar12;
        uVar2 = uVar25 ^ uVar2;
        uVar3 = uVar8 ^ uVar3;
        uVar4 = uVar26 ^ uVar4;
        uVar13 = uVar2 >> 0x18 | uVar2 << 8;
        uVar23 = uVar24 ^ uVar23;
        uVar12 = uVar3 >> 0x18 | uVar3 << 8;
        uVar14 = uVar4 >> 0x18 | uVar4 << 8;
        uVar11 = uVar23 >> 0x18 | uVar23 << 8;
        uVar15 = uVar13 + uVar15;
        uVar21 = uVar12 + uVar21;
        uVar20 = uVar14 + uVar20;
        uVar5 = uVar15 ^ uVar5;
        uVar16 = uVar21 ^ uVar16;
        uVar10 = uVar20 ^ uVar10;
        uVar19 = uVar11 + uVar19;
        uVar16 = uVar16 >> 0x19 | uVar16 << 7;
        uVar10 = uVar10 >> 0x19 | uVar10 << 7;
        uVar22 = uVar19 ^ uVar22;
        uVar23 = uVar5 >> 0x19 | uVar5 << 7;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar25 = uVar16 + uVar25;
        uVar8 = uVar10 + uVar8;
        uVar26 = uVar22 + uVar26;
        uVar24 = uVar24 + uVar23;
        uVar11 = uVar11 ^ uVar25;
        uVar13 = uVar8 ^ uVar13;
        uVar12 = uVar26 ^ uVar12;
        uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
        uVar14 = uVar24 ^ uVar14;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
        uVar20 = uVar11 + uVar20;
        uVar19 = uVar13 + uVar19;
        uVar15 = uVar12 + uVar15;
        uVar16 = uVar20 ^ uVar16;
        uVar10 = uVar19 ^ uVar10;
        uVar21 = uVar14 + uVar21;
        uVar22 = uVar15 ^ uVar22;
        uVar2 = uVar16 >> 0x14 | uVar16 << 0xc;
        uVar3 = uVar10 >> 0x14 | uVar10 << 0xc;
        uVar23 = uVar21 ^ uVar23;
        uVar4 = uVar22 >> 0x14 | uVar22 << 0xc;
        uVar5 = uVar23 >> 0x14 | uVar23 << 0xc;
        uVar25 = uVar2 + uVar25;
        uVar8 = uVar3 + uVar8;
        uVar26 = uVar4 + uVar26;
        uVar24 = uVar5 + uVar24;
        uVar11 = uVar25 ^ uVar11;
        uVar13 = uVar8 ^ uVar13;
        uVar12 = uVar26 ^ uVar12;
        uVar23 = uVar11 >> 0x18 | uVar11 << 8;
        uVar14 = uVar24 ^ uVar14;
        uVar22 = uVar13 >> 0x18 | uVar13 << 8;
        uVar16 = uVar12 >> 0x18 | uVar12 << 8;
        uVar10 = uVar14 >> 0x18 | uVar14 << 8;
        uVar20 = uVar23 + uVar20;
        uVar19 = uVar22 + uVar19;
        uVar15 = uVar16 + uVar15;
        uVar2 = uVar20 ^ uVar2;
        uVar3 = uVar19 ^ uVar3;
        uVar21 = uVar10 + uVar21;
        uVar4 = uVar15 ^ uVar4;
        uVar13 = uVar2 >> 0x19 | uVar2 << 7;
        uVar11 = uVar3 >> 0x19 | uVar3 << 7;
        uVar5 = uVar21 ^ uVar5;
        uVar12 = uVar4 >> 0x19 | uVar4 << 7;
        uVar14 = uVar5 >> 0x19 | uVar5 << 7;
      } while (iVar18 != 0);
      iVar18 = uVar26 + 0x79622d32;
      iVar1 = uVar8 + 0x3320646e;
      auVar27[4] = (char)iVar18;
      auVar27._0_4_ = iVar18;
      auVar27[5] = (char)((uint)iVar18 >> 8);
      auVar27[6] = (char)((uint)iVar18 >> 0x10);
      auVar27[7] = (char)((uint)iVar18 >> 0x18);
      auVar27._8_4_ = iVar18;
      auVar27._12_4_ = iVar18;
      auVar27 = NEON_ushl(auVar27,ZEXT816(0xffffffe8fffffff0),4);
      local_90 = &local_80;
      local_88 = 0;
      uVar7 = CONCAT14((char)iVar1,uVar25 + 0x61707865);
      local_80 = uVar7 ^ 0xe3b47de99a;
      uStack_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                   CONCAT16((char)((uint)iVar1 >> 0x10),
                                            CONCAT15((char)((uint)iVar1 >> 8),uVar7))) >> 0x28) ^
                  0x8efd87;
      local_78 = CONCAT13(auVar27[4],CONCAT12(auVar27[0],(short)iVar18)) ^ 0xaa87cfd3;
      dl_iterate_phdr(&LAB_0035279c,&local_90);
      if (local_88 != 0) {
        local_90 = (uint5 *)*param_1;
        (*(code *)(local_88 + 0x1f95c14))(&local_90);
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

