// function: FUN_003e8078
// address: 0x3e8078
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003e8078(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  
  pcVar5 = (char *)*param_2;
  sVar2 = strlen(pcVar5);
  if (0xfffffffffffffff7 < sVar2) {
    FUN_001f3b50(param_1);
    goto LAB_003e81a4;
  }
  if (sVar2 < 0x17) {
    pbVar6 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)((int)sVar2 << 1);
    if (sVar2 != 0) goto LAB_003e80f0;
  }
  else {
    uVar1 = 0x19;
    if ((sVar2 | 7) != 0x17) {
      uVar1 = (sVar2 | 7) + 1;
    }
    pbVar6 = (byte *)FUN_00860984(uVar1);
    param_1[1] = sVar2;
    param_1[2] = (ulong)pbVar6;
    *param_1 = uVar1 | 1;
LAB_003e80f0:
    memmove(pbVar6,pcVar5,sVar2);
  }
  pbVar6[sVar2] = 0;
  pcVar5 = (char *)*param_3;
  sVar2 = strlen(pcVar5);
  if (sVar2 < 0xfffffffffffffff8) {
    if (sVar2 < 0x17) {
      pbVar6 = (byte *)((long)param_1 + 0x19);
      *(byte *)(param_1 + 3) = (byte)((int)sVar2 << 1);
      if (sVar2 == 0) {
        *pbVar6 = 0;
        return;
      }
    }
    else {
      uVar1 = 0x19;
      if ((sVar2 | 7) != 0x17) {
        uVar1 = (sVar2 | 7) + 1;
      }
                    /* try { // try from 003e815c to 003e8163 has its CatchHandler @ 003e81ac */
      pbVar6 = (byte *)FUN_00860984(uVar1);
      param_1[4] = sVar2;
      param_1[5] = (ulong)pbVar6;
      param_1[3] = uVar1 | 1;
    }
    memmove(pbVar6,pcVar5,sVar2);
    pbVar6[sVar2] = 0;
    return;
  }
LAB_003e81a4:
                    /* try { // try from 003e81a4 to 003e81ab has its CatchHandler @ 003e81ac */
  uVar3 = FUN_001f3b50(param_1 + 3);
                    /* catch() { ... } // from try @ 003e815c with catch @ 003e81ac
                       catch() { ... } // from try @ 003e81a4 with catch @ 003e81ac */
  if ((*param_1 & 1) != 0) {
    free((void *)param_1[2]);
  }
  puVar4 = (undefined8 *)FUN_0085cbfc(uVar3);
  *puVar4 = &DAT_00867f50;
  FUN_0081a3b4();
  return;
}

