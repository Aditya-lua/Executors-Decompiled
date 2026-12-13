// function: FUN_00816e3c
// address: 0x816e3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00816e3c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = *param_2;
  bVar2 = *param_1;
  bVar3 = *param_3;
  if (bVar1 < bVar2) {
    if (bVar3 < bVar1) {
      *param_1 = bVar3;
    }
    else {
      *param_1 = bVar1;
      *param_2 = bVar2;
      bVar3 = *param_3;
      if (bVar2 <= bVar3) goto LAB_00816ebc;
      *param_2 = bVar3;
    }
    *param_3 = bVar2;
    bVar3 = bVar2;
  }
  else if (bVar3 < bVar1) {
    *param_2 = bVar3;
    *param_3 = bVar1;
    bVar2 = *param_1;
    bVar3 = bVar1;
    if (*param_2 < bVar2) {
      *param_1 = *param_2;
      *param_2 = bVar2;
      bVar3 = *param_3;
    }
  }
LAB_00816ebc:
  if (*param_4 < bVar3) {
    *param_3 = *param_4;
    *param_4 = bVar3;
    bVar1 = *param_2;
    if (*param_3 < bVar1) {
      *param_2 = *param_3;
      *param_3 = bVar1;
      bVar1 = *param_1;
      if (*param_2 < bVar1) {
        *param_1 = *param_2;
        *param_2 = bVar1;
      }
    }
  }
  bVar1 = *param_4;
  if (*param_5 < bVar1) {
    *param_4 = *param_5;
    *param_5 = bVar1;
    bVar1 = *param_3;
    if (*param_4 < bVar1) {
      *param_3 = *param_4;
      *param_4 = bVar1;
      bVar1 = *param_2;
      if (*param_3 < bVar1) {
        *param_2 = *param_3;
        *param_3 = bVar1;
        bVar1 = *param_1;
        if (*param_2 < bVar1) {
          *param_1 = *param_2;
          *param_2 = bVar1;
        }
      }
    }
  }
  return;
}

