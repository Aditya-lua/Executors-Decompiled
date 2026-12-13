// function: FUN_00457688
// address: 0x457688
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00457688(long param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong uStack_b8;
  long *local_a8;
  long local_a0;
  long local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_98 = 0;
  local_a8 = (long *)(param_1 + 0x378);
  local_a0 = *(long *)(param_1 + 0x380) - *(long *)(param_1 + 0x378) >> 4;
  if (*(int *)(param_1 + 0x90) == 0x3c) {
    puVar12 = (undefined8 *)(param_1 + 0x94);
    uVar15 = *puVar12;
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = uVar15;
    }
                    /* try { // try from 004576f8 to 004576ff has its CatchHandler @ 00457b14 */
    FUN_00443ca4(param_1);
    do {
      iVar8 = *(int *)(param_1 + 0x90);
      if (iVar8 == 0x106) {
LAB_00457720:
                    /* try { // try from 00457720 to 00457727 has its CatchHandler @ 00457b2c */
        uVar2 = FUN_00452514(param_1);
        local_90 = 0;
        uStack_8c = 0;
        uStack_88 = (undefined4)uVar2;
        uStack_84 = (undefined4)((ulong)uVar2 >> 0x20);
                    /* try { // try from 0045772c to 00457737 has its CatchHandler @ 00457b28 */
        FUN_0045ae14(&local_a8,&local_90);
      }
      else {
        if (iVar8 == 0x119) {
                    /* try { // try from 00457744 to 0045774f has its CatchHandler @ 00457b34 */
          FUN_0043e5e8(&local_90,param_1 + 0x70);
          if (local_90 == 0x106) goto LAB_00457720;
          iVar8 = *(int *)(param_1 + 0x90);
        }
        if (iVar8 == 0x3e) {
          if (local_98 == 0) goto LAB_00457a18;
          uVar13 = *(undefined4 *)(param_1 + 0x124);
          uStack_88 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
          uStack_84 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
          local_90 = (int)*puVar12;
          uStack_8c = (undefined4)((ulong)*puVar12 >> 0x20);
LAB_00457830:
                    /* try { // try from 00457830 to 00457867 has its CatchHandler @ 00457b30 */
          uVar2 = FUN_00455e8c(param_1,0,0);
          *(undefined4 *)(param_1 + 0x124) = uVar13;
        }
        else {
          if (iVar8 == 0x28) {
            uStack_88 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
            uStack_84 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
            local_90 = (int)*puVar12;
            uStack_8c = (undefined4)((ulong)*puVar12 >> 0x20);
                    /* try { // try from 00457778 to 00457787 has its CatchHandler @ 00457b24 */
            auVar16 = FUN_00455e8c(param_1,1,0);
            uVar5 = auVar16._8_8_;
            if (uVar5 == 0) {
                    /* try { // try from 00457880 to 0045789f has its CatchHandler @ 00457b20 */
              local_c0 = FUN_004533f8(param_1,auVar16._0_8_,&local_90);
              uStack_b8 = 0;
              FUN_0045ae14(&local_a8,&local_c0);
            }
            else if ((((*(int *)(uVar5 + 8) == DAT_00881058) && (*(long *)(uVar5 + 0x30) == 0)) &&
                     (*(long *)(uVar5 + 0x28) == 1)) &&
                    (((iVar8 = *(int *)(param_1 + 0x90), iVar8 == 0x26 || (iVar8 == 0x7c)) ||
                     (iVar8 == 0x3f)))) {
              lVar14 = **(long **)(uVar5 + 0x20);
              if (DAT_00882f00 == '\0') {
                uStack_b8 = *(ulong *)(lVar14 + 0x14);
                local_c0 = *(undefined8 *)(lVar14 + 0xc);
              }
              else {
                local_c0 = CONCAT44(uStack_8c,local_90);
                uStack_b8 = *(ulong *)(param_1 + 0xb8);
              }
                    /* try { // try from 004578cc to 004578e3 has its CatchHandler @ 00457b0c */
              uVar2 = FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),0x28);
              FUN_0043aee0(uVar2,&local_c0,lVar14);
              if ((*(char *)(param_1 + 0x68) != '\0') && (*(long *)(param_1 + 0x4d8) != 0)) {
                uVar9 = ((ulong)(uint)(auVar16._8_4_ << 3) + 8 ^ uVar5 >> 0x20) *
                        -0x622015f714c7d297;
                uVar9 = (uVar5 >> 0x20 ^ uVar9 >> 0x2f ^ uVar9) * -0x622015f714c7d297;
                uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x6b622cb0470b6a63 >>
                        ((ulong)*(byte *)(param_1 + 0x4e0) & 0x3f);
                if ((*(ulong *)(*(long *)(param_1 + 0x4c8) + (uVar9 >> 3 & 0x1ffffffffffffff8)) >>
                     (uVar9 & 0x3f) & 1) != 0) {
                  do {
                    if (*(ulong *)(*(long *)(param_1 + 0x4b0) + uVar9 * 0x10) == uVar5) {
                      piVar10 = *(int **)(*(long *)(param_1 + 0x4b0) + uVar9 * 0x10 + 8);
                      if ((piVar10 != (int *)0x0) && (*piVar10 == DAT_00882d40)) {
                    /* try { // try from 004579c0 to 004579c7 has its CatchHandler @ 00457b04 */
                        uVar3 = FUN_0045af1c(*(undefined8 *)(param_1 + 0xe8),piVar10 + 3);
                    /* try { // try from 004579d0 to 004579db has its CatchHandler @ 00457b00 */
                        local_d0 = uVar2;
                        puVar4 = (undefined8 *)FUN_0044c438(param_1 + 0x4b0,&local_d0);
                        *puVar4 = uVar3;
                      }
                      break;
                    }
                    uVar9 = uVar9 + 1 & *(long *)(param_1 + 0x4d0) - 1U;
                  } while ((*(ulong *)(*(long *)(param_1 + 0x4c8) +
                                      (uVar9 >> 3 & 0x1ffffffffffffff8)) >> (uVar9 & 0x3f) & 1) != 0
                          );
                }
              }
                    /* try { // try from 004579e0 to 004579ff has its CatchHandler @ 00457b08 */
              local_d0 = FUN_004533f8(param_1,uVar2,&local_90);
              uStack_c8 = 0;
              FUN_0045ae14(&local_a8,&local_d0);
            }
            else {
              local_c0 = 0;
                    /* try { // try from 00457870 to 0045787b has its CatchHandler @ 00457b1c */
              uStack_b8 = uVar5;
              FUN_0045ae14(&local_a8,&local_c0);
            }
            goto LAB_004578a0;
          }
          uVar13 = *(undefined4 *)(param_1 + 0x124);
          uVar2 = 0;
          uStack_88 = (undefined4)*(undefined8 *)(param_1 + 0x9c);
          uStack_84 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x9c) >> 0x20);
          local_90 = (int)*puVar12;
          uStack_8c = (undefined4)((ulong)*puVar12 >> 0x20);
          if ((iVar8 != 0x26) && (iVar8 != 0x7c)) goto LAB_00457830;
        }
        local_c0 = FUN_004533f8(param_1,uVar2,&local_90);
        *(undefined4 *)(param_1 + 0x124) = uVar13;
        uStack_b8 = 0;
        FUN_0045ae14(&local_a8,&local_c0);
      }
