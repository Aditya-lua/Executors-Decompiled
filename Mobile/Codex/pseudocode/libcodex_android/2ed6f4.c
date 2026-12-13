// function: FUN_002ed6f4
// address: 0x2ed6f4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ed6f4(void)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  code *__src;
  code *pcVar7;
  ulong *extraout_x8;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined1 *puStack_80;
  long lStack_78;
  undefined1 *puStack_70;
  code *pcStack_68;
  
  uVar4 = FUN_0085b1e0(0x18);
                    /* try { // try from 002ed70c to 002ed713 has its CatchHandler @ 002ed72c */
  FUN_0083d518(uVar4,1);
  pcVar7 = thunk_FUN_00841614;
  uVar5 = FUN_0085b3c8(uVar4,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002ed70c with catch @ 002ed72c */
  FUN_0085b2cc(uVar4);
  auVar10 = FUN_0085cbfc(uVar5);
  __src = auVar10._8_8_;
  pcStack_68 = FUN_002ed740;
  lVar3 = tpidr_el0;
  uVar8 = (long)pcVar7 - (long)__src;
  lStack_78 = *(long *)(lVar3 + 0x28);
  if (uVar8 < 0xfffffffffffffff8) {
    if (uVar8 < 0x17) {
      puVar9 = (undefined1 *)((ulong)&uStack_90 | 1);
      uStack_90 = CONCAT71(uStack_90._1_7_,(char)((int)uVar8 << 1));
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
    }
    else {
      uVar1 = 0x19;
      if ((uVar8 | 7) != 0x17) {
        uVar1 = (uVar8 | 7) + 1;
      }
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
      puVar9 = (undefined1 *)FUN_00860984(uVar1);
      uStack_90 = uVar1 | 1;
      uStack_88 = uVar8;
      puStack_80 = puVar9;
    }
    if (__src != pcVar7) {
      memcpy(puVar9,__src,uVar8);
      puVar9 = puVar9 + uVar8;
    }
    *puVar9 = 0;
    *extraout_x8 = 0;
    extraout_x8[1] = 0;
    extraout_x8[2] = 0;
    uVar8 = uStack_90 >> 1 & 0x7f;
    if ((uStack_90 & 1) != 0) {
      uVar8 = uStack_88;
    }
    if (uVar8 != 0) {
      puVar9 = puStack_80;
      if ((uStack_90 & 1) == 0) {
        puVar9 = (undefined1 *)((long)&uStack_90 + 1);
      }
      FUN_0083d5b8(&uStack_a8,puVar9);
      extraout_x8[1] = uStack_a0;
      *extraout_x8 = uStack_a8;
      extraout_x8[2] = uStack_98;
      uVar8 = (ulong)(byte)((byte)*extraout_x8 >> 1);
      if (((byte)*extraout_x8 & 1) != 0) {
        uVar8 = extraout_x8[1];
      }
      if (uVar8 == 0) {
        uVar8 = uStack_90 >> 1 & 0x7f;
        if ((uStack_90 & 1) != 0) {
          uVar8 = uStack_88;
        }
        if (uVar8 < 3) {
          plVar6 = *(long **)(auVar10._0_8_ + 0x10);
          puVar9 = (undefined1 *)((ulong)&uStack_90 | 1);
          if ((uStack_90 & 1) != 0) {
            puVar9 = puStack_80;
          }
          (**(code **)(*plVar6 + 0x20))(&uStack_a8,plVar6,puVar9,puVar9 + uVar8);
          if ((*extraout_x8 & 1) != 0) {
            free((void *)extraout_x8[2]);
          }
          extraout_x8[1] = uStack_a0;
          *extraout_x8 = uStack_a8;
          bVar2 = (byte)*extraout_x8;
          extraout_x8[2] = uStack_98;
          uVar8 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar8 = extraout_x8[1];
          }
          if ((uVar8 == 0xc) || (uVar8 == 1)) {
            if (extraout_x8 != &uStack_90) {
              if ((bVar2 & 1) == 0) {
                if ((uStack_90 & 1) == 0) {
                  extraout_x8[1] = uStack_88;
                  *extraout_x8 = uStack_90;
                  extraout_x8[2] = (ulong)puStack_80;
                }
                else {
                  FUN_0026a954(extraout_x8,puStack_80,uStack_88);
                }
              }
              else {
                uVar8 = uStack_90 >> 1 & 0x7f;
                puVar9 = (undefined1 *)((ulong)&uStack_90 | 1);
                if ((uStack_90 & 1) != 0) {
                  uVar8 = uStack_88;
                  puVar9 = puStack_80;
                }
                FUN_0026a9fc(extraout_x8,puVar9,uVar8);
              }
            }
          }
          else if ((bVar2 & 1) == 0) {
            *(undefined2 *)extraout_x8 = 0;
          }
          else {
            *(undefined1 *)extraout_x8[2] = 0;
            extraout_x8[1] = 0;
          }
        }
      }
    }
    if ((uStack_90 & 1) != 0) {
      free(puStack_80);
    }
    if (*(long *)(lVar3 + 0x28) == lStack_78) {
      return;
    }
  }
  else {
    puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
    if (*(long *)(lVar3 + 0x28) == lStack_78) {
      puStack_70 = (undefined1 *)((long)register0x00000008 + -0x20);
      uVar4 = FUN_001f3b50(&uStack_90);
      if ((*extraout_x8 & 1) != 0) goto LAB_002ed9e4;
      if ((uStack_90 & 1) != 0) goto LAB_002ed9fc;
      while (*(long *)(lVar3 + 0x28) == lStack_78) {
        while( true ) {
          FUN_0085cbfc(uVar4);
LAB_002ed9e4:
          free((void *)extraout_x8[2]);
          if ((uStack_90 & 1) == 0) break;
LAB_002ed9fc:
          free(puStack_80);
          if (*(long *)(lVar3 + 0x28) != lStack_78) goto LAB_002eda1c;
        }
      }
    }
  }
LAB_002eda1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

