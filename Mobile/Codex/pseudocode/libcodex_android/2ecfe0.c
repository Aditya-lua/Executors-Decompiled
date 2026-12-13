// function: FUN_002ecfe0
// address: 0x2ecfe0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002ed37c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_002ecfe0(long param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  byte bVar6;
  undefined8 uVar7;
  void *pvVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0xa6) == '\x01') {
    bVar5 = ((byte)*param_2 & 1) == 0;
    uVar10 = (ulong)(byte)((byte)*param_2 >> 1);
    if (!bVar5) {
      uVar10 = param_2[1];
    }
    if ((*(byte *)(param_1 + 0xa5) & 1) == 0) {
      if (uVar10 != 0) {
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          uVar1 = (ulong)(byte)((byte)*param_2 >> 1);
          if (((byte)*param_2 & 1) != 0) {
            uVar1 = param_2[1];
          }
        } while (uVar10 < uVar1);
      }
      uVar10 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar10 = param_3[1];
      }
      if (uVar10 != 0) {
        uVar10 = 0;
        do {
          uVar10 = uVar10 + 1;
          uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
          if (((byte)*param_3 & 1) != 0) {
            uVar1 = param_3[1];
          }
        } while (uVar10 < uVar1);
      }
    }
    else {
      if (uVar10 != 0) {
        uVar10 = 0;
        do {
          pbVar9 = (byte *)((long)param_2 + 1);
          if (!bVar5) {
            pbVar9 = (byte *)param_2[2];
          }
          bVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                            (*(long **)(param_1 + 0x18),pbVar9[uVar10]);
          pbVar9 = (byte *)((long)param_2 + 1);
          if ((*param_2 & 1) != 0) {
            pbVar9 = (byte *)param_2[2];
          }
          pbVar9[uVar10] = bVar6;
          uVar10 = uVar10 + 1;
          bVar5 = ((byte)*param_2 & 1) == 0;
          uVar1 = (ulong)(byte)((byte)*param_2 >> 1);
          if (!bVar5) {
            uVar1 = param_2[1];
          }
        } while (uVar10 < uVar1);
      }
      bVar5 = ((byte)*param_3 & 1) == 0;
      uVar10 = (ulong)(byte)((byte)*param_3 >> 1);
      if (!bVar5) {
        uVar10 = param_3[1];
      }
      if (uVar10 != 0) {
        uVar10 = 0;
        do {
          pbVar9 = (byte *)((long)param_3 + 1);
          if (!bVar5) {
            pbVar9 = (byte *)param_3[2];
          }
          bVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                            (*(long **)(param_1 + 0x18),pbVar9[uVar10]);
          pbVar9 = (byte *)((long)param_3 + 1);
          if ((*param_3 & 1) != 0) {
            pbVar9 = (byte *)param_3[2];
          }
          pbVar9[uVar10] = bVar6;
          uVar10 = uVar10 + 1;
          bVar5 = ((byte)*param_3 & 1) == 0;
          uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
          if (!bVar5) {
            uVar1 = param_3[1];
          }
        } while (uVar10 < uVar1);
      }
    }
    uVar10 = param_2[1];
    pbVar9 = (byte *)param_2[2];
    if (((byte)*param_2 & 1) == 0) {
      pbVar9 = (byte *)((long)param_2 + 1);
      uVar10 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    FUN_002eed3c(&local_98,param_1 + 0x10,pbVar9,pbVar9 + uVar10);
    uVar10 = param_3[1];
    pbVar9 = (byte *)param_3[2];
    if (((byte)*param_3 & 1) == 0) {
      pbVar9 = (byte *)((long)param_3 + 1);
      uVar10 = (ulong)(byte)((byte)*param_3 >> 1);
    }
                    /* try { // try from 002ed2f0 to 002ed2ff has its CatchHandler @ 002ed4f4 */
    FUN_002eed3c(&local_b0,param_1 + 0x10,pbVar9,pbVar9 + uVar10);
    local_70 = local_88;
    uStack_78 = uStack_90;
    uVar4 = local_98;
    pvVar8 = local_a0;
    uVar1 = uStack_a8;
    uVar10 = local_b0;
    uStack_90 = 0;
    local_88 = (void *)0x0;
    local_80 = local_98;
    local_58 = local_a0;
    puVar2 = *(ulong **)(param_1 + 0x60);
    uStack_60 = uStack_a8;
    local_68 = local_b0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = (void *)0x0;
    local_98 = 0;
    if (puVar2 < *(ulong **)(param_1 + 0x68)) {
      puVar2[2] = (ulong)local_70;
      puVar2[1] = uStack_78;
      *puVar2 = uVar4;
      uStack_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      puVar2[4] = uVar1;
      puVar2[3] = uVar10;
      puVar2[5] = (ulong)pvVar8;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      local_68 = 0;
      *(ulong **)(param_1 + 0x60) = puVar2 + 6;
    }
    else {
                    /* try { // try from 002ed380 to 002ed38b has its CatchHandler @ 002ed4a4 */
      uVar7 = FUN_002eef00(param_1 + 0x58,&local_80);
      *(undefined8 *)(param_1 + 0x60) = uVar7;
      if ((local_68 & 1) != 0) {
        free(local_58);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_98 & 1) != 0) {
      pvVar8 = local_88;
LAB_002ed440:
      free(pvVar8);
    }
LAB_002ed448:
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
    bVar6 = (byte)*param_2;
    uVar10 = (ulong)(bVar6 >> 1);
    if ((bVar6 & 1) != 0) {
      uVar10 = param_2[1];
    }
    if (uVar10 == 1) {
      uVar10 = (ulong)(byte)((byte)*param_3 >> 1);
      if (((byte)*param_3 & 1) != 0) {
        uVar10 = param_3[1];
      }
      if (uVar10 == 1) {
        if (*(char *)(param_1 + 0xa5) == '\x01') {
          pbVar9 = (byte *)param_2[2];
          if ((bVar6 & 1) == 0) {
            pbVar9 = (byte *)((long)param_2 + 1);
          }
          bVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                            (*(long **)(param_1 + 0x18),*pbVar9);
          pbVar9 = (byte *)param_2[2];
          if ((*param_2 & 1) == 0) {
            pbVar9 = (byte *)((long)param_2 + 1);
          }
          *pbVar9 = bVar6;
          pbVar9 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar9 = (byte *)((long)param_3 + 1);
          }
          bVar6 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
                            (*(long **)(param_1 + 0x18),*pbVar9);
          pbVar9 = (byte *)param_3[2];
          if ((*param_3 & 1) == 0) {
            pbVar9 = (byte *)((long)param_3 + 1);
          }
          *pbVar9 = bVar6;
        }
        local_70 = (void *)param_2[2];
        uStack_78 = param_2[1];
        local_80 = *param_2;
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        local_58 = (void *)param_3[2];
        uStack_60 = param_3[1];
        local_68 = *param_3;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        puVar2 = *(ulong **)(param_1 + 0x60);
        if (puVar2 < *(ulong **)(param_1 + 0x68)) {
          puVar2[2] = (ulong)local_70;
          puVar2[1] = uStack_78;
          *puVar2 = local_80;
          uStack_78 = 0;
          local_70 = (void *)0x0;
          local_80 = 0;
          puVar2[4] = uStack_60;
          puVar2[3] = local_68;
          puVar2[5] = (ulong)local_58;
          uStack_60 = 0;
          local_58 = (void *)0x0;
          local_68 = 0;
          *(ulong **)(param_1 + 0x60) = puVar2 + 6;
        }
        else {
                    /* try { // try from 002ed3b4 to 002ed3bf has its CatchHandler @ 002ed484 */
          uVar7 = FUN_002eef00(param_1 + 0x58,&local_80);
          *(undefined8 *)(param_1 + 0x60) = uVar7;
          if ((local_68 & 1) != 0) {
            free(local_58);
          }
        }
        if ((local_80 & 1) != 0) {
          pvVar8 = local_70;
          goto LAB_002ed440;
        }
        goto LAB_002ed448;
      }
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
      uVar7 = FUN_002eeeb4();
                    /* catch() { ... } // from try @ 002ed3b4 with catch @ 002ed484 */
      FUN_002eabc0(&local_80);
      if (*(long *)(lVar3 + 0x28) == local_48) {
        do {
          while( true ) {
            FUN_0085cbfc(uVar7);
            free(local_a0);
            if ((local_98 & 1) == 0) break;
            free(local_88);
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_002ed520;
          }
        } while (*(long *)(lVar3 + 0x28) == local_48);
      }
    }
  }
LAB_002ed520:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

