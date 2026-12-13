// function: FUN_0081e2fc
// address: 0x81e2fc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


int FUN_0081e2fc(int *param_1,byte *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int *piVar6;
  byte *__file;
  byte local_38;
  undefined1 auStack_37 [15];
  undefined1 *local_28;
  
  __file = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __file = param_2 + 1;
  }
  iVar3 = open((char *)__file,0);
  *param_1 = iVar3;
  if (-1 < iVar3) {
    return iVar3;
  }
  puVar4 = (undefined4 *)__errno();
  uVar2 = *puVar4;
  FUN_0081cea8(&local_38,"random_device failed to open ",param_2);
  puVar1 = local_28;
  if ((local_38 & 1) == 0) {
    puVar1 = auStack_37;
  }
                    /* try { // try from 0081e37c to 0081e383 has its CatchHandler @ 0081e384 */
  uVar5 = FUN_0081dbb8(uVar2,puVar1);
                    /* catch() { ... } // from try @ 0081e37c with catch @ 0081e384 */
  if ((local_38 & 1) != 0) {
    free(local_28);
  }
  piVar6 = (int *)FUN_0085cbfc(uVar5);
  iVar3 = close(*piVar6);
  return iVar3;
}

