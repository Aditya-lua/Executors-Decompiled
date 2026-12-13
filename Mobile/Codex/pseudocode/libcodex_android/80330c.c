// function: FUN_0080330c
// address: 0x80330c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0080330c(long *param_1,ulong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *local_58;
  undefined1 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_50 = 0;
  local_58 = param_1;
  if (param_2 != 0) {
    if (0x38e38e38e38e38e < param_2) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* try { // try from 00803418 to 0080341b has its CatchHandler @ 0080341c */
        uVar5 = FUN_00803868();
                    /* catch() { ... } // from try @ 00803370 with catch @ 0080341c
                       catch() { ... } // from try @ 00803418 with catch @ 0080341c */
        FUN_008037cc(&local_58);
        if (*(long *)(lVar3 + 0x28) == local_48) {
          FUN_0085cbfc(uVar5);
        }
      }
      goto LAB_0080344c;
    }
    lVar6 = param_2 * 0x48;
                    /* try { // try from 00803370 to 00803377 has its CatchHandler @ 0080341c */
    puVar4 = (undefined8 *)FUN_00860984(lVar6);
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar4;
    puVar1 = puVar4 + param_2 * 9;
    param_1[2] = (long)(puVar4 + param_2 * 9);
    do {
      uVar5 = *param_3;
      uVar8 = param_3[3];
      uVar7 = param_3[2];
      uVar10 = *(undefined8 *)((long)param_3 + 0x23);
      uVar9 = *(undefined8 *)((long)param_3 + 0x1b);
      bVar2 = *(byte *)(param_3 + 6);
      puVar4[1] = param_3[1];
      *puVar4 = uVar5;
      puVar4[3] = uVar8;
      puVar4[2] = uVar7;
      *(undefined8 *)((long)puVar4 + 0x23) = uVar10;
      *(undefined8 *)((long)puVar4 + 0x1b) = uVar9;
      if ((bVar2 & 1) == 0) {
        uVar7 = param_3[6];
        uVar5 = param_3[8];
        puVar4[7] = param_3[7];
        puVar4[6] = uVar7;
        puVar4[8] = uVar5;
      }
      else {
                    /* try { // try from 008033d0 to 008033d7 has its CatchHandler @ 00803424 */
        FUN_0024a7cc(puVar4 + 6,param_3[8],param_3[7]);
      }
      lVar6 = lVar6 + -0x48;
      puVar4 = puVar4 + 9;
    } while (lVar6 != 0);
    param_1[1] = (long)puVar1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
LAB_0080344c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

