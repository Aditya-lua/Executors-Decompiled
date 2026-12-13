// function: FUN_00488f94
// address: 0x488f94
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00488f94(long param_1,long param_2,long *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  char cVar6;
  undefined8 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined **local_b8;
  long lStack_b0;
  ulong local_a8 [9];
  
  lVar5 = tpidr_el0;
  local_a8[8] = *(long *)(lVar5 + 0x28);
  local_b8 = &PTR_LAB_0086bc38;
  piVar10 = (int *)*param_3;
  piVar9 = (int *)param_3[1];
  local_a8[1] = 0;
  local_a8[0] = 0;
  local_a8[3] = 0;
  local_a8[2] = 0;
  local_a8[5] = 0;
  local_a8[4] = 0;
  local_a8[7] = 0;
  local_a8[6] = 0;
  lStack_b0 = param_1;
  if (piVar9 == piVar10) {
    uVar12 = 0;
    piVar10 = piVar9;
    if (param_4[1] != 0) goto LAB_00489140;
LAB_0048911c:
    if (piVar10 == piVar9) goto LAB_00489288;
  }
  else {
    lVar13 = 0;
    uVar14 = 0;
    piVar8 = piVar9;
    piVar9 = piVar10;
    do {
      if (*(int *)((long)piVar9 + lVar13) == 0) {
        if (uVar14 < (ulong)param_4[1]) {
          puVar7 = *(undefined8 **)(*param_4 + uVar14 * 8);
          (**(code **)*puVar7)(puVar7,&local_b8);
          piVar10 = (int *)*param_3;
          piVar8 = (int *)param_3[1];
        }
        bVar4 = *(byte *)((long)piVar9 + lVar13 + 4);
        uVar12 = (ulong)(bVar4 >> 3) & 0x18;
        *(ulong *)((long)local_a8 + uVar12 + 0x20) =
             1L << ((ulong)bVar4 & 0x3f) | *(ulong *)((long)local_a8 + uVar12 + 0x20);
        piVar9 = piVar10;
      }
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 0x38;
      uVar12 = ((long)piVar8 - (long)piVar9 >> 3) * 0x6db6db6db6db6db7;
    } while (uVar14 < uVar12);
    piVar10 = piVar9;
    if (piVar8 != piVar9) {
      lVar13 = 0;
      uVar14 = 0;
      do {
        piVar9 = piVar8;
        if ((*(int *)((long)piVar10 + lVar13) != 0) && (uVar14 < (ulong)param_4[1])) {
          puVar7 = *(undefined8 **)(*param_4 + uVar14 * 8);
          (**(code **)*puVar7)(puVar7,&local_b8);
          piVar10 = (int *)*param_3;
          piVar9 = (int *)param_3[1];
        }
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x38;
        uVar12 = ((long)piVar9 - (long)piVar10 >> 3) * 0x6db6db6db6db6db7;
        piVar8 = piVar9;
      } while (uVar14 < uVar12);
    }
    if ((ulong)param_4[1] <= uVar12) goto LAB_0048911c;
LAB_00489140:
    do {
      puVar7 = *(undefined8 **)(*param_4 + uVar12 * 8);
      (**(code **)*puVar7)(puVar7,&local_b8);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)param_4[1]);
    piVar10 = (int *)*param_3;
    piVar9 = (int *)param_3[1];
    if (piVar10 == piVar9) goto LAB_00489288;
  }
  cVar6 = DAT_00882e40;
  piVar8 = piVar10;
  do {
    iVar2 = *piVar8;
    if (iVar2 - 3U < 3 || iVar2 == 6 && cVar6 != '\0') {
      uVar14 = (ulong)(*(byte *)(piVar8 + 1) >> 6);
      uVar12 = 1L << ((ulong)*(byte *)(piVar8 + 1) & 0x3f);
      if ((uVar12 & local_a8[uVar14 + 4]) != 0) {
        local_a8[uVar14] = local_a8[uVar14] | uVar12;
      }
      if (iVar2 == 5) {
        uVar12 = (ulong)(*(byte *)((long)piVar8 + 6) >> 6);
        uVar14 = 1L << ((ulong)*(byte *)((long)piVar8 + 6) & 0x3f);
        if ((uVar14 & local_a8[uVar12 + 4]) != 0) {
          local_a8[uVar12] = local_a8[uVar12] | uVar14;
        }
      }
    }
    piVar8 = piVar8 + 0xe;
  } while (piVar8 != piVar9);
  if (piVar10 != piVar9) {
    uVar11 = *(uint *)(param_1 + 0x64c);
    do {
      if ((*piVar10 == 0) &&
         ((*(ulong *)((long)local_a8 + ((ulong)(*(byte *)(piVar10 + 1) >> 3) & 0x18)) >>
           ((ulong)*(byte *)(piVar10 + 1) & 0x3f) & 1) != 0)) {
        uVar1 = uVar11 + 1;
        if (0xff < uVar1) {
          if (*(long *)(lVar5 + 0x28) == local_a8[8]) {
            FUN_0046d2c8(param_2 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
          }
          goto LAB_004892e4;
        }
        uVar3 = *(uint *)(param_1 + 0x650);
        *(char *)(piVar10 + 0xc) = (char)uVar11;
        *(uint *)(param_1 + 0x64c) = uVar1;
        if (uVar3 <= uVar1) {
          uVar3 = uVar1;
        }
        *(uint *)(param_1 + 0x650) = uVar3;
        uVar11 = uVar1;
      }
      piVar10 = piVar10 + 0xe;
    } while (piVar10 != piVar9);
  }
LAB_00489288:
  if (*(long *)(lVar5 + 0x28) == local_a8[8]) {
    return;
  }
LAB_004892e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

