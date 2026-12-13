// function: FUN_0049b85c
// address: 0x49b85c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0049b85c(long *param_1,long *param_2,char *param_3,long *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 auVar30 [16];
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  uint uStack_70;
  byte bStack_6c;
  byte bStack_6b;
  undefined1 uStack_6a;
  long local_68;
  
  lVar15 = DAT_008833b0;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar21 = 0xbbe22926;
  uVar20 = 0x4bee3988;
  uVar18 = 0;
  uVar22 = 0x1238e50e;
  uVar23 = 0x93ad20e9;
  uVar24 = 0xc25665ba;
  uVar11 = 0x7b03ee4a;
  uVar7 = 0xf4dac623;
  uVar10 = 0x754a8186;
  uStack_6a = 0;
  uVar12 = 3;
  uVar13 = 0x6b206574;
  uVar14 = 0x17a16818;
  uVar28 = 0x79622d32;
  uVar25 = 0xb4fe58f6;
  iVar8 = 10;
  uVar29 = 0x61707865;
  uVar27 = 0x3320646e;
  do {
    uVar18 = uVar18 ^ uVar29 + uVar21;
    uVar25 = uVar25 ^ uVar27 + uVar20;
    uVar14 = uVar14 ^ uVar28 + uVar22;
    uVar2 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar12 = uVar12 ^ uVar13 + uVar23;
    uVar3 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar4 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar24 = uVar2 + uVar24;
    iVar8 = iVar8 + -1;
    uVar11 = uVar3 + uVar11;
    uVar10 = uVar4 + uVar10;
    uVar18 = uVar24 ^ uVar21;
    uVar25 = uVar11 ^ uVar20;
    uVar7 = uVar12 + uVar7;
    uVar14 = uVar10 ^ uVar22;
    uVar5 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar25 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar18 = uVar7 ^ uVar23;
    uVar14 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar18 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar29 = uVar5 + uVar29 + uVar21;
    uVar27 = uVar25 + uVar27 + uVar20;
    uVar28 = uVar14 + uVar28 + uVar22;
    uVar13 = uVar18 + uVar13 + uVar23;
    uVar2 = uVar29 ^ uVar2;
    uVar3 = uVar27 ^ uVar3;
    uVar4 = uVar28 ^ uVar4;
    uVar20 = uVar2 >> 0x18 | uVar2 << 8;
    uVar12 = uVar13 ^ uVar12;
    uVar22 = uVar3 >> 0x18 | uVar3 << 8;
    uVar23 = uVar4 >> 0x18 | uVar4 << 8;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar24 = uVar20 + uVar24;
    uVar11 = uVar22 + uVar11;
    uVar10 = uVar23 + uVar10;
    uVar5 = uVar24 ^ uVar5;
    uVar25 = uVar11 ^ uVar25;
    uVar7 = uVar12 + uVar7;
    uVar14 = uVar10 ^ uVar14;
    uVar25 = uVar25 >> 0x19 | uVar25 << 7;
    uVar18 = uVar7 ^ uVar18;
    uVar14 = uVar14 >> 0x19 | uVar14 << 7;
    uVar21 = uVar5 >> 0x19 | uVar5 << 7;
    uVar18 = uVar18 >> 0x19 | uVar18 << 7;
    uVar29 = uVar25 + uVar29;
    uVar27 = uVar14 + uVar27;
    uVar28 = uVar18 + uVar28;
    uVar13 = uVar13 + uVar21;
    uVar12 = uVar12 ^ uVar29;
    uVar20 = uVar27 ^ uVar20;
    uVar22 = uVar28 ^ uVar22;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar23 = uVar13 ^ uVar23;
    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar10 = uVar12 + uVar10;
    uVar7 = uVar20 + uVar7;
    uVar24 = uVar22 + uVar24;
    uVar25 = uVar10 ^ uVar25;
    uVar11 = uVar23 + uVar11;
    uVar14 = uVar7 ^ uVar14;
    uVar18 = uVar24 ^ uVar18;
    uVar2 = uVar25 >> 0x14 | uVar25 << 0xc;
    uVar21 = uVar11 ^ uVar21;
    uVar3 = uVar14 >> 0x14 | uVar14 << 0xc;
    uVar4 = uVar18 >> 0x14 | uVar18 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar29 = uVar2 + uVar29;
    uVar27 = uVar3 + uVar27;
    uVar28 = uVar4 + uVar28;
    uVar13 = uVar21 + uVar13;
    uVar12 = uVar29 ^ uVar12;
    uVar20 = uVar27 ^ uVar20;
    uVar22 = uVar28 ^ uVar22;
    uVar12 = uVar12 >> 0x18 | uVar12 << 8;
    uVar23 = uVar13 ^ uVar23;
    uVar18 = uVar20 >> 0x18 | uVar20 << 8;
    uVar25 = uVar22 >> 0x18 | uVar22 << 8;
    uVar14 = uVar23 >> 0x18 | uVar23 << 8;
    uVar10 = uVar12 + uVar10;
    uVar7 = uVar18 + uVar7;
    uVar24 = uVar25 + uVar24;
    uVar2 = uVar10 ^ uVar2;
    uVar11 = uVar14 + uVar11;
    uVar3 = uVar7 ^ uVar3;
    uVar4 = uVar24 ^ uVar4;
    uVar20 = uVar2 >> 0x19 | uVar2 << 7;
    uVar21 = uVar11 ^ uVar21;
    uVar22 = uVar3 >> 0x19 | uVar3 << 7;
    uVar23 = uVar4 >> 0x19 | uVar4 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
  } while (iVar8 != 0);
  iVar8 = uVar29 + 0x61707865;
  auVar30[4] = (char)iVar8;
  auVar30._0_4_ = iVar8;
  auVar30[5] = (char)((uint)iVar8 >> 8);
  auVar30[6] = (char)((uint)iVar8 >> 0x10);
  auVar30[7] = (char)((uint)iVar8 >> 0x18);
  auVar30._8_4_ = iVar8;
  auVar30._12_4_ = iVar8;
  auVar30 = NEON_ushl(auVar30,ZEXT816(0xffffffe8fffffff0),4);
  bStack_6c = (byte)(uVar27 + 0x646e) ^ 0x60;
  bStack_6b = (byte)(uVar27 + 0x646e >> 8) ^ 0x6f;
  uStack_70 = CONCAT13(auVar30[4],CONCAT12(auVar30[0],(short)iVar8)) ^ 0x26050228;
  if (*param_3 == '%') {
    if (param_3[1] == '.') {
      if (((param_3[2] != '*') || (param_3[3] != 's')) || (param_3[4] != '\0')) goto LAB_0049c440;
      uVar10 = *(uint *)(param_4 + 3);
      if ((int)uVar10 < 0) {
        lVar15 = (long)(int)uVar10 + 8;
        *(int *)(param_4 + 3) = (int)lVar15;
        if (0xfffffff8 < uVar10) goto LAB_0049c54c;
        iVar8 = *(int *)(param_4[1] + (long)(int)uVar10);
        if ((-9 < (int)uVar10) || (*(uint *)(param_4 + 3) = uVar10 + 0x10, -0x10 < (int)uVar10))
        goto LAB_0049c560;
        puVar16 = (undefined8 *)(param_4[1] + lVar15);
      }
      else {
LAB_0049c54c:
        piVar17 = (int *)*param_4;
        *param_4 = (long)(piVar17 + 2);
        iVar8 = *piVar17;
LAB_0049c560:
        puVar16 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar16 + 1);
      }
      iVar19 = iVar8;
      if (5 < iVar8) {
        iVar19 = 6;
      }
      puVar1 = &uStack_70;
      if ((uint *)*puVar16 != (uint *)0x0) {
        puVar1 = (uint *)*puVar16;
        iVar19 = iVar8;
      }
      pcVar26 = (char *)((long)puVar1 + (long)iVar19);
      *param_1 = (long)puVar1;
    }
    else {
      if ((param_3[1] != 's') || (param_3[2] != '\0')) goto LAB_0049c440;
      uVar10 = *(uint *)(param_4 + 3);
      if (((int)uVar10 < 0) && (*(uint *)(param_4 + 3) = uVar10 + 8, uVar10 < 0xfffffff9)) {
        puVar16 = (undefined8 *)(param_4[1] + (long)(int)uVar10);
      }
      else {
        puVar16 = (undefined8 *)*param_4;
        *param_4 = (long)(puVar16 + 1);
      }
      puVar1 = &uStack_70;
      if ((uint *)*puVar16 != (uint *)0x0) {
        puVar1 = (uint *)*puVar16;
      }
      *param_1 = (long)puVar1;
      if (param_2 == (long *)0x0) goto LAB_0049c494;
      sVar9 = strlen((char *)puVar1);
      pcVar26 = (char *)((long)puVar1 + sVar9);
    }
  }
  else {
LAB_0049c440:
    iVar19 = *(int *)(DAT_008833b0 + 0x2aa8);
    lStack_88 = param_4[1];
    local_90 = *param_4;
    lStack_80 = param_4[2];
    lStack_78 = param_4[3];
    pcVar26 = *(char **)(DAT_008833b0 + 0x2ab0);
    iVar8 = vsnprintf(pcVar26,(long)iVar19,param_3,&local_90);
    if (pcVar26 != (char *)0x0) {
      if (iVar19 <= iVar8 || iVar8 == -1) {
        iVar8 = iVar19 + -1;
      }
      pcVar26[iVar8] = '\0';
    }
    lVar15 = *(long *)(lVar15 + 0x2ab0);
    *param_1 = lVar15;
    if (param_2 == (long *)0x0) goto LAB_0049c494;
    pcVar26 = (char *)(lVar15 + iVar8);
  }
  *param_2 = (long)pcVar26;
LAB_0049c494:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

