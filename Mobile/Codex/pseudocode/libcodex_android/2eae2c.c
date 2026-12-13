// function: FUN_002eae2c
// address: 0x2eae2c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002eae2c(ulong *param_1,long param_2,void *param_3,void *param_4)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  undefined8 local_70;
  ulong uStack_68;
  undefined1 *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  uVar5 = (long)param_4 - (long)param_3;
  local_58 = *(long *)(lVar3 + 0x28);
  if (uVar5 < 0xfffffffffffffff8) {
    if (uVar5 < 0x17) {
      puVar6 = (undefined1 *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)uVar5 << 1));
    }
    else {
      uVar1 = 0x19;
      if ((uVar5 | 7) != 0x17) {
        uVar1 = (uVar5 | 7) + 1;
      }
      puVar6 = (undefined1 *)FUN_00860984(uVar1);
      local_70 = uVar1 | 1;
      uStack_68 = uVar5;
      local_60 = puVar6;
    }
    if (param_3 != param_4) {
      memcpy(puVar6,param_3,uVar5);
      puVar6 = puVar6 + uVar5;
    }
    *puVar6 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      uVar5 = uStack_68;
    }
    if (uVar5 != 0) {
      puVar6 = local_60;
      if ((local_70 & 1) == 0) {
        puVar6 = (undefined1 *)((long)&local_70 + 1);
      }
                    /* try { // try from 002eaf0c to 002eaf13 has its CatchHandler @ 002eb0a4 */
      FUN_0083d5b8(&local_88,puVar6);
      param_1[1] = uStack_80;
      *param_1 = local_88;
      param_1[2] = local_78;
      uVar5 = (ulong)(byte)((byte)*param_1 >> 1);
      if (((byte)*param_1 & 1) != 0) {
        uVar5 = param_1[1];
      }
      if (uVar5 == 0) {
        uVar5 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          uVar5 = uStack_68;
        }
        if (uVar5 < 3) {
          puVar6 = (undefined1 *)((ulong)&local_70 | 1);
          if ((local_70 & 1) != 0) {
            puVar6 = local_60;
          }
                    /* try { // try from 002eaf74 to 002eaf7f has its CatchHandler @ 002eb0a0 */
          (**(code **)(**(long **)(param_2 + 0x10) + 0x20))
                    (&local_88,*(long **)(param_2 + 0x10),puVar6,puVar6 + uVar5);
          if ((*param_1 & 1) != 0) {
            free((void *)param_1[2]);
          }
          param_1[1] = uStack_80;
          *param_1 = local_88;
          bVar2 = (byte)*param_1;
          param_1[2] = local_78;
          uVar5 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            uVar5 = param_1[1];
          }
          if ((uVar5 == 0xc) || (uVar5 == 1)) {
            if (param_1 != &local_70) {
              if ((bVar2 & 1) == 0) {
                if ((local_70 & 1) == 0) {
                  param_1[1] = uStack_68;
                  *param_1 = local_70;
                  param_1[2] = (ulong)local_60;
                }
                else {
                  FUN_0026a954(param_1,local_60,uStack_68);
                }
              }
              else {
                uVar5 = local_70 >> 1 & 0x7f;
                puVar6 = (undefined1 *)((ulong)&local_70 | 1);
                if ((local_70 & 1) != 0) {
                  uVar5 = uStack_68;
                  puVar6 = local_60;
                }
                    /* try { // try from 002eb018 to 002eb03f has its CatchHandler @ 002eb09c */
                FUN_0026a9fc(param_1,puVar6,uVar5);
              }
            }
          }
          else if ((bVar2 & 1) == 0) {
            *(undefined2 *)param_1 = 0;
          }
          else {
            *(undefined1 *)param_1[2] = 0;
            param_1[1] = 0;
          }
        }
      }
    }
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    if (*(long *)(lVar3 + 0x28) == local_58) {
      return;
    }
  }
  else if (*(long *)(lVar3 + 0x28) == local_58) {
    uVar4 = FUN_001f3b50(&local_70);
                    /* catch() { ... } // from try @ 002eb018 with catch @ 002eb09c */
                    /* catch() { ... } // from try @ 002eaf0c with catch @ 002eb0a4 */
    if ((*param_1 & 1) != 0) goto LAB_002eb0d0;
    if ((local_70 & 1) != 0) goto LAB_002eb0e8;
    while (*(long *)(lVar3 + 0x28) == local_58) {
      while( true ) {
        FUN_0085cbfc(uVar4);
LAB_002eb0d0:
        free((void *)param_1[2]);
        if ((local_70 & 1) == 0) break;
LAB_002eb0e8:
        free(local_60);
        if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_002eb108;
      }
    }
  }
LAB_002eb108:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

