// function: FUN_002ed740
// address: 0x2ed740
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002ed740(ulong *param_1,long param_2,void *param_3,void *param_4)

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
                    /* try { // try from 002ed820 to 002ed827 has its CatchHandler @ 002ed9b8 */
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
                    /* try { // try from 002ed888 to 002ed893 has its CatchHandler @ 002ed9b4 */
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
                    /* try { // try from 002ed92c to 002ed953 has its CatchHandler @ 002ed9b0 */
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
                    /* catch() { ... } // from try @ 002ed92c with catch @ 002ed9b0 */
                    /* catch() { ... } // from try @ 002ed820 with catch @ 002ed9b8 */
    if ((*param_1 & 1) != 0) goto LAB_002ed9e4;
    if ((local_70 & 1) != 0) goto LAB_002ed9fc;
    while (*(long *)(lVar3 + 0x28) == local_58) {
      while( true ) {
        FUN_0085cbfc(uVar4);
LAB_002ed9e4:
        free((void *)param_1[2]);
        if ((local_70 & 1) == 0) break;
LAB_002ed9fc:
        free(local_60);
        if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_002eda1c;
      }
    }
  }
LAB_002eda1c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