LAB_004578a0:
      if (*(int *)(param_1 + 0x90) != 0x2c) goto LAB_00457a04;
      if (param_3 != 0) {
                    /* try { // try from 004578b0 to 004578bb has its CatchHandler @ 00457b34 */
        FUN_0044e5f0(param_3,puVar12);
      }
                    /* try { // try from 0045770c to 00457713 has its CatchHandler @ 00457b34 */
      FUN_00443ca4(param_1);
    } while( true );
  }
LAB_00457ab4:
  lVar7 = 0;
  puVar6 = (undefined8 *)0x0;
  lVar14 = *local_a8 + local_a0 * 0x10;
  if (lVar14 == local_a8[1]) goto LAB_00457ad0;
LAB_00457acc:
  local_a8[1] = lVar14;
LAB_00457ad0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar6,lVar7);
  }
  return;
LAB_00457a04:
  uStack_8c = (undefined4)uVar15;
  uStack_88 = (undefined4)((ulong)uVar15 >> 0x20);
  local_90 = 0x3c;
  if (*(int *)(param_1 + 0x90) == 0x3e) {
LAB_00457a18:
                    /* try { // try from 00457a18 to 00457a4b has its CatchHandler @ 00457b18 */
    FUN_00443ca4(param_1);
    uVar5 = 1;
  }
  else {
    FUN_00458104(param_1,0x3e,&local_90,0);
    uVar5 = FUN_0045b228(param_1,0x3e);
  }
  lVar7 = local_98;
  lVar14 = local_a0;
  if ((param_4 != (undefined8 *)0x0) && ((uVar5 & 1) != 0)) {
    *param_4 = *(undefined8 *)(param_1 + 0xb0);
  }
  if (local_98 == 0) goto LAB_00457ab4;
  lVar11 = *local_a8;
                    /* try { // try from 00457a78 to 00457a7b has its CatchHandler @ 00457b10 */
  puVar6 = (undefined8 *)FUN_0043849c(*(undefined8 *)(param_1 + 0xe8),local_98 << 4);
  puVar12 = (undefined8 *)(lVar11 + lVar14 * 0x10);
  puVar4 = puVar6;
  lVar14 = lVar7;
  do {
    uVar15 = *puVar12;
    lVar14 = lVar14 + -1;
    puVar4[1] = puVar12[1];
    *puVar4 = uVar15;
    puVar12 = puVar12 + 2;
    puVar4 = puVar4 + 2;
  } while (lVar14 != 0);
  lVar14 = *local_a8 + local_a0 * 0x10;
  if (lVar14 == local_a8[1]) goto LAB_00457ad0;
  goto LAB_00457acc;
}

