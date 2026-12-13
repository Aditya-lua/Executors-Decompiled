// function: FUN_00464088
// address: 0x464088
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00464088(undefined8 param_1,ulong *param_2,int *param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  int *piVar6;
  byte bVar7;
  long lVar8;
  ulong uVar9;
  void *pvVar10;
  int *piVar11;
  undefined1 *puVar12;
  ulong uVar13;
  ulong uVar14;
  byte local_7c [4];
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  byte local_70 [4];
  byte local_6c [4];
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar13 = (long)*param_3;
  do {
    local_7c[0] = (byte)uVar13 & 0x7f | (0x7f < uVar13) << 7;
    FUN_0081c200(param_2,local_7c,1);
    bVar1 = 0x7f < uVar13;
    uVar13 = uVar13 >> 7;
  } while (bVar1);
  local_78[0] = (undefined1)param_3[1];
  FUN_0081c200(param_2,local_78,1);
  local_74[0] = *(undefined1 *)((long)param_3 + 5);
  FUN_0081c200(param_2,local_74,1);
  uVar13 = (ulong)*(byte *)(param_3 + 1) + (*(long *)(param_3 + 4) - *(long *)(param_3 + 2) >> 2);
  do {
    local_70[0] = (byte)uVar13 & 0x7f | (0x7f < uVar13) << 7;
    FUN_0081c200(param_2,local_70,1);
    bVar1 = 0x7f < uVar13;
    uVar13 = uVar13 >> 7;
  } while (bVar1);
  uVar13 = (ulong)*(byte *)((long)param_3 + 5) +
           (*(long *)(param_3 + 10) - *(long *)(param_3 + 8) >> 2);
  do {
    local_6c[0] = (byte)uVar13 & 0x7f | (0x7f < uVar13) << 7;
    FUN_0081c200(param_2,local_6c,1);
    bVar1 = 0x7f < uVar13;
    uVar13 = uVar13 >> 7;
  } while (bVar1);
  piVar11 = *(int **)(param_3 + 2);
  piVar6 = *(int **)(param_3 + 4);
  if (piVar11 != piVar6) {
    do {
      uVar13 = (long)*piVar11;
      do {
        uVar14 = *param_2;
        uVar9 = *param_2;
        uVar3 = 0x16;
        if ((uVar9 & 1) != 0) {
          uVar3 = (uVar14 & 0xfffffffffffffffe) - 1;
        }
        uVar2 = uVar14 >> 1 & 0x7f;
        if ((uVar14 & 1) != 0) {
          uVar2 = param_2[1];
        }
        bVar7 = (byte)uVar13 & 0x7f | (0x7f < uVar13) << 7;
        if (uVar3 == uVar2) {
          uVar2 = uVar3 + 1;
          pvVar5 = (void *)((long)param_2 + 1);
          if ((uVar14 & 1) != 0) {
            pvVar5 = (void *)param_2[2];
          }
          if (uVar3 < 0x7ffffffffffffff3) {
            uVar4 = uVar2;
            if (uVar2 <= uVar3 * 2) {
              uVar4 = uVar3 * 2;
            }
            if (uVar4 < 0x17) {
              uVar14 = 0x17;
            }
            else {
              uVar14 = (uVar4 & 0xfffffffffffffff8) + 8;
              if ((uVar4 | 7) != 0x17) {
                uVar14 = uVar4 | 7;
              }
              uVar14 = uVar14 + 1;
            }
          }
          else {
            uVar14 = 0xfffffffffffffff7;
          }
          pvVar10 = (void *)FUN_00860984(uVar14);
          memmove(pvVar10,pvVar5,uVar3);
          *(byte *)((long)pvVar10 + uVar3) = bVar7;
          if ((uVar9 & 1) != 0) {
            free(pvVar5);
          }
          param_2[1] = uVar2;
          param_2[2] = (ulong)pvVar10;
          *param_2 = uVar14 | 1;
          puVar12 = (undefined1 *)((long)pvVar10 + uVar2);
        }
        else {
          pvVar5 = (void *)((long)param_2 + 1);
          if ((uVar14 & 1) != 0) {
            pvVar5 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar5 + uVar2) = bVar7;
          uVar2 = uVar2 + 1;
          if ((*param_2 & 1) == 0) {
            puVar12 = (undefined1 *)((long)pvVar5 + uVar2);
            *(char *)param_2 = (char)((int)uVar2 << 1);
          }
          else {
            param_2[1] = uVar2;
            puVar12 = (undefined1 *)((long)pvVar5 + uVar2);
          }
        }
        *puVar12 = 0;
        bVar1 = 0x7f < uVar13;
        uVar13 = uVar13 >> 7;
      } while (bVar1);
      piVar11 = piVar11 + 1;
    } while (piVar11 != piVar6);
  }
  piVar11 = *(int **)(param_3 + 8);
  piVar6 = *(int **)(param_3 + 10);
  if (piVar11 != piVar6) {
    do {
      uVar13 = (long)*piVar11;
      do {
        uVar14 = *param_2;
        uVar9 = *param_2;
        uVar3 = 0x16;
        if ((uVar9 & 1) != 0) {
          uVar3 = (uVar14 & 0xfffffffffffffffe) - 1;
        }
        uVar2 = uVar14 >> 1 & 0x7f;
        if ((uVar14 & 1) != 0) {
          uVar2 = param_2[1];
        }
        bVar7 = (byte)uVar13 & 0x7f | (0x7f < uVar13) << 7;
        if (uVar3 == uVar2) {
          uVar2 = uVar3 + 1;
          pvVar5 = (void *)((long)param_2 + 1);
          if ((uVar14 & 1) != 0) {
            pvVar5 = (void *)param_2[2];
          }
          if (uVar3 < 0x7ffffffffffffff3) {
            uVar4 = uVar2;
            if (uVar2 <= uVar3 * 2) {
              uVar4 = uVar3 * 2;
            }
            if (uVar4 < 0x17) {
              uVar14 = 0x17;
            }
            else {
              uVar14 = (uVar4 & 0xfffffffffffffff8) + 8;
              if ((uVar4 | 7) != 0x17) {
                uVar14 = uVar4 | 7;
              }
              uVar14 = uVar14 + 1;
            }
          }
          else {
            uVar14 = 0xfffffffffffffff7;
          }
          pvVar10 = (void *)FUN_00860984(uVar14);
          memmove(pvVar10,pvVar5,uVar3);
          *(byte *)((long)pvVar10 + uVar3) = bVar7;
          if ((uVar9 & 1) != 0) {
            free(pvVar5);
          }
          param_2[1] = uVar2;
          param_2[2] = (ulong)pvVar10;
          *param_2 = uVar14 | 1;
          puVar12 = (undefined1 *)((long)pvVar10 + uVar2);
        }
        else {
          pvVar5 = (void *)((long)param_2 + 1);
          if ((uVar14 & 1) != 0) {
            pvVar5 = (void *)param_2[2];
          }
          *(byte *)((long)pvVar5 + uVar2) = bVar7;
          uVar2 = uVar2 + 1;
          if ((*param_2 & 1) == 0) {
            puVar12 = (undefined1 *)((long)pvVar5 + uVar2);
            *(char *)param_2 = (char)((int)uVar2 << 1);
          }
          else {
            param_2[1] = uVar2;
            puVar12 = (undefined1 *)((long)pvVar5 + uVar2);
          }
        }
        *puVar12 = 0;
        bVar1 = 0x7f < uVar13;
        uVar13 = uVar13 >> 7;
      } while (bVar1);
      piVar11 = piVar11 + 1;
    } while (piVar11 != piVar6);
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

