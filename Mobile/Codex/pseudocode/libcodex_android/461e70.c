// function: FUN_00461e70
// address: 0x461e70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00461e70(long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  uint *puVar4;
  void *pvVar5;
  long lVar6;
  undefined2 *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  void *pvVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  uint *puVar17;
  undefined1 auVar18 [12];
  uint uStack_ac;
  long lStack_a8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  puVar2 = *(undefined8 **)(param_1 + 0xe0);
  if (puVar2 < *(undefined8 **)(param_1 + 0xe8)) {
    puVar15 = puVar2 + 1;
    *puVar2 = 0;
    goto LAB_00461f2c;
  }
  pvVar12 = *(void **)(param_1 + 0xd8);
  lVar14 = (long)puVar2 - (long)pvVar12 >> 3;
  uVar9 = lVar14 + 1;
  if (uVar9 >> 0x3d == 0) {
    uVar8 = (long)*(undefined8 **)(param_1 + 0xe8) - (long)pvVar12;
    uVar11 = (long)uVar8 >> 2;
    if (uVar11 <= uVar9) {
      uVar11 = uVar9;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      uVar11 = 0x1fffffffffffffff;
    }
    if (uVar11 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (uVar11 >> 0x3d != 0) goto LAB_00461f6c;
      pvVar5 = (void *)FUN_00860984(uVar11 << 3);
    }
    puVar1 = (undefined8 *)((long)pvVar5 + lVar14 * 8);
    puVar15 = puVar1 + 1;
    *puVar1 = 0;
    memcpy(pvVar5,pvVar12,(long)puVar2 - (long)pvVar12);
    *(void **)(param_1 + 0xd8) = pvVar5;
    *(undefined8 **)(param_1 + 0xe0) = puVar15;
    *(void **)(param_1 + 0xe8) = (void *)((long)pvVar5 + uVar11 * 8);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
LAB_00461f2c:
    *(undefined8 **)(param_1 + 0xe0) = puVar15;
    *(undefined4 *)((long)puVar15 + -4) = param_2;
    lVar14 = *(long *)(param_1 + 0xd8);
    lVar6 = *(long *)(param_1 + 0xe0);
    *(undefined4 *)(puVar15 + -1) = 1;
    return (ulong)((int)((ulong)(lVar6 - lVar14) >> 3) - 1);
  }
  FUN_0046670c(param_1 + 0xd8);
LAB_00461f6c:
  auVar18 = FUN_00266a44();
  uStack_ac = auVar18._8_4_;
  lVar6 = auVar18._0_8_;
  pcStack_98 = FUN_00461f70;
  lVar14 = tpidr_el0;
  lStack_a8 = *(long *)(lVar14 + 0x28);
  if (*(long *)(lVar6 + 400) != 0) {
    uVar9 = (ulong)uStack_ac * -0x61c8864680b583eb >> ((ulong)*(byte *)(lVar6 + 0x198) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar6 + 0x180) + (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f)
        & 1) != 0) {
      do {
        if (*(uint *)(*(long *)(lVar6 + 0x168) + uVar9 * 8) == uStack_ac) {
          uVar9 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x168) + uVar9 * 8 + 4);
          puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
          goto LAB_004620fc;
        }
        uVar9 = uVar9 + 1 & *(long *)(lVar6 + 0x188) - 1U;
      } while ((*(ulong *)(*(long *)(lVar6 + 0x180) + (uVar9 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar9 & 0x3f) & 1) != 0);
    }
  }
  plVar13 = (long *)(lVar6 + 0x78);
  uVar9 = *(long *)(lVar6 + 0x80) - *plVar13;
  if ((uVar9 & 0x3fffe0000) == 0) {
    uVar9 = uVar9 >> 2;
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    puVar7 = (undefined2 *)FUN_0046215c(lVar6 + 0x168,&uStack_ac);
    puVar3 = *(uint **)(lVar6 + 0x80);
    puVar4 = *(uint **)(lVar6 + 0x88);
    *puVar7 = (short)uVar9;
    if (puVar3 < puVar4) {
      puVar17 = puVar3 + 1;
      *puVar3 = uStack_ac;
    }
    else {
      pvVar12 = (void *)*plVar13;
      lVar16 = (long)puVar3 - (long)pvVar12 >> 2;
      uVar11 = lVar16 + 1;
      if (uVar11 >> 0x3e != 0) {
        if (*(long *)(lVar14 + 0x28) != lStack_a8) goto LAB_00462158;
        FUN_00306218(plVar13);
LAB_00462144:
        if (*(long *)(lVar14 + 0x28) == lStack_a8) {
          FUN_00266a44();
        }
        goto LAB_00462158;
      }
      uVar10 = (long)puVar4 - (long)pvVar12;
      uVar8 = (long)uVar10 >> 1;
      if (uVar8 <= uVar11) {
        uVar8 = uVar11;
      }
      if (0x7ffffffffffffffb < uVar10) {
        uVar8 = 0x3fffffffffffffff;
      }
      if (uVar8 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if (uVar8 >> 0x3e != 0) goto LAB_00462144;
        pvVar5 = (void *)FUN_00860984(uVar8 << 2);
      }
      puVar4 = (uint *)((long)pvVar5 + lVar16 * 4);
      puVar17 = puVar4 + 1;
      *puVar4 = uStack_ac;
      memcpy(pvVar5,pvVar12,(long)puVar3 - (long)pvVar12);
      *(void **)(lVar6 + 0x78) = pvVar5;
      *(uint **)(lVar6 + 0x80) = puVar17;
      *(void **)(lVar6 + 0x88) = (void *)((long)pvVar5 + uVar8 * 4);
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
    }
    *(uint **)(lVar6 + 0x80) = puVar17;
  }
  else {
    uVar9 = 0xffff;
    puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  }
LAB_004620fc:
  if (*(long *)(lVar14 + 0x28) == lStack_a8) {
    return uVar9 & 0xffffffff;
  }
LAB_00462158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

