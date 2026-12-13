// function: FUN_00692b10
// address: 0x692b10
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00692b10(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_00860984(0x20);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
                    /* try { // try from 00692b5c to 00692b5f has its CatchHandler @ 00692b7c */
  FUN_00654dd0();
  puVar1[3] = *(undefined8 *)(param_2 + 0x18);
  *param_1 = puVar1;
  return;
}

