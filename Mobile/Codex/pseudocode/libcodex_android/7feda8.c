// function: FUN_007feda8
// address: 0x7feda8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007feda8(undefined8 param_1,ulong param_2,undefined8 *param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 *__ptr;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  __ptr = (undefined8 *)FUN_00860984(0x60);
  uVar4 = *param_3;
  uVar8 = param_3[3];
  uVar7 = param_3[2];
  bVar1 = *(byte *)(param_3 + 6);
  __ptr[4] = param_3[1];
  __ptr[3] = uVar4;
  uVar6 = *(undefined8 *)((long)param_3 + 0x23);
  uVar4 = *(undefined8 *)((long)param_3 + 0x1b);
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[6] = uVar8;
  __ptr[5] = uVar7;
  __ptr[2] = param_2;
  *(undefined8 *)((long)__ptr + 0x3b) = uVar6;
  *(undefined8 *)((long)__ptr + 0x33) = uVar4;
  if ((bVar1 & 1) == 0) {
    uVar6 = param_3[6];
    uVar4 = param_3[8];
    __ptr[10] = param_3[7];
    __ptr[9] = uVar6;
    __ptr[0xb] = uVar4;
  }
  else {
                    /* try { // try from 007fee30 to 007fee37 has its CatchHandler @ 007fef00 */
    FUN_0024a7cc(__ptr + 9,param_3[8],param_3[7]);
    param_2 = __ptr[2];
  }
  uVar5 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
  uVar5 = (param_2 >> 0x20 ^ uVar5 >> 0x2f ^ uVar5) * -0x622015f714c7d297;
  __ptr[1] = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
                    /* try { // try from 007fee80 to 007fee8b has its CatchHandler @ 007fef04 */
  uVar5 = FUN_008012dc(param_1,__ptr);
  if ((uVar5 & 1) == 0) {
    if ((*(byte *)(__ptr + 9) & 1) != 0) {
      free((void *)__ptr[0xb]);
    }
    if (*(long *)(lVar2 + 0x28) == lVar3) {
      free(__ptr);
      return;
    }
  }
  else if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

