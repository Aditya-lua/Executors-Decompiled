// function: FUN_007fb408
// address: 0x7fb408
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


byte FUN_007fb408(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  undefined1 uStack_d8;
  byte local_d7;
  byte local_d6;
  byte local_a8;
  void *local_98;
  char local_90;
  byte local_8f;
  byte local_8e;
  byte local_60;
  void *local_50;
  long local_48;
  
  iVar4 = DAT_00880e08;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (param_1 != 0) {
    if (0x180 < param_3) {
LAB_007fb438:
      bVar6 = 0;
      goto LAB_007fb464;
    }
    do {
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 != DAT_00880d08) {
        bVar7 = 1;
        bVar6 = 1;
        if (((((iVar1 == DAT_00880d18) || (iVar1 == DAT_00880d28)) || (iVar1 == DAT_00880d38)) ||
            ((iVar1 == DAT_00880d48 || (iVar1 == DAT_00880d58)))) || (iVar1 == DAT_00880db8))
        goto LAB_007fb464;
        if (iVar1 == DAT_00880dd8) {
          uVar8 = FUN_007fb408(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
          if ((uVar8 & 1) == 0) goto LAB_007fb438;
          if (*(int *)(param_1 + 0x1c) == 0) break;
          FUN_007fa39c(&local_90,*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
          if (*(int *)(param_1 + 0x1c) == 2) {
            bVar5 = local_8e == 8;
          }
          else {
            if (*(int *)(param_1 + 0x1c) != 1) {
LAB_007fb708:
              bVar6 = 0;
              goto LAB_007fb70c;
            }
            bVar5 = local_8e == 4;
          }
          bVar6 = 0;
          if (bVar5) {
            bVar6 = local_8f;
          }
        }
        else {
          if (iVar1 != DAT_00880de8) {
            if (iVar1 == DAT_00880e08) {
              uVar8 = FUN_007fb408(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
              if ((uVar8 & 1) == 0) {
                bVar7 = 0;
              }
              else {
                FUN_007fa39c(&local_90,*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
                if (local_90 == '\x01') {
                  lVar9 = 0x30;
LAB_007fb72c:
                    /* try { // try from 007fb734 to 007fb73b has its CatchHandler @ 007fb878 */
                  bVar7 = FUN_007fb408(*(undefined8 *)(param_1 + lVar9),param_2,param_3 + 1);
                }
                else {
                    /* try { // try from 007fb64c to 007fb657 has its CatchHandler @ 007fb878 */
                  if ((local_90 == '\x02') ||
                     (uVar8 = FUN_007fb408(*(undefined8 *)(param_1 + 0x30),param_2,param_3 + 1),
                     (uVar8 & 1) != 0)) {
                    lVar9 = 0x40;
                    goto LAB_007fb72c;
                  }
                  bVar7 = 0;
                }
                if ((local_60 & 1) != 0) {
                  free(local_50);
                }
              }
            }
            bVar6 = iVar1 == iVar4 & bVar7;
            goto LAB_007fb464;
          }
          uVar8 = FUN_007fb408(*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
          if ((uVar8 & 1) == 0) goto LAB_007fb438;
          FUN_007fa39c(&local_90,*(undefined8 *)(param_1 + 0x20),param_2,param_3 + 1);
          if (*(int *)(param_1 + 0x1c) == 0xf) {
            if (local_90 != '\x01') {
LAB_007fb690:
                    /* try { // try from 007fb694 to 007fb6b7 has its CatchHandler @ 007fb888 */
              bVar6 = FUN_007fb408(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
              goto LAB_007fb70c;
            }
          }
          else {
            if (*(int *)(param_1 + 0x1c) != 0xe) {
              uVar8 = FUN_007fb408(*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
              if ((uVar8 & 1) == 0) goto LAB_007fb708;
                    /* try { // try from 007fb6c0 to 007fb6cf has its CatchHandler @ 007fb874 */
              FUN_007fa39c(&uStack_d8,*(undefined8 *)(param_1 + 0x28),param_2,param_3 + 1);
              uVar2 = *(uint *)(param_1 + 0x1c);
              bVar6 = 0;
              if ((int)uVar2 < 7) {
                if (((uVar2 < 7) && (bVar6 = 0, local_8f == 1)) && (local_8e == 4)) {
LAB_007fb79c:
                  bVar6 = 0;
                  if (local_d6 == 4) {
                    bVar6 = local_d7;
                  }
                }
              }
              else if (uVar2 - 10 < 4) {
                if ((local_8f == 1) && (local_8e == 4)) goto LAB_007fb79c;
                bVar6 = 0;
                if (local_8f != 0) goto LAB_007fb834;
              }
              else if (uVar2 - 8 < 2) {
                if (((local_8f == 1) && (local_8e != 0)) && ((local_8e & 0x50) == 0)) {
                  bVar6 = 1;
                }
                else if (local_d7 == 1) {
                  bVar6 = (local_d6 & 0x50) == 0 && local_d6 != 0;
                }
                else {
                  bVar6 = 0;
                }
              }
              else if ((uVar2 == 7) && (bVar6 = 0, local_8f == 1)) {
LAB_007fb834:
                bVar6 = 0;
                if ((local_8e == 8) && (bVar6 = 0, local_d6 == 8)) {
                  bVar6 = local_d7;
                }
              }
              if ((local_a8 & 1) != 0) {
                free(local_98);
              }
              goto LAB_007fb70c;
            }
            if (local_90 != '\x02') goto LAB_007fb690;
          }
          bVar6 = 1;
        }
LAB_007fb70c:
        if ((local_60 & 1) != 0) {
          free(local_50);
        }
        goto LAB_007fb464;
      }
      param_1 = *(long *)(param_1 + 0x20);
    } while (param_1 != 0);
  }
  bVar6 = 1;
LAB_007fb464:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6 & 1;
}

