// function: FUN_0043e5e8
// address: 0x43e5e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0043e5e8(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  void *__src;
  undefined4 *puVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  void *__dest;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  uVar17 = *(undefined8 *)(param_2 + 0x28);
  uVar14 = *(undefined8 *)(param_2 + 0x20);
  uVar22 = *(undefined8 *)(param_2 + 0x38);
  uVar20 = *(undefined8 *)(param_2 + 0x30);
  uVar24 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  lVar4 = *(long *)(param_2 + 0x68) - *(long *)(param_2 + 0x60);
  uVar18 = *(undefined8 *)(param_2 + 0x48);
  uVar15 = *(undefined8 *)(param_2 + 0x40);
  uVar13 = lVar4 >> 2;
  if (lVar4 == 0) {
    uVar11 = 1;
  }
  else {
    uVar11 = *(undefined4 *)(*(long *)(param_2 + 0x68) + -4);
  }
  puVar6 = (undefined8 *)FUN_0043db00(param_2,*(undefined1 *)(param_2 + 0x58),1);
  __src = *(void **)(param_2 + 0x60);
  puVar2 = *(undefined4 **)(param_2 + 0x68);
  uVar19 = puVar6[1];
  uVar16 = *puVar6;
  uVar23 = puVar6[3];
  uVar21 = puVar6[2];
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined8 *)(param_2 + 0x10) = uVar24;
  *(undefined8 *)(param_2 + 0x48) = uVar18;
  *(undefined8 *)(param_2 + 0x40) = uVar15;
  param_1[1] = uVar19;
  *param_1 = uVar16;
  param_1[3] = uVar23;
  param_1[2] = uVar21;
  uVar10 = (long)puVar2 - (long)__src >> 2;
  *(undefined8 *)(param_2 + 0x28) = uVar17;
  *(undefined8 *)(param_2 + 0x20) = uVar14;
  *(undefined8 *)(param_2 + 0x38) = uVar22;
  *(undefined8 *)(param_2 + 0x30) = uVar20;
  if (uVar10 < uVar13) {
    if (puVar2 < *(undefined4 **)(param_2 + 0x70)) {
      puVar12 = puVar2 + 1;
      *puVar2 = uVar11;
    }
    else {
      uVar13 = uVar10 + 1;
      if (uVar13 >> 0x3e != 0) {
        if (*(long *)(lVar5 + 0x28) != lVar7) goto LAB_0043e7a0;
        FUN_00440108((long *)(param_2 + 0x60));
LAB_0043e78c:
        if (*(long *)(lVar5 + 0x28) == lVar7) {
          FUN_00266a44();
        }
        goto LAB_0043e7a0;
      }
      uVar8 = (long)*(undefined4 **)(param_2 + 0x70) - (long)__src;
      uVar9 = (long)uVar8 >> 1;
      if (uVar9 <= uVar13) {
        uVar9 = uVar13;
      }
      if (0x7ffffffffffffffb < uVar8) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        __dest = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3e != 0) goto LAB_0043e78c;
        __dest = (void *)FUN_00860984(uVar9 << 2);
      }
      puVar1 = (undefined4 *)((long)__dest + uVar10 * 4);
      puVar12 = puVar1 + 1;
      *puVar1 = uVar11;
      memcpy(__dest,__src,(long)puVar2 - (long)__src);
      *(void **)(param_2 + 0x60) = __dest;
      *(undefined4 **)(param_2 + 0x68) = puVar12;
      *(void **)(param_2 + 0x70) = (void *)((long)__dest + uVar9 * 4);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
LAB_0043e73c:
    *(undefined4 **)(param_2 + 0x68) = puVar12;
  }
  else if (uVar10 != uVar13) {
    puVar12 = puVar2 + -1;
    goto LAB_0043e73c;
  }
  if (*(long *)(lVar5 + 0x28) == lVar7) {
    return;
  }
LAB_0043e7a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

