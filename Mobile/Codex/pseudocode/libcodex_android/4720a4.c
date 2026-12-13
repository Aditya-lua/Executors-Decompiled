// function: FUN_004720a4
// address: 0x4720a4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004720a4(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  void *__dest;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  void *__src;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  undefined8 *puStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  uVar2 = *(int *)(param_1 + 0x64c) + (int)param_3;
  if (uVar2 < 0x100) {
    *(uint *)(param_1 + 0x64c) = uVar2;
    uVar4 = *(uint *)(param_1 + 0x650);
    if (*(uint *)(param_1 + 0x650) <= uVar2) {
      uVar4 = uVar2;
    }
    *(uint *)(param_1 + 0x650) = uVar4;
    return;
  }
  iVar12 = 0xff;
  auVar19 = FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
  ;
  puVar11 = auVar19._8_8_;
  puVar8 = auVar19._0_8_;
  uStack_68 = FUN_004720f0;
  lVar6 = tpidr_el0;
  lStack_78 = *(long *)(lVar6 + 0x28);
  uVar15 = puVar8[0xf3];
  puStack_80 = puVar11;
  if (uVar15 < 200) {
    plVar16 = (long *)puVar8[0xd1];
    if (plVar16 < (long *)puVar8[0xd2]) {
      plVar18 = plVar16 + 1;
      *plVar16 = (long)puVar11;
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    }
    else {
      __src = (void *)puVar8[0xd0];
      lVar17 = (long)plVar16 - (long)__src >> 3;
      uVar1 = lVar17 + 1;
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
      if (uVar1 >> 0x3d != 0) goto LAB_0047229c;
      uVar13 = (long)puVar8[0xd2] - (long)__src;
      uVar14 = (long)uVar13 >> 2;
      if (uVar14 <= uVar1) {
        uVar14 = uVar1;
      }
      if (0x7ffffffffffffff7 < uVar13) {
        uVar14 = 0x1fffffffffffffff;
      }
      if (uVar14 == 0) {
        __dest = (void *)0x0;
        puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
      }
      else {
        puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
        if (uVar14 >> 0x3d != 0) goto LAB_004722b0;
        puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
        __dest = (void *)FUN_00860984(uVar14 << 3);
      }
      plVar3 = (long *)((long)__dest + lVar17 * 8);
      plVar18 = plVar3 + 1;
      *plVar3 = (long)puVar11;
      memcpy(__dest,__src,(long)plVar16 - (long)__src);
      puVar8[0xd0] = __dest;
      puVar8[0xd1] = plVar18;
      puVar8[0xd2] = (void *)((long)__dest + uVar14 * 8);
      if (__src != (void *)0x0) {
        free(__src);
        uVar15 = puVar8[0xf3];
      }
    }
    puVar8[0xd1] = plVar18;
    puVar8[0xf3] = uVar15 + 1;
    puVar9 = (undefined1 *)FUN_00474058(puVar8 + 0x14,&puStack_80);
    uVar10 = *puVar8;
    *puVar9 = (char)param_3;
    puVar9[1] = 1;
    iVar7 = FUN_0046337c(uVar10);
    iVar5 = iVar7;
    if (iVar12 != -1) {
      iVar5 = iVar12;
    }
    *(int *)(puVar9 + 4) = iVar7;
    *(int *)(puVar9 + 8) = iVar5;
    iVar12 = *(int *)((long)puVar8 + (param_3 & 0xff) * 4 + 0x818);
    *(undefined1 *)((long)puVar8 + (param_3 & 0xff) + 0x698) = puVar9[2];
    *(int *)((long)puVar8 + (param_3 & 0xff) * 4 + 0x818) = iVar12 + 1;
    if (*(long *)(lVar6 + 0x28) == lStack_78) {
      return;
    }
  }
  else {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    if (*(long *)(lVar6 + 0x28) != lStack_78) goto LAB_004722c4;
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    FUN_0046d2c8(puVar11 + 1,"Out of local registers when trying to allocate %s: exceeded limit %d",
                 *puVar11,200);
LAB_0047229c:
    if (*(long *)(lVar6 + 0x28) != lStack_78) goto LAB_004722c4;
    FUN_0045c594();
LAB_004722b0:
    if (*(long *)(lVar6 + 0x28) == lStack_78) {
      FUN_00266a44();
    }
  }
LAB_004722c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

