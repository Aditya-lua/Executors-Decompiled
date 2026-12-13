// function: FUN_004b4f5c
// address: 0x4b4f5c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004b4f5c(float param_1,float *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  float fVar13;
  ulong uVar14;
  
  lVar3 = DAT_008833b0;
  lVar6 = *(long *)(DAT_008833b0 + 0x14c0);
  if ((*(byte *)(lVar6 + 0xd1) & 1) == 0) {
    fVar7 = *(float *)(lVar6 + 0x150);
    cVar2 = *(char *)(lVar6 + 0x158);
    fVar13 = *param_2;
    fVar10 = param_2[1];
    *(undefined4 *)(lVar6 + 0x150) = 0;
    *(undefined2 *)(lVar6 + 0x158) = 0;
    bVar4 = true;
    bVar5 = false;
    if (0.0 < fVar7 - param_1) {
      bVar4 = false;
      bVar5 = true;
      if (!NAN(param_1)) {
        bVar4 = param_1 < 0.0;
        bVar5 = false;
      }
    }
    fVar9 = 0.0;
    if (bVar4 == bVar5) {
      fVar9 = fVar7 - param_1;
    }
    lVar1 = 0x124;
    if (cVar2 == '\0') {
      lVar1 = 0x11c;
    }
    fVar8 = *(float *)(lVar6 + lVar1);
    *(float *)(lVar6 + 0x124) = fVar8;
    fVar11 = *(float *)(lVar3 + 0xce8);
    fVar9 = fVar9 + (*(float *)(lVar6 + 0x11c) - fVar8) + fVar10;
    fVar10 = *(float *)(lVar6 + 0x144);
    *(undefined4 *)(lVar6 + 0x144) = 0;
    if (fVar10 < fVar9) {
      fVar10 = fVar9;
    }
    if (fVar7 < param_1) {
      fVar7 = param_1;
    }
    *(float *)(lVar6 + 0x14c) = fVar10;
    *(float *)(lVar6 + 0x154) = fVar7;
    fVar10 = (float)(int)(fVar8 + fVar10 + fVar11);
    fVar13 = *(float *)(lVar6 + 0x118) + fVar13;
    fVar11 = fVar10 - fVar11;
    *(float *)(lVar6 + 0x11c) = fVar10;
    *(float *)(lVar6 + 0x120) = fVar13;
    uVar14 = CONCAT44(fVar11,fVar13);
    uVar12 = *(ulong *)(lVar6 + 0x130);
    *(float *)(lVar6 + 0x118) =
         (float)(int)(*(float *)(lVar6 + 0x28) + *(float *)(lVar6 + 0x15c) +
                     *(float *)(lVar6 + 0x160));
    *(ulong *)(lVar6 + 0x130) =
         uVar14 ^ (uVar14 ^ uVar12) &
                  CONCAT44(-(uint)(fVar11 <= (float)(uVar12 >> 0x20)),
                           -(uint)(fVar13 <= (float)uVar12));
    if (*(int *)(lVar6 + 0x1d4) == 0) {
      fVar10 = *(float *)(lVar3 + 0xce4);
      *(float *)(lVar6 + 0x11c) = fVar8;
      *(float *)(lVar6 + 0x150) = fVar7;
      *(undefined8 *)(lVar6 + 0x140) = *(undefined8 *)(lVar6 + 0x148);
      *(undefined1 *)(lVar6 + 0x158) = 1;
      *(float *)(lVar6 + 0x118) = fVar13 + fVar10;
      return;
    }
  }
  return;
}

