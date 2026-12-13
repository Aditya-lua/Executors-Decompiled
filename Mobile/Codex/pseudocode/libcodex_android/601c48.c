// function: FUN_00601c48
// address: 0x601c48
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00601c48(long param_1,byte *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (*(undefined8 **)(param_1 + 0x10) <= puVar1) {
    uVar2 = FUN_002edbfc(param_1);
    *(undefined8 *)(param_1 + 8) = uVar2;
    return;
  }
  if ((*param_2 & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar2 = *(undefined8 *)param_2;
    puVar1[2] = *(undefined8 *)(param_2 + 0x10);
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    *(undefined8 **)(param_1 + 8) = puVar1 + 3;
    *(undefined8 **)(param_1 + 8) = puVar1 + 3;
    return;
  }
                    /* try { // try from 00601cb0 to 00601cbb has its CatchHandler @ 00601cd4 */
  FUN_0024a7cc(puVar1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  *(undefined8 **)(param_1 + 8) = puVar1 + 3;
  *(undefined8 **)(param_1 + 8) = puVar1 + 3;
  return;
}

