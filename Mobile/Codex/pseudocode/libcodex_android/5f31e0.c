// function: FUN_005f31e0
// address: 0x5f31e0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_005f31e0(undefined8 *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  long *plVar9;
  byte *unaff_x26;
  long lVar10;
  undefined8 uVar11;
  byte *local_98;
  byte *local_90;
  long *local_88;
  byte **ppbStack_80;
  byte **local_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar9 = param_1 + 2;
  lVar4 = *plVar9;
  pbVar7 = (byte *)*param_1;
  if ((ulong)((lVar4 - (long)pbVar7 >> 3) * -0x5555555555555555) < param_4) {
    if (pbVar7 != (byte *)0x0) {
      if (pbVar7 == (byte *)param_1[1]) {
        pbVar6 = pbVar7;
      }
      else {
        pbVar6 = (byte *)param_1[1];
        do {
          unaff_x26 = pbVar6 + -0x18;
          if ((*unaff_x26 & 1) != 0) {
            free(*(void **)(pbVar6 + -8));
          }
          pbVar6 = unaff_x26;
        } while (unaff_x26 != pbVar7);
        pbVar6 = (byte *)*param_1;
      }
      param_1[1] = pbVar7;
      free(pbVar6);
      lVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 < 0xaaaaaaaaaaaaaab) {
      uVar5 = (lVar4 >> 3) * 0x5555555555555556;
      if (uVar5 <= param_4) {
        uVar5 = param_4;
      }
      if (0x555555555555554 < (ulong)((lVar4 >> 3) * -0x5555555555555555)) {
        uVar5 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar5 < 0xaaaaaaaaaaaaaab) {
        local_98 = (byte *)FUN_00860984(uVar5 * 0x18);
        ppbStack_80 = &local_98;
        param_1[2] = local_98 + uVar5 * 0x18;
        local_78 = &local_90;
        *param_1 = local_98;
        param_1[1] = local_98;
        local_70 = 0;
        if (param_2 == param_3) {
          local_90 = local_98;
          local_88 = plVar9;
        }
        else {
          local_90 = local_98;
          local_88 = plVar9;
          do {
            while ((*param_2 & 1) == 0) {
              pbVar6 = param_2 + 0x18;
              uVar11 = *(undefined8 *)(param_2 + 8);
              uVar3 = *(undefined8 *)param_2;
              *(undefined8 *)(local_90 + 0x10) = *(undefined8 *)(param_2 + 0x10);
              pbVar7 = local_90 + 0x18;
              *(undefined8 *)(local_90 + 8) = uVar11;
              *(undefined8 *)local_90 = uVar3;
              param_2 = pbVar6;
              local_90 = pbVar7;
              if (pbVar6 == param_3) goto LAB_005f356c;
            }
                    /* try { // try from 005f3548 to 005f354b has its CatchHandler @ 005f35cc */
            FUN_0024a7cc(local_90,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
            param_2 = param_2 + 0x18;
            local_90 = local_90 + 0x18;
          } while (param_2 != param_3);
        }
LAB_005f356c:
        param_1[1] = local_90;
        goto LAB_005f3570;
      }
    }
    if (*(long *)(lVar2 + 0x28) == local_68) {
      uVar3 = FUN_002ede20(param_1);
                    /* catch() { ... } // from try @ 005f3408 with catch @ 005f35b8 */
      FUN_003db904(&local_88);
      param_1[1] = unaff_x26;
      if (*(long *)(lVar2 + 0x28) == local_68) {
        FUN_0085cbfc(uVar3);
      }
    }
    goto LAB_005f35f4;
  }
  pbVar6 = (byte *)param_1[1];
  lVar4 = (long)pbVar6 - (long)pbVar7;
  if ((ulong)((lVar4 >> 3) * -0x5555555555555555) < param_4) {
    if (pbVar6 != pbVar7) {
      lVar10 = 0;
      do {
        if (param_2 != pbVar7) {
          pbVar6 = pbVar7 + lVar10;
          pbVar8 = param_2 + lVar10;
          bVar1 = *pbVar8;
          if ((*pbVar6 & 1) == 0) {
            if ((bVar1 & 1) == 0) {
              uVar11 = *(undefined8 *)(pbVar8 + 8);
              uVar3 = *(undefined8 *)pbVar8;
              *(undefined8 *)(pbVar6 + 0x10) = *(undefined8 *)(pbVar8 + 0x10);
              *(undefined8 *)(pbVar6 + 8) = uVar11;
              *(undefined8 *)pbVar6 = uVar3;
            }
            else {
              FUN_0026a954(pbVar7 + lVar10,*(undefined8 *)(param_2 + lVar10 + 0x10),
                           *(undefined8 *)(param_2 + lVar10 + 8));
            }
          }
          else {
            uVar5 = *(ulong *)(param_2 + lVar10 + 8);
            pbVar6 = *(byte **)(param_2 + lVar10 + 0x10);
            if ((bVar1 & 1) == 0) {
              pbVar6 = param_2 + lVar10 + 1;
              uVar5 = (ulong)(bVar1 >> 1);
            }
            FUN_0026a9fc(pbVar7 + lVar10,pbVar6,uVar5);
          }
        }
        lVar10 = lVar10 + 0x18;
      } while (lVar4 != lVar10);
      pbVar6 = (byte *)param_1[1];
    }
    ppbStack_80 = &local_98;
    local_78 = &local_90;
    local_70 = 0;
    local_98 = pbVar6;
    local_90 = pbVar6;
    local_88 = plVar9;
    if (param_2 + lVar4 != param_3) {
      pbVar7 = param_2 + lVar4;
      do {
        while ((*pbVar7 & 1) == 0) {
          pbVar8 = pbVar7 + 0x18;
          uVar11 = *(undefined8 *)(pbVar7 + 8);
          uVar3 = *(undefined8 *)pbVar7;
          *(undefined8 *)(local_90 + 0x10) = *(undefined8 *)(pbVar7 + 0x10);
          pbVar6 = local_90 + 0x18;
          *(undefined8 *)(local_90 + 8) = uVar11;
          *(undefined8 *)local_90 = uVar3;
          pbVar7 = pbVar8;
          local_90 = pbVar6;
          if (pbVar8 == param_3) goto LAB_005f3424;
        }
                    /* try { // try from 005f3408 to 005f340b has its CatchHandler @ 005f35b8 */
        FUN_0024a7cc(local_90,*(undefined8 *)(pbVar7 + 0x10),*(undefined8 *)(pbVar7 + 8));
        pbVar7 = pbVar7 + 0x18;
        local_90 = local_90 + 0x18;
      } while (pbVar7 != param_3);
    }
LAB_005f3424:
    param_1[1] = local_90;
  }
  else {
    if (param_2 == param_3) {
      if (pbVar7 != pbVar6) goto LAB_005f3440;
    }
    else {
      do {
        if (param_2 != pbVar7) {
          bVar1 = *param_2;
          if ((*pbVar7 & 1) == 0) {
            if ((bVar1 & 1) == 0) {
              uVar11 = *(undefined8 *)(param_2 + 8);
              uVar3 = *(undefined8 *)param_2;
              *(undefined8 *)(pbVar7 + 0x10) = *(undefined8 *)(param_2 + 0x10);
              *(undefined8 *)(pbVar7 + 8) = uVar11;
              *(undefined8 *)pbVar7 = uVar3;
            }
            else {
              FUN_0026a954(pbVar7,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
            }
          }
          else {
            uVar5 = *(ulong *)(param_2 + 8);
            pbVar6 = *(byte **)(param_2 + 0x10);
            if ((bVar1 & 1) == 0) {
              pbVar6 = param_2 + 1;
              uVar5 = (ulong)(bVar1 >> 1);
            }
            FUN_0026a9fc(pbVar7,pbVar6,uVar5);
          }
        }
        param_2 = param_2 + 0x18;
        pbVar7 = pbVar7 + 0x18;
      } while (param_2 != param_3);
      pbVar6 = (byte *)param_1[1];
      if (pbVar7 != pbVar6) {
LAB_005f3440:
        do {
          pbVar8 = pbVar6 + -0x18;
          if ((*pbVar8 & 1) != 0) {
            free(*(void **)(pbVar6 + -8));
          }
          pbVar6 = pbVar8;
        } while (pbVar8 != pbVar7);
      }
    }
    param_1[1] = pbVar7;
  }
LAB_005f3570:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_005f35f4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

