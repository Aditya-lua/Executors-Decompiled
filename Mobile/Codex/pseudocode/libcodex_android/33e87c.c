// function: FUN_0033e87c
// address: 0x33e87c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033e87c(long param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  __pid_t _Var6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 local_a0;
  ulong local_98;
  ulong local_90;
  long local_88;
  undefined8 local_80;
  ulong *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_78 = &local_90;
  local_90 = 0;
  uStack_70 = 8;
  local_80 = 8;
  local_88 = param_1;
  _Var6 = getpid();
  lVar7 = process_vm_readv(_Var6,&local_78,1,&local_88,1,0);
  if (lVar7 == 8) {
    local_98 = 0;
    if ((local_90 & 1) == 0) {
      local_98 = param_1 + 1;
      uVar9 = local_90 >> 1 & 0x7f;
joined_r0x0033e9a8:
      if (0xffffffffffffffcf < uVar9 - 0x31) {
        if ((*param_2 & 1) == 0) {
          param_2[0] = 0;
          param_2[1] = 0;
        }
        else {
          **(undefined1 **)(param_2 + 0x10) = 0;
          param_2[8] = 0;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          param_2[0xe] = 0;
          param_2[0xf] = 0;
        }
        uVar10 = 0;
        do {
          local_a0 = 0;
          uStack_70 = 8;
          local_88 = uVar10 + local_98;
          local_80 = 8;
          local_78 = &local_a0;
          _Var6 = getpid();
          lVar7 = process_vm_readv(_Var6,&local_78,1,&local_88,1,0);
          if (lVar7 != 8) goto LAB_0033eaf4;
          FUN_0081c344(param_2,local_a0 & 0xff);
          if (uVar9 - 1 != uVar10) {
            FUN_0081c344(param_2,local_a0._1_1_);
            if (uVar9 - 2 != uVar10) {
              FUN_0081c344(param_2,local_a0._2_1_);
              if (uVar9 - 3 != uVar10) {
                FUN_0081c344(param_2,local_a0._3_1_);
                if (uVar9 - 4 != uVar10) {
                  FUN_0081c344(param_2,local_a0._4_1_);
                  if (uVar9 - 5 != uVar10) {
                    FUN_0081c344(param_2,local_a0._5_1_);
                    if (uVar9 - 6 != uVar10) {
                      FUN_0081c344(param_2,local_a0._6_1_);
                      if (uVar9 - 7 != uVar10) {
                        FUN_0081c344(param_2,local_a0._7_1_);
                      }
                    }
                  }
                }
              }
            }
          }
          uVar10 = uVar10 + 8;
        } while (uVar10 < uVar9);
        bVar1 = *param_2;
        pbVar8 = *(byte **)(param_2 + 0x10);
        if ((bVar1 & 1) == 0) {
          pbVar8 = param_2 + 1;
        }
        if ((*pbVar8 == 0x5f) || ((*pbVar8 | 0x20) - 0x61 < 0x1a)) {
          uVar9 = (ulong)(bVar1 >> 1);
          if ((bVar1 & 1) != 0) {
            uVar9 = *(ulong *)(param_2 + 8);
          }
          if (uVar9 == 0) {
            bVar3 = true;
          }
          else {
            do {
              uVar9 = uVar9 - 1;
              bVar1 = *pbVar8;
              bVar4 = bVar1 - 0x30 < 10;
              bVar5 = (bVar1 | 0x20) - 0x61 < 0x1a;
              bVar3 = (bVar4 || bVar5) || bVar1 == 0x5f;
              pbVar8 = pbVar8 + 1;
            } while (((bVar4 || bVar5) || bVar1 == 0x5f) && uVar9 != 0);
          }
          goto LAB_0033eaf8;
        }
      }
    }
    else {
      local_a0 = 0;
      uStack_70 = 8;
      local_88 = param_1 + 8;
      local_80 = 8;
      local_78 = &local_a0;
      _Var6 = getpid();
      lVar7 = process_vm_readv(_Var6,&local_78,1,&local_88,1,0);
      if (lVar7 == 8) {
        local_78 = &local_98;
        uStack_70 = 8;
        local_88 = param_1 + 0x10;
        local_80 = 8;
        _Var6 = getpid();
        lVar7 = process_vm_readv(_Var6,&local_78,1,&local_88,1,0);
        if ((lVar7 == 8) && (uVar9 = local_a0, 0xffff < local_98)) goto joined_r0x0033e9a8;
      }
    }
  }
LAB_0033eaf4:
  bVar3 = false;
LAB_0033eaf8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

