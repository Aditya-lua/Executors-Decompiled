// function: FUN_004519dc
// address: 0x4519dc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


long * FUN_004519dc(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__dest;
  long *plVar3;
  long *extraout_x0;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *__src;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined1 auVar14 [16];
  ulong uStack_c0;
  long lStack_b8;
  undefined1 *puStack_b0;
  code *pcStack_a8;
  
  puVar10 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)puVar10[1];
  if (puVar2 < (undefined8 *)puVar10[2]) {
    puVar12 = puVar2 + 1;
    *puVar2 = *param_2;
    plVar3 = param_1;
  }
  else {
    __src = (void *)*puVar10;
    lVar6 = (long)puVar2 - (long)__src >> 3;
    uVar9 = lVar6 + 1;
    if (uVar9 >> 0x3d != 0) {
      FUN_0045c5d0(puVar10);
LAB_00451ad8:
      auVar14 = FUN_00266a44();
      plVar3 = auVar14._8_8_;
      pcStack_a8 = FUN_00451adc;
      lVar6 = tpidr_el0;
      lStack_b8 = *(long *)(lVar6 + 0x28);
      puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
      if ((plVar3 != (long *)0x0) &&
         (puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50),
         (int)plVar3[1] == DAT_00880eb8)) {
        uVar11 = auVar14._0_8_[1];
        *(undefined1 *)((long)plVar3 + 0x41) = 1;
        puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
        if (plVar3[5] != 0) {
          puVar10 = (undefined8 *)plVar3[4];
          puVar2 = puVar10 + plVar3[5];
          puStack_b0 = (undefined1 *)((long)register0x00000008 + -0x50);
          do {
            puVar13 = (ulong *)*puVar10;
            lVar7 = *(long *)*auVar14._0_8_;
            uStack_c0 = *puVar13;
            if (*(long *)(lVar7 + 0x228) != 0) {
              uVar9 = (uStack_c0 >> 4 ^ uStack_c0 >> 9) * -0x61c8864680b583eb >>
                      ((ulong)*(byte *)(lVar7 + 0x230) & 0x3f);
              if ((*(ulong *)(*(long *)(lVar7 + 0x218) + (uVar9 >> 3 & 0x1ffffffffffffff8)) >>
                   (uVar9 & 0x3f) & 1) != 0) {
                do {
                  if (*(ulong *)(*(long *)(lVar7 + 0x200) + uVar9 * 0x18) == uStack_c0) {
                    FUN_0044c204(uVar11,puVar13 + 1,"Duplicate exported identifier \'%s\'",*puVar13)
                    ;
                    goto joined_r0x00451c30;
                  }
                  uVar9 = uVar9 + 1 & *(long *)(lVar7 + 0x220) - 1U;
                } while ((*(ulong *)(*(long *)(lVar7 + 0x218) + (uVar9 >> 3 & 0x1ffffffffffffff8))
                          >> (uVar9 & 0x3f) & 1) != 0);
              }
            }
            puVar4 = (ulong *)FUN_0045cb64(lVar7 + 0x200,&uStack_c0);
            uVar9 = puVar13[1];
            puVar4[1] = puVar13[2];
            *puVar4 = uVar9;
            *(undefined1 *)((long)puVar13 + 0x31) = 1;
joined_r0x00451c30:
            puVar10 = puVar10 + 1;
          } while (puVar10 != puVar2);
        }
        uVar11 = *param_3;
        *(undefined8 *)((long)plVar3 + 0x4c) = param_3[1];
        *(undefined8 *)((long)plVar3 + 0x44) = uVar11;
        if ((*(byte *)((long)plVar3 + 0x54) & 1) == 0) {
          *(undefined1 *)((long)plVar3 + 0x54) = 1;
        }
      }
      if (*(long *)(lVar6 + 0x28) != lStack_b8) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return plVar3;
    }
    uVar5 = (long)puVar10[2] - (long)__src;
    uVar8 = (long)uVar5 >> 2;
    if (uVar8 <= uVar9) {
      uVar8 = uVar9;
    }
    if (0x7ffffffffffffff7 < uVar5) {
      uVar8 = 0x1fffffffffffffff;
    }
    if (uVar8 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (uVar8 >> 0x3d != 0) goto LAB_00451ad8;
      __dest = (void *)FUN_00860984(uVar8 << 3);
    }
    puVar1 = (undefined8 *)((long)__dest + lVar6 * 8);
    puVar12 = puVar1 + 1;
    *puVar1 = *param_2;
    plVar3 = memcpy(__dest,__src,(long)puVar2 - (long)__src);
    *puVar10 = __dest;
    puVar10[1] = puVar12;
    puVar10[2] = (void *)((long)__dest + uVar8 * 8);
    if (__src != (void *)0x0) {
      free(__src);
      plVar3 = extraout_x0;
    }
  }
  lVar6 = param_1[2];
  puVar10[1] = puVar12;
  param_1[2] = lVar6 + 1;
  return plVar3;
}

