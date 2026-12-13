// function: FUN_0041fda8
// address: 0x41fda8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0041fda8(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((**(byte **)(param_2 + 0x78) & 3) != 0) {
    FUN_0041ee98(param_1);
  }
  pbVar1 = *(byte **)(param_2 + 0x30);
  if (pbVar1 != (byte *)0x0) {
    *pbVar1 = *pbVar1 & 0xf8 | 4;
  }
  if ((((char)DAT_008822b0 != '\0') && (*(byte **)(param_2 + 0x20) != (byte *)0x0)) &&
     ((**(byte **)(param_2 + 0x20) & 3) != 0)) {
    FUN_0041ee98(param_1);
  }
  puVar2 = *(undefined8 **)(param_2 + 0x60);
  for (puVar3 = *(undefined8 **)(param_2 + 0x50); puVar3 < puVar2; puVar3 = puVar3 + 2) {
    if (((4 < *(int *)((long)puVar3 + 0xc)) && (*(int *)((long)puVar3 + 0xc) != 0x7f)) &&
       ((*(byte *)*puVar3 & 3) != 0)) {
      FUN_0041ee98(param_1);
      puVar2 = *(undefined8 **)(param_2 + 0x60);
    }
  }
  for (pbVar1 = *(byte **)(param_2 + 0x80); pbVar1 != (byte *)0x0;
      pbVar1 = *(byte **)(pbVar1 + 0x20)) {
    pbVar1[3] = 1;
    if ((*pbVar1 & 3) != 0) {
      FUN_0041ee98(param_1,pbVar1);
    }
  }
  return;
}

