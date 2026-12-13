// function: FUN_004fe520
// address: 0x4fe520
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fe520(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined2 uVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  void *__dest;
  
  lVar7 = DAT_008833b0;
  __dest = *(void **)(DAT_008833b0 + 0x2790);
  uVar6 = (undefined2)param_2;
  if (__dest != (void *)0x0) {
    piVar8 = (int *)((long)__dest + 4);
    do {
      if (*piVar8 == param_1) {
        sVar4 = *(short *)((long)piVar8 + 0xe);
        if (param_2 <= sVar4) {
          iVar9 = (int)sVar4;
          piVar8[0] = 0;
          piVar8[1] = 0;
          piVar8[2] = 0;
          piVar8[3] = 0;
          piVar8[4] = 0;
          if (0 < iVar9) {
            piVar10 = piVar8 + 5;
            do {
              piVar10[0] = 0;
              piVar10[1] = 0;
              iVar9 = iVar9 + -1;
              piVar10[2] = -1;
              *(undefined2 *)(piVar10 + 3) = 0xffff;
              *(byte *)((long)piVar10 + 0xe) = *(byte *)((long)piVar10 + 0xe) & 0xc0 | 0xc;
              piVar10 = piVar10 + 4;
            } while (iVar9 != 0);
          }
          *(short *)((long)piVar8 + 0xe) = sVar4;
          *piVar8 = param_1;
          *(undefined2 *)(piVar8 + 3) = uVar6;
          *(byte *)((long)piVar8 + 0x12) = *(byte *)((long)piVar8 + 0x12) | 1;
          return;
        }
        *piVar8 = 0;
        break;
      }
      piVar8 = (int *)((long)piVar8 + (long)piVar8[-1]);
    } while (piVar8 != (int *)((long)__dest + (long)*(int *)(DAT_008833b0 + 0x2788) + 4));
  }
  iVar5 = *(int *)(lVar7 + 0x2788);
  iVar1 = param_2 * 0x10 + 0x18;
  iVar3 = *(int *)(lVar7 + 0x278c);
  iVar9 = iVar5 + iVar1;
  if (iVar3 < iVar9) {
    iVar2 = 8;
    if (iVar3 != 0) {
      iVar2 = iVar3 + iVar3 / 2;
    }
    if (iVar2 <= iVar9) {
      iVar2 = iVar9;
    }
    __dest = (void *)FUN_0049b3c4((long)iVar2);
    if (*(void **)(lVar7 + 0x2790) != (void *)0x0) {
      memcpy(__dest,*(void **)(lVar7 + 0x2790),(long)*(int *)(lVar7 + 0x2788));
      FUN_0049b670(*(undefined8 *)(lVar7 + 0x2790));
    }
    *(void **)(lVar7 + 0x2790) = __dest;
    *(int *)(lVar7 + 0x278c) = iVar2;
  }
  piVar8 = (int *)((long)__dest + (long)iVar5);
  *(int *)(lVar7 + 0x2788) = iVar9;
  *piVar8 = iVar1;
  piVar8[1] = 0;
  piVar8[2] = 0;
  piVar8[3] = 0;
  piVar8[4] = 0;
  piVar8[5] = 0;
  if (0 < param_2) {
    piVar10 = piVar8 + 6;
    do {
      piVar10[0] = 0;
      piVar10[1] = 0;
      param_2 = param_2 + -1;
      piVar10[2] = -1;
      *(undefined2 *)(piVar10 + 3) = 0xffff;
      *(byte *)((long)piVar10 + 0xe) = *(byte *)((long)piVar10 + 0xe) & 0xc0 | 0xc;
      piVar10 = piVar10 + 4;
    } while (param_2 != 0);
  }
  piVar8[1] = param_1;
  *(undefined2 *)(piVar8 + 4) = uVar6;
  *(undefined2 *)((long)piVar8 + 0x12) = uVar6;
  *(byte *)((long)piVar8 + 0x16) = *(byte *)((long)piVar8 + 0x16) | 1;
  return;
}

