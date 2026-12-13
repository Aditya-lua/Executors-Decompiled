// function: FUN_0050de84
// address: 0x50de84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0050de84(long param_1)

{
  int *__src;
  uint uVar1;
  int *__dest;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 uStack_50;
  undefined3 uStack_4f;
  undefined5 uStack_4c;
  
  lVar6 = tpidr_el0;
  lVar4 = *(long *)(lVar6 + 0x28);
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (0 < (int)uVar1) {
      lVar8 = 0;
      piVar5 = *(int **)(param_1 + 0x10);
      do {
        if (*piVar5 == *(int *)(param_1 + 0x7c)) {
          if (((uint)piVar5[1] >> 5 & 1) == 0) {
            uVar7 = (int)*(short *)(param_1 + 0x80) - (int)lVar8;
            if (uVar7 < uVar1) {
              piVar9 = *(int **)(param_1 + 0x10) + (ulong)uVar7 * 0xb;
              if ((((uint)piVar9[1] >> 5 & 1) == 0) && (((piVar9[1] ^ piVar5[1]) & 0xc0U) == 0)) {
                uVar7 = (uint)*(short *)(param_1 + 0x80);
                uVar3 = *(undefined8 *)(piVar5 + 7);
                uVar1 = -uVar7;
                if (-1 < (int)uVar7) {
                  uVar1 = uVar7;
                }
                uVar11 = *(undefined8 *)(piVar5 + 2);
                uVar10 = *(undefined8 *)piVar5;
                uVar13 = *(undefined8 *)(piVar5 + 6);
                uVar12 = *(undefined8 *)(piVar5 + 4);
                __src = piVar5 + 0xb;
                __dest = piVar5;
                if ((int)uVar7 < 1) {
                  __src = piVar9;
                  __dest = piVar9 + 0xb;
                }
                uStack_58 = (undefined4)uVar13;
                uStack_4c = (undefined5)*(undefined8 *)(piVar5 + 9);
                local_54 = (undefined4)uVar3;
                memmove(__dest,__src,(ulong)uVar1 * 0x2c);
                uVar2 = CONCAT44(local_54,uStack_58);
                uStack_4f = (undefined3)((ulong)uVar3 >> 0x28);
                uStack_58._1_3_ = (undefined3)((ulong)uVar13 >> 8);
                uStack_50 = (undefined1)((ulong)uVar3 >> 0x20);
                *(ulong *)((long)piVar9 + 0x21) = CONCAT53(uStack_4c,uStack_4f);
                *(ulong *)((long)piVar9 + 0x19) =
                     CONCAT17(uStack_50,CONCAT43(local_54,uStack_58._1_3_));
                *(undefined8 *)(piVar9 + 2) = uVar11;
                *(undefined8 *)piVar9 = uVar10;
                *(undefined8 *)(piVar9 + 6) = uVar2;
                *(undefined8 *)(piVar9 + 4) = uVar12;
                if ((*(byte *)(param_1 + 0x1a) >> 6 & 1) != 0) {
                  FUN_004c9554();
                }
                uVar3 = 1;
                lVar6 = *(long *)(lVar6 + 0x28);
                goto joined_r0x0050dfac;
              }
            }
          }
          break;
        }
        lVar8 = lVar8 + -1;
        piVar5 = piVar5 + 0xb;
      } while (-lVar8 != (ulong)uVar1);
    }
  }
  uVar3 = 0;
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x0050dfac:
  if (lVar6 != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

