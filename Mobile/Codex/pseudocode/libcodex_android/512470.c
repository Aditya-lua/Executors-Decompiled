// function: FUN_00512470
// address: 0x512470
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00512470(long param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 != DAT_00883618) {
    FUN_0081de60(&DAT_00883a20);
    DAT_008834c8 = 0;
    DAT_008834cc = 0;
    DAT_00883540 = 0;
    DAT_00883618 = param_2;
                    /* try { // try from 005124cc to 005124eb has its CatchHandler @ 0051255c */
    FUN_0081de60(param_1);
    fVar7 = *(float *)(param_1 + 0x28);
    uVar5 = *(undefined8 *)(param_1 + 0x2c);
    FUN_0081de8c(param_1);
    FUN_0081de60(param_1);
    *(undefined8 *)(param_1 + 0x2c) = uVar5;
    *(undefined8 *)(param_1 + 0x3c) = 0;
    *(undefined8 *)(param_1 + 0x34) = 0;
    bVar1 = true;
    if (((uint)ABS(fVar7) < 0x7f800000) && (bVar1 = false, !NAN(fVar7))) {
      bVar1 = fVar7 < 0.5;
    }
    bVar2 = false;
    bVar3 = false;
    bVar4 = false;
    if (!bVar1) {
      bVar2 = false;
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar7)) {
        bVar2 = fVar7 < 10.0;
        bVar3 = fVar7 == 10.0;
        bVar4 = false;
      }
    }
    fVar6 = 1.0;
    if (bVar3 || bVar2 != bVar4) {
      fVar6 = fVar7;
    }
    *(float *)(param_1 + 0x28) = fVar6;
    FUN_0081de8c(param_1);
    FUN_0081de8c(&DAT_00883a20);
  }
  if (param_2 != 0) {
    DAT_008809c0 = param_2;
  }
  return;
}

