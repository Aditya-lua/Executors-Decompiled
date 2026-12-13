// function: FUN_00461d74
// address: 0x461d74
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_00461d74(long param_1,undefined4 param_2)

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
  long lVar15;
  undefined8 *puVar16;
  ulong unaff_x25;
  uint *puVar17;
  undefined1 auVar18 [12];
  uint uStack_fc;
  long lStack_f8;
  undefined1 *puStack_f0;
  code *pcStack_e8;
  undefined1 *puStack_a0;
  code *pcStack_98;
  ulong uStack_90;
  long lStack_80;
  
  puVar2 = *(undefined8 **)(param_1 + 0xe0);
  if (puVar2 < *(undefined8 **)(param_1 + 0xe8)) {
    puVar16 = puVar2 + 1;
    *puVar2 = 0;
    goto LAB_00461e30;
  }
  pvVar12 = *(void **)(param_1 + 0xd8);
  lVar14 = (long)puVar2 - (long)pvVar12 >> 3;
  uVar10 = lVar14 + 1;
  if (uVar10 >> 0x3d == 0) {
    uVar8 = (long)*(undefined8 **)(param_1 + 0xe8) - (long)pvVar12;
    unaff_x25 = (long)uVar8 >> 2;
    if (unaff_x25 <= uVar10) {
      unaff_x25 = uVar10;
    }
    if (0x7ffffffffffffff7 < uVar8) {
      unaff_x25 = 0x1fffffffffffffff;
    }
    if (unaff_x25 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (unaff_x25 >> 0x3d != 0) goto LAB_00461e6c;
      pvVar5 = (void *)FUN_00860984(unaff_x25 << 3);
    }
    puVar1 = (undefined8 *)((long)pvVar5 + lVar14 * 8);
    puVar16 = puVar1 + 1;
    *puVar1 = 0;
    memcpy(pvVar5,pvVar12,(long)puVar2 - (long)pvVar12);
    *(void **)(param_1 + 0xd8) = pvVar5;
    *(undefined8 **)(param_1 + 0xe0) = puVar16;
    *(void **)(param_1 + 0xe8) = (void *)((long)pvVar5 + unaff_x25 * 8);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
LAB_00461e30:
    *(undefined8 **)(param_1 + 0xe0) = puVar16;
    *(undefined4 *)((long)puVar16 + -4) = param_2;
    lVar14 = *(long *)(param_1 + 0xd8);
    lVar6 = *(long *)(param_1 + 0xe0);
    *(undefined4 *)(puVar16 + -1) = 0;
    return (ulong)((int)((ulong)(lVar6 - lVar14) >> 3) - 1);
  }
  FUN_0046670c(param_1 + 0xd8);
LAB_00461e6c:
  auVar18 = FUN_00266a44();
  lVar6 = auVar18._0_8_;
  pcStack_98 = FUN_00461e70;
  puVar2 = *(undefined8 **)(lVar6 + 0xe0);
  if (puVar2 < *(undefined8 **)(lVar6 + 0xe8)) {
    puVar16 = puVar2 + 1;
    *puVar2 = 0;
    goto LAB_00461f2c;
  }
  pvVar12 = *(void **)(lVar6 + 0xd8);
  lVar15 = (long)puVar2 - (long)pvVar12 >> 3;
  uVar10 = lVar15 + 1;
  uStack_90 = unaff_x25;
  lStack_80 = lVar14;
  if (uVar10 >> 0x3d == 0) {
    uVar9 = (long)*(undefined8 **)(lVar6 + 0xe8) - (long)pvVar12;
    uVar8 = (long)uVar9 >> 2;
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    if (0x7ffffffffffffff7 < uVar9) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 == 0) {
      pvVar5 = (void *)0x0;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    else {
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if (uVar8 >> 0x3d != 0) goto LAB_00461f6c;
      puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
      pvVar5 = (void *)FUN_00860984(uVar8 << 3);
    }
    puVar1 = (undefined8 *)((long)pvVar5 + lVar15 * 8);
    puVar16 = puVar1 + 1;
    *puVar1 = 0;
    memcpy(pvVar5,pvVar12,(long)puVar2 - (long)pvVar12);
    *(void **)(lVar6 + 0xd8) = pvVar5;
    *(undefined8 **)(lVar6 + 0xe0) = puVar16;
    *(void **)(lVar6 + 0xe8) = (void *)((long)pvVar5 + uVar8 * 8);
    if (pvVar12 != (void *)0x0) {
      free(pvVar12);
    }
LAB_00461f2c:
    *(undefined8 **)(lVar6 + 0xe0) = puVar16;
    *(int *)((long)puVar16 + -4) = auVar18._8_4_;
    lVar14 = *(long *)(lVar6 + 0xd8);
    lVar6 = *(long *)(lVar6 + 0xe0);
    *(undefined4 *)(puVar16 + -1) = 1;
    return (ulong)((int)((ulong)(lVar6 - lVar14) >> 3) - 1);
  }
  puStack_a0 = (undefined1 *)((long)register0x00000008 + -0x50);
  FUN_0046670c(lVar6 + 0xd8);
