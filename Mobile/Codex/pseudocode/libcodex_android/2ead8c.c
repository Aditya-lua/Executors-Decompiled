// function: FUN_002ead8c
// address: 0x2ead8c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ead8c(ulong *param_1,ulong param_2,void *param_3)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *__src;
  ulong *extraout_x8;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined1 *puStack_90;
  long lStack_88;
  undefined1 *puStack_80;
  code *pcStack_78;
  
  if (param_2 < 0xfffffffffffffff8) {
    if (param_2 < 0x17) {
      puVar6 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)param_2 << 1);
      if (param_2 == 0) {
        *puVar6 = 0;
        return;
      }
    }
    else {
      uVar7 = 0x19;
      if ((param_2 | 7) != 0x17) {
        uVar7 = (param_2 | 7) + 1;
      }
      puVar6 = (undefined1 *)FUN_00860984(uVar7);
      param_1[1] = param_2;
      param_1[2] = (ulong)puVar6;
      *param_1 = uVar7 | 1;
    }
    memset(puVar6,(int)param_3,param_2);
    puVar6[param_2] = 0;
    return;
  }
  auVar8 = FUN_001f3b50(param_1);
  __src = auVar8._8_8_;
  pcStack_78 = FUN_002eae2c;
  lVar3 = tpidr_el0;
  uVar7 = (long)param_3 - (long)__src;
  lStack_88 = *(long *)(lVar3 + 0x28);
  if (uVar7 < 0xfffffffffffffff8) {
    if (uVar7 < 0x17) {
      puVar6 = (undefined1 *)((ulong)&uStack_a0 | 1);
      uStack_a0 = CONCAT71(uStack_a0._1_7_,(char)((int)uVar7 << 1));
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
    }
    else {
      uVar1 = 0x19;
      if ((uVar7 | 7) != 0x17) {
        uVar1 = (uVar7 | 7) + 1;
      }
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      puVar6 = (undefined1 *)FUN_00860984(uVar1);
      uStack_a0 = uVar1 | 1;
      uStack_98 = uVar7;
      puStack_90 = puVar6;
    }
    if (__src != param_3) {
      memcpy(puVar6,__src,uVar7);
      puVar6 = puVar6 + uVar7;
    }
    *puVar6 = 0;
    *extraout_x8 = 0;
    extraout_x8[1] = 0;
    extraout_x8[2] = 0;
    uVar7 = uStack_a0 >> 1 & 0x7f;
    if ((uStack_a0 & 1) != 0) {
      uVar7 = uStack_98;
    }
    if (uVar7 != 0) {
      puVar6 = puStack_90;
      if ((uStack_a0 & 1) == 0) {
        puVar6 = (undefined1 *)((long)&uStack_a0 + 1);
      }
      FUN_0083d5b8(&uStack_b8,puVar6);
      extraout_x8[1] = uStack_b0;
      *extraout_x8 = uStack_b8;
      extraout_x8[2] = uStack_a8;
      uVar7 = (ulong)(byte)((byte)*extraout_x8 >> 1);
      if (((byte)*extraout_x8 & 1) != 0) {
        uVar7 = extraout_x8[1];
      }
      if (uVar7 == 0) {
        uVar7 = uStack_a0 >> 1 & 0x7f;
        if ((uStack_a0 & 1) != 0) {
          uVar7 = uStack_98;
        }
        if (uVar7 < 3) {
          plVar4 = *(long **)(auVar8._0_8_ + 0x10);
          puVar6 = (undefined1 *)((ulong)&uStack_a0 | 1);
          if ((uStack_a0 & 1) != 0) {
            puVar6 = puStack_90;
          }
          (**(code **)(*plVar4 + 0x20))(&uStack_b8,plVar4,puVar6,puVar6 + uVar7);
          if ((*extraout_x8 & 1) != 0) {
            free((void *)extraout_x8[2]);
          }
          extraout_x8[1] = uStack_b0;
          *extraout_x8 = uStack_b8;
          bVar2 = (byte)*extraout_x8;
          extraout_x8[2] = uStack_a8;
          uVar7 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar7 = extraout_x8[1];
          }
          if ((uVar7 == 0xc) || (uVar7 == 1)) {
            if (extraout_x8 != &uStack_a0) {
              if ((bVar2 & 1) == 0) {
                if ((uStack_a0 & 1) == 0) {
                  extraout_x8[1] = uStack_98;
                  *extraout_x8 = uStack_a0;
                  extraout_x8[2] = (ulong)puStack_90;
                }
                else {
                  FUN_0026a954(extraout_x8,puStack_90,uStack_98);
                }
              }
              else {
                uVar7 = uStack_a0 >> 1 & 0x7f;
                puVar6 = (undefined1 *)((ulong)&uStack_a0 | 1);
                if ((uStack_a0 & 1) != 0) {
                  uVar7 = uStack_98;
                  puVar6 = puStack_90;
                }
                FUN_0026a9fc(extraout_x8,puVar6,uVar7);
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
    if ((uStack_a0 & 1) != 0) {
      free(puStack_90);
    }
    if (*(long *)(lVar3 + 0x28) == lStack_88) {
      return;
    }
  }
  else {
    puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
    if (*(long *)(lVar3 + 0x28) == lStack_88) {
      puStack_80 = (undefined1 *)((long)register0x00000008 + -0x30);
      uVar5 = FUN_001f3b50(&uStack_a0);
      if ((*extraout_x8 & 1) != 0) goto LAB_002eb0d0;
      if ((uStack_a0 & 1) != 0) goto LAB_002eb0e8;
      while (*(long *)(lVar3 + 0x28) == lStack_88) {
        while( true ) {
          FUN_0085cbfc(uVar5);
LAB_002eb0d0:
          free((void *)extraout_x8[2]);
          if ((uStack_a0 & 1) == 0) break;
LAB_002eb0e8:
          free(puStack_90);
          if (*(long *)(lVar3 + 0x28) != lStack_88) goto LAB_002eb108;
        }
      }
    }
  }
LAB_002eb108:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

