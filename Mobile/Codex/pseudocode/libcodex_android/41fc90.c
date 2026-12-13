// function: FUN_0041fc90
// address: 0x41fc90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041fc90(long param_1,undefined8 param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  int local_60;
  int local_5c;
  byte *local_58;
  uint local_50;
  undefined4 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_00421b38(param_2,&local_50,&local_58,&local_5c,&local_60);
  pbVar4 = (byte *)CONCAT44(uStack_4c,local_50);
  pbVar5 = pbVar4;
  if (pbVar4 != local_58) {
    bVar1 = *(byte *)(*(long *)(param_1 + 0x48) + 0x44);
    do {
      if (pbVar5[1] != 0) {
        if ((byte)((*pbVar5 ^ 3) & (bVar1 ^ 3)) == 0) {
          FUN_0041f170(param_1,pbVar5,param_2);
          local_5c = local_5c + -1;
          if (local_5c == 0) {
            iVar2 = 0;
            if (local_60 != 0) {
              iVar2 = (int)((int)pbVar5 - local_50) / local_60;
            }
            iVar2 = iVar2 + 1;
            goto LAB_0041fd7c;
          }
        }
        else {
          *pbVar5 = *pbVar5 & 0xf8 | bVar1 & 3;
        }
      }
      pbVar5 = pbVar5 + local_60;
    } while (pbVar5 != local_58);
    pbVar4 = (byte *)(ulong)local_50;
  }
  iVar2 = 0;
  if (local_60 != 0) {
    iVar2 = ((int)pbVar5 - (int)pbVar4) / local_60;
  }
LAB_0041fd7c:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

