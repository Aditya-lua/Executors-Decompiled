// function: FUN_0079aed8
// address: 0x79aed8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0079aed8(undefined8 *param_1,undefined4 *param_2,char *param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  ulong unaff_x21;
  size_t __n;
  undefined4 *puVar9;
  undefined1 auVar10 [16];
  void *pvStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  size_t sStack_70;
  ulong uStack_68;
  void *pvStack_60;
  undefined8 uStack_58;
  
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    puVar9 = puVar1 + 1;
    *puVar1 = *param_2;
LAB_0079af98:
    param_1[1] = puVar9;
    return;
  }
  pvVar8 = (void *)*param_1;
  __n = (long)puVar1 - (long)pvVar8;
  uVar5 = ((long)__n >> 2) + 1;
  if (uVar5 >> 0x3e == 0) {
    unaff_x21 = (long)param_1[2] - (long)pvVar8;
    uVar6 = (long)unaff_x21 >> 1;
    if ((ulong)((long)unaff_x21 >> 1) <= uVar5) {
      uVar6 = uVar5;
    }
    if (0x7ffffffffffffffb < unaff_x21) {
      uVar6 = 0x3fffffffffffffff;
    }
    if (uVar6 >> 0x3e == 0) {
      lVar2 = FUN_00860984(uVar6 * 4);
      puVar1 = (undefined4 *)(lVar2 + __n);
      puVar9 = puVar1 + 1;
      *puVar1 = *param_2;
      memcpy(puVar1 + -((long)__n >> 2),pvVar8,__n);
      *param_1 = puVar1 + -((long)__n >> 2);
      param_1[1] = puVar9;
      param_1[2] = lVar2 + uVar6 * 4;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
      goto LAB_0079af98;
    }
  }
  else {
    FUN_00466110(param_1);
  }
  auVar10 = FUN_00266a44();
  uVar5 = auVar10._8_8_;
  puVar3 = auVar10._0_8_;
  pcStack_78 = FUN_0079afc0;
  lVar2 = tpidr_el0;
  lStack_88 = *(long *)(lVar2 + 0x28);
  puVar3[1] = 0;
  puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
  sStack_70 = __n;
  uStack_68 = unaff_x21;
  pvStack_60 = pvVar8;
  uStack_58 = param_1;
  if (uVar5 != 0) {
    uVar6 = puVar3[2] * 0x40;
    if (uVar6 < uVar5) {
      pvStack_a0 = (void *)0x0;
      uStack_98 = 0;
      uStack_90 = 0;
      if ((long)uVar5 < 0) {
        puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (*(long *)(lVar2 + 0x28) == lStack_88) {
          puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
          uVar4 = FUN_00542a88(puVar3);
          if (pvStack_a0 != (void *)0x0) {
            free(pvStack_a0);
          }
          if (*(long *)(lVar2 + 0x28) == lStack_88) {
            FUN_0085cbfc(uVar4);
          }
        }
        goto LAB_0079b164;
      }
      if (uVar6 < 0x3fffffffffffffff) {
        uVar6 = puVar3[2] * 0x80;
        uVar7 = uVar5 + 0x3f & 0xffffffffffffffc0;
        if (uVar6 <= uVar7) {
          uVar6 = uVar7;
        }
      }
      else {
        uVar6 = 0x7fffffffffffffff;
      }
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
      FUN_0079b51c(&pvStack_a0,uVar6);
      pvVar8 = (void *)*puVar3;
      uVar4 = puVar3[2];
      uStack_98 = puVar3[1];
      *puVar3 = pvStack_a0;
      puVar3[1] = uVar5;
      puVar3[2] = uStack_90;
      pvStack_a0 = pvVar8;
      uStack_90 = uVar4;
      if (pvVar8 != (void *)0x0) {
        free(pvVar8);
      }
    }
    else {
      puVar3[1] = uVar5;
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x50);
    }
    pvVar8 = (void *)*puVar3;
    uVar6 = uVar5 >> 6;
    if (*param_3 == '\x01') {
      if (uVar6 != 0) {
        memset(pvVar8,0xff,uVar6 << 3);
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar5 = *(ulong *)((long)pvVar8 + uVar6 * 8) |
                0xffffffffffffffffU >> (-(uVar5 & 0x3f) & 0x3f);
        goto LAB_0079b0f0;
      }
    }
    else {
      if (uVar6 != 0) {
        memset(pvVar8,0,uVar6 << 3);
      }
      if ((uVar5 & 0x3f) != 0) {
        uVar5 = *(ulong *)((long)pvVar8 + uVar6 * 8) &
                (0xffffffffffffffffU >> (-(uVar5 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
LAB_0079b0f0:
        *(ulong *)((long)pvVar8 + uVar6 * 8) = uVar5;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_88) {
    return;
  }
LAB_0079b164:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

