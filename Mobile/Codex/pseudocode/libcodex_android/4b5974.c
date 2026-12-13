// function: FUN_004b5974
// address: 0x4b5974
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b5974(undefined1 param_1 [16],float param_2,long param_3)

{
  long lVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((((*(char *)(param_3 + 0xcf) == '\x01') && (*(char *)(param_3 + 0xe8) < '\x01')) &&
      (*(char *)(param_3 + 0xe9) < '\x01')) ||
     (((*(char *)(param_3 + 0xd4) == '\x01' && (*(char *)(param_3 + 0xec) == '\0')) &&
      ('\0' < *(char *)(param_3 + 0xeb))))) {
    local_30 = *(undefined8 *)(param_3 + 0x48);
  }
  else {
    fVar4 = *(float *)(param_3 + 0x50);
    fVar2 = *(float *)(param_3 + 0x54);
    if (fVar4 == 0.0) {
      fVar4 = *(float *)(param_3 + 0x130);
      if (*(float *)(param_3 + 0x130) < *(float *)(param_3 + 0x138)) {
        fVar4 = *(float *)(param_3 + 0x138);
      }
      fVar4 = (float)(long)(fVar4 - *(float *)(param_3 + 0x128));
    }
    param_2 = fVar4;
    if (fVar2 == 0.0) {
      fVar2 = *(float *)(param_3 + 0x134);
      if (*(float *)(param_3 + 0x134) < *(float *)(param_3 + 0x13c)) {
        fVar2 = *(float *)(param_3 + 0x13c);
      }
      param_2 = *(float *)(param_3 + 300);
      fVar2 = (float)(long)(fVar2 - param_2);
    }
    local_30 = CONCAT44(fVar2,fVar4);
  }
  uVar3 = FUN_004b5bd4(param_3,&local_30,0xffffffff);
  FUN_004b5e60(param_3,CONCAT44(param_2,uVar3));
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