LAB_00461f6c:
  auVar18 = FUN_00266a44();
  uStack_fc = auVar18._8_4_;
  lVar6 = auVar18._0_8_;
  pcStack_e8 = FUN_00461f70;
  lVar14 = tpidr_el0;
  lStack_f8 = *(long *)(lVar14 + 0x28);
  if (*(long *)(lVar6 + 400) != 0) {
    uVar10 = (ulong)uStack_fc * -0x61c8864680b583eb >> ((ulong)*(byte *)(lVar6 + 0x198) & 0x3f);
    if ((*(ulong *)(*(long *)(lVar6 + 0x180) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
         (uVar10 & 0x3f) & 1) != 0) {
      do {
        if (*(uint *)(*(long *)(lVar6 + 0x168) + uVar10 * 8) == uStack_fc) {
          uVar10 = (ulong)*(ushort *)(*(long *)(lVar6 + 0x168) + uVar10 * 8 + 4);
          puStack_f0 = (undefined1 *)&puStack_a0;
          goto LAB_004620fc;
        }
        uVar10 = uVar10 + 1 & *(long *)(lVar6 + 0x188) - 1U;
      } while ((*(ulong *)(*(long *)(lVar6 + 0x180) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
                (uVar10 & 0x3f) & 1) != 0);
    }
  }
  plVar13 = (long *)(lVar6 + 0x78);
  uVar10 = *(long *)(lVar6 + 0x80) - *plVar13;
  if ((uVar10 & 0x3fffe0000) == 0) {
    uVar10 = uVar10 >> 2;
    puStack_f0 = (undefined1 *)&puStack_a0;
    puVar7 = (undefined2 *)FUN_0046215c(lVar6 + 0x168,&uStack_fc);
    puVar3 = *(uint **)(lVar6 + 0x80);
    puVar4 = *(uint **)(lVar6 + 0x88);
    *puVar7 = (short)uVar10;
    if (puVar3 < puVar4) {
      puVar17 = puVar3 + 1;
      *puVar3 = uStack_fc;
    }
    else {
      pvVar12 = (void *)*plVar13;
      lVar15 = (long)puVar3 - (long)pvVar12 >> 2;
      uVar8 = lVar15 + 1;
      if (uVar8 >> 0x3e != 0) {
        if (*(long *)(lVar14 + 0x28) != lStack_f8) goto LAB_00462158;
        FUN_00306218(plVar13);
LAB_00462144:
        if (*(long *)(lVar14 + 0x28) == lStack_f8) {
          FUN_00266a44();
        }
        goto LAB_00462158;
      }
      uVar11 = (long)puVar4 - (long)pvVar12;
      uVar9 = (long)uVar11 >> 1;
      if (uVar9 <= uVar8) {
        uVar9 = uVar8;
      }
      if (0x7ffffffffffffffb < uVar11) {
        uVar9 = 0x3fffffffffffffff;
      }
      if (uVar9 == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        if (uVar9 >> 0x3e != 0) goto LAB_00462144;
        pvVar5 = (void *)FUN_00860984(uVar9 << 2);
      }
      puVar4 = (uint *)((long)pvVar5 + lVar15 * 4);
      puVar17 = puVar4 + 1;
      *puVar4 = uStack_fc;
      memcpy(pvVar5,pvVar12,(long)puVar3 - (long)pvVar12);
      *(void **)(lVar6 + 0x78) = pvVar5;
      *(uint **)(lVar6 + 0x80) = puVar17;
      *(void **)(lVar6 + 0x88) = (void *)((long)pvVar5 + uVar9 * 4);
      if (pvVar12 != (void *)0x0) {
        free(pvVar12);
      }
    }
    *(uint **)(lVar6 + 0x80) = puVar17;
  }
  else {
    uVar10 = 0xffff;
    puStack_f0 = (undefined1 *)&puStack_a0;
  }
LAB_004620fc:
  if (*(long *)(lVar14 + 0x28) == lStack_f8) {
    return uVar10 & 0xffffffff;
  }
LAB_00462158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

