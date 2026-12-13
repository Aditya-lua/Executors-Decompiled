// function: FUN_004f0ebc
// address: 0x4f0ebc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f0ebc(long *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = *(uint *)((long)param_1 + 0xc);
  uVar6 = uVar2 & (int)uVar2 >> 0x1f;
  *(uint *)(param_1 + 1) = uVar6;
  if (0 < (int)uVar2) {
    do {
      if ((int)uVar6 < (int)uVar2) {
        lVar7 = *param_1;
        uVar9 = uVar6;
        do {
          lVar10 = (long)(int)uVar9;
          if (*(byte *)(lVar7 + lVar10) < 0x1c) {
            uVar8 = uVar9 + 1;
            *(uint *)(param_1 + 1) = uVar8;
            uVar12 = (uint)*(byte *)(lVar7 + lVar10);
            if (*(byte *)(lVar7 + lVar10) == 0xc) {
              if ((int)uVar8 < (int)uVar2) {
                uVar8 = uVar9 + 2;
                *(uint *)(param_1 + 1) = uVar8;
                uVar12 = *(byte *)(lVar7 + lVar10 + 1) | 0x100;
              }
              else {
                uVar12 = 0x100;
              }
            }
            if (uVar12 == param_2) {
              uVar9 = uVar9 - uVar6;
              if (-1 < (int)(uVar9 | uVar6)) {
                local_48 = lVar7 + (ulong)uVar6;
                local_40 = (ulong)uVar9 << 0x20;
                if (0 < (int)uVar9) {
                  uVar5 = FUN_004f12f4(&local_48);
                  *param_4 = uVar5;
                  if (1 < param_3) {
                    if ((int)local_40 < local_40._4_4_) {
                      uVar5 = FUN_004f12f4(&local_48);
                      param_4[1] = uVar5;
                    }
                  }
                }
              }
              goto LAB_004f10c8;
            }
            break;
          }
          uVar8 = uVar9 + 1;
          if (*(byte *)(lVar7 + lVar10) == 0x1e) {
            uVar12 = uVar2;
            if (-2 < (int)uVar9) {
              uVar12 = uVar8;
            }
            *(uint *)(param_1 + 1) = uVar12;
            uVar8 = uVar12;
            if ((int)uVar12 <= (int)uVar2) {
              uVar8 = uVar2;
            }
            lVar10 = (ulong)uVar8 - (long)(int)uVar12;
            pbVar11 = (byte *)(lVar7 + (int)uVar12);
            do {
              if (lVar10 == 0) goto LAB_004f10c8;
              uVar12 = uVar12 + 1;
              *(uint *)(param_1 + 1) = uVar12;
              bVar3 = *pbVar11;
              uVar8 = uVar12;
            } while ((((bVar3 ^ 0xff) & 0xf) != 0) &&
                    (lVar10 = lVar10 + -1, pbVar11 = pbVar11 + 1, (bVar3 & 0xf0) != 0xf0));
          }
          else {
            *(uint *)(param_1 + 1) = uVar8;
            bVar3 = *(byte *)(lVar7 + lVar10);
            if (0xd6 < bVar3 - 0x20) {
              if (((char)bVar3 < -5) || ((char)bVar3 < -1)) {
                if ((int)uVar2 <= (int)uVar8) goto LAB_004f0f28;
                uVar9 = uVar9 + 2;
              }
              else {
                if (bVar3 == 0x1d) {
                  uVar12 = uVar9 + 2;
                  if ((int)uVar2 <= (int)uVar8) {
                    uVar12 = uVar8;
                  }
                  uVar1 = uVar12;
                  if ((int)uVar12 < (int)uVar2) {
                    uVar1 = uVar12 + 1;
                  }
                  uVar9 = uVar1;
                  if ((int)uVar1 < (int)uVar2) {
                    uVar9 = uVar1 + 1;
                  }
                  if ((((int)uVar2 <= (int)uVar8) && ((int)uVar2 <= (int)uVar12)) &&
                     ((int)uVar2 <= (int)uVar1)) {
LAB_004f1028:
                    if ((int)uVar2 <= (int)uVar9) goto LAB_004f0f28;
                  }
                }
                else {
                  if (bVar3 != 0x1c) goto LAB_004f0f28;
                  uVar9 = uVar9 + 2;
                  if ((int)uVar2 <= (int)uVar8) {
                    uVar9 = uVar8;
                    goto LAB_004f1028;
                  }
                }
                if ((int)uVar9 < (int)uVar2) {
                  uVar9 = uVar9 + 1;
                }
              }
              *(uint *)(param_1 + 1) = uVar9;
              uVar8 = uVar9;
            }
          }
LAB_004f0f28:
          uVar9 = uVar8;
          uVar8 = uVar9;
        } while ((int)uVar9 < (int)uVar2);
      }
      else {
        uVar8 = uVar6;
      }
      uVar6 = uVar8;
    } while ((int)uVar6 < (int)uVar2);
  }
LAB_004f10c8:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

