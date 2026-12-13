// function: FUN_0033b838
// address: 0x33b838
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033b838(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  __pid_t _Var5;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_58;
  byte *local_50;
  byte *local_48;
  undefined8 uStack_40;
  byte **local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_38 = &local_50;
  uStack_30 = 8;
  local_48 = (byte *)(param_1 + 0x70);
  local_58 = (byte *)0x0;
  local_50 = (byte *)0x0;
  uStack_40 = 8;
  _Var5 = getpid();
  lVar6 = process_vm_readv(_Var5,&local_38,1,&local_48,1,0);
  pbVar7 = (byte *)0x0;
  if (lVar6 == 8) {
    pbVar8 = (byte *)0x0;
    if ((byte *)0xffff < local_50) {
      local_38 = &local_58;
      local_48 = local_50 + 8;
      uStack_30 = 8;
      uStack_40 = 8;
      _Var5 = getpid();
      lVar6 = process_vm_readv(_Var5,&local_38,1,&local_48,1,0);
      pbVar7 = (byte *)0x0;
      if (lVar6 != 8) goto LAB_0033b91c;
      pbVar8 = (byte *)0x0;
      if ((byte *)0xffff < local_58) {
        bVar3 = *local_58;
        if ((bVar3 & 1) == 0) {
          if (bVar3 < 0x2d) {
            pbVar8 = (byte *)(ulong)(bVar3 >> 1);
            pbVar7 = local_58 + 1;
            if (*(long *)(lVar4 + 0x28) == local_28) {
              return;
            }
          }
          else {
            pbVar7 = (byte *)0x0;
            pbVar8 = (byte *)0x0;
            if (*(long *)(lVar4 + 0x28) == local_28) {
              return;
            }
          }
          goto LAB_0033b930;
        }
        pbVar1 = *(byte **)(local_58 + 8);
        pbVar2 = *(byte **)(local_58 + 0x10);
        pbVar7 = (byte *)0x0;
        if (pbVar2 != (byte *)0x0 && pbVar1 < (byte *)0x1001) {
          pbVar7 = pbVar2;
        }
        pbVar8 = (byte *)0x0;
        if (pbVar2 != (byte *)0x0 && pbVar1 < (byte *)0x1001) {
          pbVar8 = pbVar1;
        }
      }
    }
    if (*(long *)(lVar4 + 0x28) == local_28) {
      return;
    }
  }
  else {
LAB_0033b91c:
    pbVar7 = (byte *)0x0;
    pbVar8 = pbVar7;
    if (*(long *)(lVar4 + 0x28) == local_28) {
      return;
    }
  }
LAB_0033b930:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pbVar7,pbVar8);
}

