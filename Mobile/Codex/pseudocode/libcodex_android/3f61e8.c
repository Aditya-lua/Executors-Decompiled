// function: FUN_003f61e8
// address: 0x3f61e8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_003f61e8(undefined8 *param_1,long param_2,undefined8 param_3,byte *param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)FUN_00860984(0x40);
  bVar1 = *param_4;
  *param_1 = puVar2;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *puVar2 = 0;
  puVar2[1] = param_3;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)param_4;
    uVar3 = *(undefined8 *)(param_4 + 0x10);
    puVar2[3] = *(undefined8 *)(param_4 + 8);
    puVar2[2] = uVar4;
    puVar2[4] = uVar3;
  }
  else {
                    /* try { // try from 003f624c to 003f6253 has its CatchHandler @ 003f6298 */
    FUN_0024a7cc(puVar2 + 2,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
  }
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
                    /* try { // try from 003f6278 to 003f627b has its CatchHandler @ 003f62b4 */
  FUN_003db968();
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}

