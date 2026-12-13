// function: FUN_00345370
// address: 0x345370
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00345370(long *param_1,long param_2,long param_3)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  uint7 uVar9;
  uint7 uVar10;
  uint uVar11;
  __pid_t _Var12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  long *plVar33;
  undefined4 uVar34;
  undefined1 auVar35 [16];
  ulong local_c0;
  ulong local_b8;
  ulong local_b0 [2];
  ulong local_a0 [2];
  ulong *local_90;
  long local_88;
  char local_80;
  uint uStack_7f;
  uint3 uStack_7b;
  uint local_78;
  undefined1 uStack_74;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *param_1 = param_3;
  if (0x7ffffffefffe < param_3 - 0x10000U) goto LAB_0034620c;
  uVar21 = 0;
  uVar14 = 0x4bee3988;
  uVar28 = 0xc25665ba;
  uVar26 = 0x754a8186;
  uVar25 = 0xf4dac623;
  uVar27 = 0x7b03ee4a;
  uVar30 = 0xbbe22926;
  uVar32 = 0x79622d32;
  uVar31 = 0x61707865;
  uVar16 = 0x93ad20e9;
  uVar15 = 0x1238e50e;
  uStack_74 = 0;
  uVar11 = 0xd;
  uVar17 = 0x6b206574;
  uVar19 = 0x50f1deda;
  uVar20 = 0x88f48ff;
  iVar29 = 10;
  uVar18 = 0x3320646e;
  do {
    uVar21 = uVar21 ^ uVar31 + uVar30;
    uVar20 = uVar20 ^ uVar18 + uVar14;
    uVar19 = uVar19 ^ uVar32 + uVar15;
    uVar3 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar11 = uVar11 ^ uVar17 + uVar16;
    uVar4 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar5 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar28 = uVar3 + uVar28;
    iVar29 = iVar29 + -1;
    uVar27 = uVar4 + uVar27;
    uVar26 = uVar5 + uVar26;
    uVar21 = uVar28 ^ uVar30;
    uVar20 = uVar27 ^ uVar14;
    uVar25 = uVar11 + uVar25;
    uVar19 = uVar26 ^ uVar15;
    uVar6 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar20 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar21 = uVar25 ^ uVar16;
    uVar19 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar21 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar31 = uVar6 + uVar31 + uVar30;
    uVar18 = uVar20 + uVar18 + uVar14;
    uVar32 = uVar19 + uVar32 + uVar15;
    uVar17 = uVar21 + uVar17 + uVar16;
    uVar3 = uVar31 ^ uVar3;
    uVar4 = uVar18 ^ uVar4;
    uVar5 = uVar32 ^ uVar5;
    uVar15 = uVar3 >> 0x18 | uVar3 << 8;
    uVar11 = uVar17 ^ uVar11;
    uVar16 = uVar4 >> 0x18 | uVar4 << 8;
    uVar30 = uVar5 >> 0x18 | uVar5 << 8;
    uVar14 = uVar11 >> 0x18 | uVar11 << 8;
    uVar28 = uVar15 + uVar28;
    uVar27 = uVar16 + uVar27;
    uVar26 = uVar30 + uVar26;
    uVar6 = uVar28 ^ uVar6;
    uVar20 = uVar27 ^ uVar20;
    uVar25 = uVar14 + uVar25;
    uVar19 = uVar26 ^ uVar19;
    uVar20 = uVar20 >> 0x19 | uVar20 << 7;
    uVar21 = uVar25 ^ uVar21;
    uVar19 = uVar19 >> 0x19 | uVar19 << 7;
    uVar11 = uVar6 >> 0x19 | uVar6 << 7;
    uVar21 = uVar21 >> 0x19 | uVar21 << 7;
    uVar31 = uVar20 + uVar31;
    uVar18 = uVar19 + uVar18;
    uVar32 = uVar21 + uVar32;
    uVar17 = uVar17 + uVar11;
    uVar14 = uVar14 ^ uVar31;
    uVar15 = uVar18 ^ uVar15;
    uVar16 = uVar32 ^ uVar16;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    uVar30 = uVar17 ^ uVar30;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar26 = uVar14 + uVar26;
    uVar25 = uVar15 + uVar25;
    uVar28 = uVar16 + uVar28;
    uVar20 = uVar26 ^ uVar20;
    uVar27 = uVar30 + uVar27;
    uVar19 = uVar25 ^ uVar19;
    uVar21 = uVar28 ^ uVar21;
    uVar3 = uVar20 >> 0x14 | uVar20 << 0xc;
    uVar11 = uVar27 ^ uVar11;
    uVar4 = uVar19 >> 0x14 | uVar19 << 0xc;
    uVar5 = uVar21 >> 0x14 | uVar21 << 0xc;
    uVar6 = uVar11 >> 0x14 | uVar11 << 0xc;
    uVar31 = uVar3 + uVar31;
    uVar18 = uVar4 + uVar18;
    uVar32 = uVar5 + uVar32;
    uVar17 = uVar6 + uVar17;
    uVar14 = uVar31 ^ uVar14;
    uVar15 = uVar18 ^ uVar15;
    uVar16 = uVar32 ^ uVar16;
    uVar11 = uVar14 >> 0x18 | uVar14 << 8;
    uVar30 = uVar17 ^ uVar30;
    uVar21 = uVar15 >> 0x18 | uVar15 << 8;
    uVar20 = uVar16 >> 0x18 | uVar16 << 8;
    uVar19 = uVar30 >> 0x18 | uVar30 << 8;
    uVar26 = uVar11 + uVar26;
    uVar25 = uVar21 + uVar25;
    uVar28 = uVar20 + uVar28;
    uVar3 = uVar26 ^ uVar3;
    uVar27 = uVar19 + uVar27;
    uVar4 = uVar25 ^ uVar4;
    uVar5 = uVar28 ^ uVar5;
    uVar14 = uVar3 >> 0x19 | uVar3 << 7;
    uVar6 = uVar27 ^ uVar6;
    uVar15 = uVar4 >> 0x19 | uVar4 << 7;
    uVar16 = uVar5 >> 0x19 | uVar5 << 7;
    uVar30 = uVar6 >> 0x19 | uVar6 << 7;
  } while (iVar29 != 0);
  iVar29 = uVar32 + 0x79622d32;
  auVar35[4] = (char)iVar29;
  auVar35._0_4_ = iVar29;
  auVar35[5] = (char)((uint)iVar29 >> 8);
  auVar35[6] = (char)((uint)iVar29 >> 0x10);
  auVar35[7] = (char)((uint)iVar29 >> 0x18);
  auVar35._8_4_ = iVar29;
  auVar35._12_4_ = iVar29;
  auVar35 = NEON_ushl(auVar35,ZEXT816(0xffffffe8fffffff0),4);
  iVar1 = uVar18 + 0x3320646e;
  local_90 = (ulong *)&local_80;
  local_88 = 0;
  uVar10 = CONCAT16((char)((uint)iVar1 >> 0x10),
                    CONCAT15((char)((uint)iVar1 >> 8),CONCAT14((char)iVar1,uVar31 + 0x61707865)));
  uVar9 = uVar10 ^ 0xb47de99a;
  uStack_7f = (uint)(uVar9 >> 8) ^ 0xe3000000;
  uStack_7b = (uint3)(CONCAT17((char)((uint)iVar1 >> 0x18),uVar10) >> 0x28) ^ 0x8efd87;
  local_80 = (char)uVar9;
  local_78 = CONCAT13(auVar35[4],CONCAT12(auVar35[0],(short)iVar29)) ^ 0xaa87cfd3;
                    /* try { // try from 003461c8 to 0034648b has its CatchHandler @ 0034664c */
  dl_iterate_phdr(&LAB_0035279c,&local_90);
  lVar22 = local_88;
  if (local_88 == 0) goto LAB_0034620c;
  local_b8 = 0;
  local_b0[0] = 0;
  if (param_3 - 0x7fffffffffd0U < 0xffff800000010000) goto LAB_0034620c;
  local_90 = local_b0;
  uVar23 = param_3 + 0x30;
  local_88 = 8;
  local_a0[1] = 8;
  local_a0[0] = uVar23;
  _Var12 = getpid();
  lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
  uVar24 = param_3 + 0x38;
  if (lVar13 != 8) {
    local_b8 = 0;
    local_b0[0] = 0;
    if (param_3 - 0x7fffffffffc8U < 0xffff800000010000) goto LAB_0034620c;
    goto LAB_00346398;
  }
  if (param_3 - 0x7fffffffffc8U < 0xffff800000010000) goto LAB_0034620c;
  local_90 = &local_b8;
  local_88 = 8;
  local_a0[1] = 8;
  local_a0[0] = uVar24;
  _Var12 = getpid();
  lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
  if ((((lVar13 == 8) && (local_b0[0] != 0)) && (local_b8 != 0)) &&
     (((local_b0[0] - 0x10000 < 0x7ffffffeffff && (local_b8 - 0x10000 < 0x7ffffffeffff)) &&
      (local_c0 = 0, 0xffff80000000ffff < (local_b0[0] | 0xffff800000000000))))) {
    local_90 = &local_c0;
    local_88 = 8;
    local_a0[0] = local_b0[0];
    local_a0[1] = 8;
    _Var12 = getpid();
    lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
    if (lVar13 != 8) goto LAB_00346398;
    bVar8 = true;
    lVar13 = 0x68;
    if (local_c0 == lVar22 + 0x64c1058U) {
LAB_003464d0:
      bVar8 = true;
      lVar13 = 0x68;
      uVar34 = 1;
    }
    else {
      uVar34 = 1;
      if (local_c0 != lVar22 + 0x64c1008U) {
        if (local_c0 != lVar22 + 0x64c0f00U) goto LAB_00346398;
        bVar8 = false;
        uVar34 = 3;
        lVar13 = 0x38;
      }
    }
  }
  else {
LAB_00346398:
    local_b0[0] = 0;
    local_b8 = 0;
    local_90 = local_b0;
    local_88 = 8;
    local_a0[1] = 8;
    local_a0[0] = uVar24;
    _Var12 = getpid();
    lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
    if ((lVar13 != 8) || (param_3 - 0x7fffffffffc0U < 0xffff800000010000)) goto LAB_0034620c;
    local_90 = &local_b8;
    local_88 = 8;
    local_a0[0] = param_3 + 0x40;
    local_a0[1] = 8;
    _Var12 = getpid();
    lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
    if ((lVar13 != 8) ||
       ((((local_b0[0] == 0 || (local_b8 == 0)) || (0x7ffffffefffe < local_b0[0] - 0x10000)) ||
        ((0x7ffffffefffe < local_b8 - 0x10000 ||
         (local_c0 = 0, (local_b0[0] | 0xffff800000000000) < 0xffff800000010000))))))
    goto LAB_0034620c;
    local_90 = &local_c0;
    local_88 = 8;
    local_a0[0] = local_b0[0];
    local_a0[1] = 8;
    _Var12 = getpid();
    lVar13 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
    if (lVar13 != 8) goto LAB_0034620c;
    uVar23 = uVar24;
    if ((local_c0 == lVar22 + 0x64c1058U) || (local_c0 == lVar22 + 0x64c1008U)) goto LAB_003464d0;
    if (local_c0 != lVar22 + 0x64c0f00U) goto LAB_0034620c;
    bVar8 = false;
    uVar34 = 3;
    lVar13 = 0x38;
  }
  param_1[1] = local_b0[0];
  FUN_0035270c(param_1 + 2,uVar23);
  lVar22 = param_1[1];
  *(undefined4 *)((long)param_1 + 0x3c) = uVar34;
  *(undefined1 *)(param_1 + 8) = 1;
  if (bVar8) {
    local_80 = '\0';
    if (0xffff800000010000 < lVar22 - 0x7fffffffff4aU) {
      local_90 = (ulong *)&local_80;
      local_a0[0] = lVar22 + 0xb5;
      local_88 = 1;
      local_a0[1] = 1;
                    /* try { // try from 0034652c to 00346547 has its CatchHandler @ 00346648 */
      _Var12 = getpid();
      lVar22 = process_vm_readv(_Var12,&local_90,1,local_a0,1,0);
      if ((lVar22 == 1) && (local_80 != '\0')) {
        *(undefined4 *)((long)param_1 + 0x3c) = 2;
      }
    }
    lVar22 = param_1[1];
  }
  puVar2 = (ulong *)(lVar22 + lVar13);
  if (puVar2 + -0x2000 < (ulong *)0x7ffffffeffff) {
    lVar22 = 0;
    if ((puVar2[1] == 0) || (lVar22 = FUN_0081a414(), lVar22 == 0)) {
      uVar23 = 0;
    }
    else {
      uVar23 = *puVar2;
    }
    plVar33 = (long *)param_1[5];
    param_1[4] = uVar23;
    param_1[5] = lVar22;
    if (plVar33 != (long *)0x0) {
      lVar22 = FUN_0085c9a0(0xffffffffffffffff,plVar33 + 1);
      if (lVar22 == 0) {
        (**(code **)(*plVar33 + 0x10))(plVar33);
        FUN_0081a3bc(plVar33);
      }
      uVar23 = param_1[4];
    }
    if ((((uVar23 != 0) && (0xffff < uVar23)) && (uVar23 < 0x7fffffffffff)) &&
       (((uVar24 = *(ulong *)(uVar23 + 0x28), uVar24 != 0 && (0xffff < uVar24)) &&
        ((uVar24 < 0x7fffffffffff && (*(char *)(uVar24 + 1) == '\t')))))) {
      param_1[6] = uVar24;
      *(bool *)((long)param_1 + 0x41) = *(long *)(param_2 + 0x48) != *(long *)(uVar24 + 0x48);
      if (*(int *)((long)param_1 + 0x3c) != 3) {
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)(uVar23 + 0x34);
      }
    }
  }
LAB_0034620c:
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

