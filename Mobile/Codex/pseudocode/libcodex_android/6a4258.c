// function: FUN_006a4258
// address: 0x6a4258
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006a4258(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  puVar4 = (undefined8 *)FUN_00860984(0x30);
  bVar2 = *param_2;
  bVar1 = param_2[8];
  *puVar4 = 0;
  puVar4[1] = 0;
  *(byte *)(puVar4 + 2) = bVar2;
  if ((bVar1 & 1) == 0) {
    uVar7 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    puVar4[4] = *(undefined8 *)(param_2 + 0x10);
    puVar4[3] = uVar7;
    puVar4[5] = uVar6;
  }
  else {
                    /* try { // try from 006a42d0 to 006a42d7 has its CatchHandler @ 006a4320 */
    FUN_0024a7cc(puVar4 + 3,*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x10));
    bVar2 = *(byte *)(puVar4 + 2);
  }
  puVar4[1] = (ulong)bVar2;
                    /* try { // try from 006a42f0 to 006a42f7 has its CatchHandler @ 006a4324 */
  FUN_006a3cc8(param_1,puVar4);
  if (*(long *)(lVar3 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

