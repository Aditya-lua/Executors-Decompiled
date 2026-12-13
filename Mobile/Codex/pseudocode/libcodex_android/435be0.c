// function: FUN_00435be0
// address: 0x435be0
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00435be0(long param_1,byte **param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  byte **ppbVar3;
  undefined8 *puVar4;
  double *pdVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  undefined8 uVar9;
  byte *local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(int *)((long)param_2 + 0xc) == 6) {
    pbVar7 = *param_2;
    ppbVar3 = (byte **)FUN_004243b0(pbVar7,param_3);
    if (((*(int *)((long)ppbVar3 + 0xc) == 0) && (lVar6 = *(long *)(pbVar7 + 0x10), lVar6 != 0)) &&
       ((*(byte *)(lVar6 + 6) >> 1 & 1) == 0)) {
      if ((*(byte *)(lVar6 + 4) >> 1 & 1) == 0) {
        puVar4 = (undefined8 *)
                 FUN_00426470(lVar6,1,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3a0));
        if (puVar4 == (undefined8 *)0x0) goto LAB_00435c3c;
      }
      else {
        puVar4 = (undefined8 *)(*(long *)(lVar6 + 0x20) + -0x20);
      }
LAB_00435cf4:
      if (*(int *)((long)puVar4 + 0xc) != 7) {
        iVar8 = 99;
        uStack_68 = puVar4[1];
        local_70 = (byte *)*puVar4;
        do {
          pbVar7 = local_70;
          if (uStack_68._4_4_ == 6) {
            ppbVar3 = (byte **)FUN_004243b0(local_70,param_3);
            if (((*(int *)((long)ppbVar3 + 0xc) != 0) ||
                (lVar6 = *(long *)(pbVar7 + 0x10), lVar6 == 0)) ||
               ((*(byte *)(lVar6 + 6) >> 1 & 1) != 0)) goto LAB_00435c3c;
            if ((*(byte *)(lVar6 + 4) >> 1 & 1) == 0) {
              puVar4 = (undefined8 *)
                       FUN_00426470(lVar6,1,*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x3a0));
              param_2 = ppbVar3;
              if (puVar4 != (undefined8 *)0x0) goto LAB_00435da8;
              goto LAB_00435c3c;
            }
            puVar4 = (undefined8 *)(*(long *)(lVar6 + 0x20) + -0x20);
            iVar1 = *(int *)(*(long *)(lVar6 + 0x20) + -0x14);
          }
          else {
            if ((uStack_68._4_4_ == 0xc) && (DAT_00882a80 != 0)) {
              param_2 = &local_70;
              goto LAB_00435e70;
            }
            puVar4 = (undefined8 *)FUN_004264c4(param_1,&local_70,1);
            ppbVar3 = &local_70;
            param_2 = &local_70;
            if (*(int *)((long)puVar4 + 0xc) == 0) goto LAB_00435f0c;
LAB_00435da8:
            iVar1 = *(int *)((long)puVar4 + 0xc);
            param_2 = ppbVar3;
          }
          if (iVar1 == 7) {
            param_2 = &local_70;
            goto LAB_00435de0;
          }
          iVar8 = iVar8 + -1;
          uStack_68 = puVar4[1];
          local_70 = (byte *)*puVar4;
        } while (iVar8 != 0);
        if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00435f64;
        FUN_0041b234(param_1,"\'__newindex\' chain too long; possible loop");
        goto LAB_00435f0c;
      }
LAB_00435de0:
      FUN_00435f68(param_1,puVar4,param_2,param_3,param_4);
    }
    else {
LAB_00435c3c:
      if (pbVar7[4] != 0) goto LAB_00435f2c;
      pbVar7[6] = 0;
      if (ppbVar3 == (byte **)DAT_008822d0) {
        ppbVar3 = (byte **)FUN_00424850(param_1,pbVar7,param_3);
      }
      *(int *)(param_1 + 0x1c) = (int)((ulong)((long)ppbVar3 - *(long *)(pbVar7 + 0x18)) >> 5);
      uVar9 = *param_4;
      ppbVar3[1] = (byte *)param_4[1];
      *ppbVar3 = (byte *)uVar9;
      if (((4 < *(int *)((long)param_4 + 0xc)) && (*(int *)((long)param_4 + 0xc) != 0x7f)) &&
         (((*pbVar7 >> 2 & 1) != 0 && ((*(byte *)*param_4 & 3) != 0)))) {
        FUN_0041f084(param_1,pbVar7);
      }
    }
LAB_00435df4:
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    if ((*(int *)((long)param_2 + 0xc) == 0xc) && ((DAT_00882a80 & 1) != 0)) {
LAB_00435e70:
      pbVar7 = *param_2;
      pdVar5 = (double *)FUN_004243b0(*(undefined8 *)(*(long *)(pbVar7 + 0x10) + 0x38),param_3);
      if (*(int *)((long)pdVar5 + 0xc) != 0) {
        if ((uint)(int)*pdVar5 < *(uint *)(*(long *)(pbVar7 + 0x10) + 0x58)) {
          uVar9 = *param_4;
          puVar4 = (undefined8 *)(*(long *)(pbVar7 + 0x20) + (ulong)(uint)(int)*pdVar5 * 0x10);
          puVar4[1] = param_4[1];
          *puVar4 = uVar9;
          if (((4 < *(int *)((long)param_4 + 0xc)) && (*(int *)((long)param_4 + 0xc) != 0x7f)) &&
             (((*pbVar7 >> 2 & 1) != 0 && ((*(byte *)*param_4 & 3) != 0)))) {
            FUN_0041ee64(param_1,pbVar7);
          }
          goto LAB_00435df4;
        }
        goto LAB_00435f0c;
      }
    }
    else {
      puVar4 = (undefined8 *)FUN_004264c4(param_1,param_2,1);
      if (*(int *)((long)puVar4 + 0xc) != 0) goto LAB_00435cf4;
LAB_00435f0c:
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00435f64;
      FUN_0041b4f8(param_1,param_2,param_3);
LAB_00435f2c:
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00435f64;
      FUN_0041b610(param_1);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      FUN_0041b574(param_1,param_2,param_3);
    }
  }
LAB_00435f64:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

