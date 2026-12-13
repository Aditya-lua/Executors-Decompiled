// function: FUN_00513708
// address: 0x513708
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00513708(int *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  FILE *param0;
  undefined1 auVar4 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00884388 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884388), iVar2 != 0)) {
    auVar4 = FUN_005139d0();
    DAT_00884398 = auVar4._0_8_;
    DAT_008843a0 = auVar4._8_4_;
    DAT_008843a4 = auVar4[0xc];
    FUN_008410b0(&DAT_00884388);
  }
  mkdir((char *)&DAT_00884398,0x1fd);
  if (((DAT_00884390 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884390), iVar2 != 0)) {
    uStack_58 = 0xa99f83d9938097a1;
    local_60 = 0xd9928497959285d9;
    uStack_48 = 0xf6869b82d8859395;
    uStack_50 = 0x9893849390938486;
    FUN_00513aa0(&DAT_008843c5,&local_60);
    FUN_008410b0(&DAT_00884390);
  }
  param0 = fopen(&DAT_008843c5,"wb");
  iVar2 = 0;
  if (param0 != (FILE *)0x0) {
    fprintf(param0,"3 %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d\n",*param_1,param_1[1],
            param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],
            param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf],
            param_1[0x10],param_1[0x11]);
    iVar2 = fflush(param0);
    if (iVar2 == 0) {
      iVar2 = fileno(param0);
      iVar2 = fsync(iVar2);
      iVar3 = fclose(param0);
      if (iVar3 == 0 && iVar2 == 0) {
        if (((DAT_00884378 & 1) == 0) && (iVar2 = FUN_00840f6c(&DAT_00884378), iVar2 != 0)) {
          uStack_58 = 0xf4c2de84ceddcafc;
          local_60 = 0x84cfd9cac8cfd884;
          uStack_48 = 0xabdfd3df85d8cec8;
          uStack_50 = 0xc5ced9cecdced9db;
          FUN_00513918(&DAT_008843a5,&local_60);
          FUN_008410b0(&DAT_00884378);
        }
        iVar2 = rename(&DAT_008843c5,&DAT_008843a5);
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
        goto LAB_00513870;
      }
    }
    else {
      fclose(param0);
    }
    iVar2 = remove(&DAT_008843c5);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00513870:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}

