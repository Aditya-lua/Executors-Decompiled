// function: FUN_002de678
// address: 0x2de678
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_002de678(undefined8 *param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 local_60;
  byte *local_58;
  byte *pbStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (param_2 != 0) {
    do {
      lVar4 = FUN_00421b98(param_2);
      if (0 < *(int *)(param_2 + 0x34)) {
        local_58 = (byte *)0x0;
        pbStack_50 = (byte *)0x0;
        local_60 = 0;
        FUN_00421b38(param_2,&pbStack_50,&local_58,(long)&local_60 + 4,&local_60);
        pbVar7 = local_58;
        for (pbVar8 = pbStack_50; pbVar8 != pbVar7; pbVar8 = pbVar8 + (int)local_60) {
          bVar1 = pbVar8[1];
          uVar9 = (uint)bVar1;
          if ((uVar9 != 0) &&
             (((0xfffffffd < uVar9 - 9 ||
               ((*(uint *)*param_1 == uVar9 &&
                ((uVar9 != 9 ||
                 (((*(long *)(pbVar8 + 0x50) != 0 && (*(long *)(pbVar8 + 0x70) != 0)) &&
                  (*(long *)(pbVar8 + 0x78) != 0)))))))) &&
              (((pbVar8 != *(byte **)param_1[1] && (pbVar8 != *(byte **)param_1[2])) &&
               ((*(byte *)(*(long *)param_1[3] + 0x44) & 3 ^ *pbVar8 & 0xb) != 3)))))) {
            iVar2 = *(int *)param_1[4];
            lVar6 = *(long *)param_1[5];
            *(int *)param_1[4] = iVar2 + 1;
            if (iVar2 < *(int *)(lVar6 + 8)) {
              puVar5 = (undefined8 *)(*(long *)(lVar6 + 0x20) + (long)iVar2 * 0x10);
            }
            else {
              puVar5 = (undefined8 *)FUN_00425504(*(undefined8 *)param_1[6]);
            }
            *puVar5 = pbVar8;
            *(uint *)((long)puVar5 + 0xc) = (uint)bVar1;
            pbVar7 = local_58;
          }
        }
      }
      param_2 = lVar4;
    } while (lVar4 != 0);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

