// function: FUN_00509b68
// address: 0x509b68
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00509b68(void)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = DAT_008833b0;
  lVar5 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar5 + 0xce) = 1;
  if ((*(byte *)(lVar5 + 0xd1) & 1) == 0) {
    uVar1 = FUN_004c92f0();
    if ((((uVar1 & 1) == 0) || (1 < *(uint *)(lVar2 + 0x20d0))) ||
       (lVar4 = *(long *)(lVar2 + 0x2020),
       (*(byte *)(*(long *)(lVar2 + 0x2020) + 0x17) >> 4 & 1) == 0)) {
      FUN_004c8950(lVar5,4);
    }
    else {
      do {
        lVar3 = lVar4;
        lVar4 = *(long *)(lVar3 + 0x3b0);
        if (lVar4 == 0) break;
      } while ((*(byte *)(lVar4 + 0x17) >> 4 & 1) != 0);
      if (((lVar4 == lVar5) && (*(int *)(lVar3 + 0x1d8) == 0)) && (-1 < *(char *)(lVar2 + 0x20c4)))
      {
        FUN_004aabf4(lVar5,0);
        FUN_004c9118(*(undefined4 *)(lVar5 + 0x3f4),1,0,lVar5 + 0x408);
        if (*(char *)(lVar2 + 0x2018) == '\x01') {
          *(undefined1 *)(lVar2 + 0x2018) = 0;
          *(undefined1 *)(lVar2 + 0x2080) = 2;
        }
        *(undefined2 *)(lVar2 + 0x2019) = 0x101;
        FUN_004c93ac(*(undefined4 *)(lVar2 + 0x20d0),*(undefined4 *)(lVar2 + 0x20d8),
                     *(undefined4 *)(lVar2 + 0x20c4),*(undefined4 *)(lVar2 + 0x20c8));
      }
    }
    FUN_004b33a8();
    FUN_004c1724();
    fVar9 = *(float *)(lVar5 + 0x28);
    fVar10 = *(float *)(lVar5 + 0x138);
    fVar7 = *(float *)(lVar5 + 0x130) - *(float *)(lVar5 + 0x98);
    fVar8 = *(float *)(lVar5 + 0x118);
    lVar2 = *(long *)(lVar2 + 0x1fd0) + (long)*(int *)(lVar2 + 0x1fc8) * 0x3c;
    *(undefined1 *)(lVar2 + -4) = 0;
    *(float *)(lVar5 + 0x17c) = fVar8 - fVar9;
    if (fVar10 < fVar7) {
      fVar10 = fVar7;
    }
    uVar6 = *(undefined8 *)(lVar2 + -0x30);
    *(float *)(lVar5 + 0x138) = fVar10;
    FUN_004c46fc();
    *(undefined1 *)(lVar5 + 0x158) = 0;
    *(undefined4 *)(lVar5 + 0x1d4) = 1;
    *(undefined4 *)(lVar5 + 0x170) = 0;
    *(undefined1 *)(lVar5 + 0x17b) = 0;
    *(undefined8 *)(lVar5 + 0x130) = uVar6;
  }
  return;
}

