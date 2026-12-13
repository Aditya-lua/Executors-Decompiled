// function: FUN_0031c4c8
// address: 0x31c4c8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0031c4c8(undefined8 param_1,byte *param_2,long param_3)

{
  byte bVar1;
  long lVar2;
  size_t sVar3;
  byte *pbVar4;
  char acStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_0081c344(param_1,0x22);
  do {
    while( true ) {
      if (param_3 == 0) {
        FUN_0081c344(param_1,0x22);
        if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      pbVar4 = param_2 + 1;
      bVar1 = *param_2;
      param_2 = pbVar4;
      if (0xb < bVar1) break;
      if (bVar1 == 8) {
        FUN_0081c200(param_1,&DAT_001567aa,2);
        param_3 = param_3 + -1;
      }
      else {
        if (bVar1 == 9) {
          FUN_0081c200(param_1,&DAT_001578b4,2);
        }
        else {
          if (bVar1 != 10) goto LAB_0031c5fc;
          FUN_0081c200(param_1,&DAT_001588b7,2);
        }
joined_r0x0031c68c:
        param_3 = param_3 + -1;
      }
    }
    if (bVar1 < 0x22) {
      if (bVar1 == 0xc) {
        FUN_0081c200(param_1,&DAT_00155826,2);
      }
      else if (bVar1 == 0xd) {
        FUN_0081c200(param_1,&DAT_0015088b,2);
      }
      else {
LAB_0031c5fc:
        if (bVar1 < 0x20) {
          FUN_0031c424(acStack_70,8,8,"\\u%04x");
          sVar3 = strlen(acStack_70);
          FUN_0081c200(param_1,acStack_70,sVar3);
        }
        else {
          FUN_0081c344(param_1,bVar1);
        }
      }
      goto joined_r0x0031c68c;
    }
    if (bVar1 != 0x5c) {
      if (bVar1 != 0x22) goto LAB_0031c5fc;
      FUN_0081c200(param_1,&DAT_0015188b,2);
      goto joined_r0x0031c68c;
    }
    FUN_0081c200(param_1,&DAT_0014ec7a,2);
    param_3 = param_3 + -1;
  } while( true );
}

