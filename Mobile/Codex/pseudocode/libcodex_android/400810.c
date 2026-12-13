// function: FUN_00400810
// address: 0x400810
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00400810(undefined8 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong local_80;
  ulong uStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar13 = 0x1238e50e;
  uVar14 = 0xbbe22926;
  uVar12 = 0x4bee3988;
  uVar15 = 0x93ad20e9;
  uVar16 = 0xc25665ba;
  uVar7 = 0x7b03ee4a;
  uVar17 = 0x754a8186;
  uVar9 = 0xf4dac623;
  uVar11 = 0;
  uVar10 = 0;
  uVar18 = 0x8e906957;
  uVar19 = 0x13246f3b;
  iVar8 = 10;
  uVar23 = 0x61707865;
  uVar22 = 0x3320646e;
  uVar21 = 0x79622d32;
  uVar20 = 0x6b206574;
  local_70 = 0;
  do {
    uVar19 = uVar19 ^ uVar22 + uVar12;
    uVar18 = uVar18 ^ uVar21 + uVar13;
    uVar11 = uVar11 ^ uVar23 + uVar14;
    uVar10 = uVar10 ^ uVar20 + uVar15;
    uVar2 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar3 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar4 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar7 = uVar2 + uVar7;
    iVar8 = iVar8 + -1;
    uVar17 = uVar3 + uVar17;
    uVar16 = uVar4 + uVar16;
    uVar19 = uVar7 ^ uVar12;
    uVar18 = uVar17 ^ uVar13;
    uVar9 = uVar10 + uVar9;
    uVar11 = uVar16 ^ uVar14;
    uVar5 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar19 = uVar9 ^ uVar15;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar22 = uVar5 + uVar22 + uVar12;
    uVar21 = uVar18 + uVar21 + uVar13;
    uVar23 = uVar11 + uVar23 + uVar14;
    uVar20 = uVar19 + uVar20 + uVar15;
    uVar2 = uVar22 ^ uVar2;
    uVar3 = uVar21 ^ uVar3;
    uVar4 = uVar23 ^ uVar4;
    uVar10 = uVar20 ^ uVar10;
    uVar14 = uVar2 >> 0x18 | uVar2 << 8;
    uVar13 = uVar3 >> 0x18 | uVar3 << 8;
    uVar15 = uVar4 >> 0x18 | uVar4 << 8;
    uVar12 = uVar10 >> 0x18 | uVar10 << 8;
    uVar7 = uVar14 + uVar7;
    uVar17 = uVar13 + uVar17;
    uVar16 = uVar15 + uVar16;
    uVar5 = uVar7 ^ uVar5;
    uVar18 = uVar17 ^ uVar18;
    uVar9 = uVar12 + uVar9;
    uVar11 = uVar16 ^ uVar11;
    uVar10 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar19 = uVar9 ^ uVar19;
    uVar11 = uVar11 >> 0x19 | uVar11 << 7;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar23 = uVar10 + uVar23;
    uVar22 = uVar18 + uVar22;
    uVar20 = uVar20 + uVar11;
    uVar12 = uVar12 ^ uVar23;
    uVar15 = uVar22 ^ uVar15;
    uVar21 = uVar19 + uVar21;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar13 = uVar20 ^ uVar13;
    uVar14 = uVar21 ^ uVar14;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar2 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar13 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar17 = uVar12 + uVar17;
    uVar9 = uVar15 + uVar9;
    uVar7 = uVar2 + uVar7;
    uVar16 = uVar13 + uVar16;
    uVar10 = uVar17 ^ uVar10;
    uVar18 = uVar9 ^ uVar18;
    uVar19 = uVar16 ^ uVar19;
    uVar14 = uVar10 >> 0x14 | uVar10 << 0xc;
    uVar11 = uVar7 ^ uVar11;
    uVar3 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar5 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar23 = uVar14 + uVar23;
    uVar22 = uVar3 + uVar22;
    uVar21 = uVar4 + uVar21;
    uVar20 = uVar5 + uVar20;
    uVar12 = uVar23 ^ uVar12;
    uVar15 = uVar22 ^ uVar15;
    uVar13 = uVar21 ^ uVar13;
    uVar10 = uVar12 >> 0x18 | uVar12 << 8;
    uVar2 = uVar20 ^ uVar2;
    uVar11 = uVar15 >> 0x18 | uVar15 << 8;
    uVar19 = uVar13 >> 0x18 | uVar13 << 8;
    uVar18 = uVar2 >> 0x18 | uVar2 << 8;
    uVar17 = uVar10 + uVar17;
    uVar9 = uVar11 + uVar9;
    uVar16 = uVar19 + uVar16;
    uVar14 = uVar17 ^ uVar14;
    uVar7 = uVar18 + uVar7;
    uVar3 = uVar9 ^ uVar3;
    uVar4 = uVar16 ^ uVar4;
    uVar12 = uVar14 >> 0x19 | uVar14 << 7;
    uVar5 = uVar7 ^ uVar5;
    uVar13 = uVar3 >> 0x19 | uVar3 << 7;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
    uVar14 = uVar5 >> 0x19 | uVar5 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar22 + 0x3320646e;
  iVar1 = uVar20 + 0x6b206574;
  local_80 = CONCAT17((char)((uint)iVar8 >> 0x18),
                      CONCAT16((char)((uint)iVar8 >> 0x10),
                               CONCAT15((char)((uint)iVar8 >> 8),
                                        CONCAT14((char)iVar8,uVar23 + 0x61707865)))) ^
             0xb71f104f22eac685;
  uStack_78 = CONCAT17((char)((uint)iVar1 >> 0x18),
                       CONCAT16((char)((uint)iVar1 >> 0x10),
                                CONCAT15((char)((uint)iVar1 >> 8),
                                         CONCAT14((char)iVar1,uVar21 + 0x79622d32)))) ^
              0xd4340450e4f67fc;
  if (*param_3 == 3) {
    __android_log_print(*(undefined8 *)(param_3 + 2),4,&local_80,"%s%d number=%.17g",param_1,param_2
                       );
  }
  else {
    __android_log_print(4,&local_80,"%s%d tag=%d bits=%llx",param_1,param_2,*param_3,
                        *(undefined8 *)(param_3 + 2));
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

