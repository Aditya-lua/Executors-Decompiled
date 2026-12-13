// function: FUN_00442e04
// address: 0x442e04
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00442e04(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (*(undefined8 **)(param_1 + 0x10) <= puVar1) {
    uVar2 = FUN_0045bddc(param_1);
    *(undefined8 *)(param_1 + 8) = uVar2;
    return;
  }
  *puVar1 = &PTR_LAB_0086acd0;
  uVar2 = *(undefined8 *)(param_2 + 8);
  puVar1[2] = *(undefined8 *)(param_2 + 0x10);
  puVar1[1] = uVar2;
  if ((*(byte *)(param_2 + 0x18) & 1) == 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    puVar1[5] = *(undefined8 *)(param_2 + 0x28);
    puVar1[4] = uVar3;
    puVar1[3] = uVar2;
  }
  else {
                    /* try { // try from 00442e7c to 00442e87 has its CatchHandler @ 00442ea4 */
    FUN_0024a7cc(puVar1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  *(undefined8 **)(param_1 + 8) = puVar1 + 6;
  *(undefined8 **)(param_1 + 8) = puVar1 + 6;
  return;
}

