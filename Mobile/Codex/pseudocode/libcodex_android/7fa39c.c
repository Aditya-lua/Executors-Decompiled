// function: FUN_007fa39c
// address: 0x7fa39c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_007fa39c(char *param_1,long param_2,undefined8 *param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 extraout_var;
  undefined1 auVar15 [16];
  undefined1 auStack_170 [48];
  byte local_140;
  void *local_130;
  undefined2 local_128;
  undefined6 uStack_126;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined1 local_110;
  char cStack_10f;
  byte bStack_10e;
  byte bStack_10d;
  char cStack_10c;
  byte bStack_10b;
  undefined2 uStack_10a;
  double dStack_108;
  byte local_100;
  byte local_ff;
  undefined6 uStack_fe;
  undefined3 local_f8;
  undefined5 uStack_f5;
  undefined3 uStack_f0;
  undefined5 uStack_ed;
  byte bStack_e8;
  byte bStack_e7;
  byte bStack_e6;
  byte local_e0;
  undefined7 uStack_df;
  ulong uStack_d8;
  void *local_d0;
  char local_c8;
  char cStack_c7;
  byte bStack_c6;
  char cStack_c5;
  char cStack_c4;
  char cStack_c3;
  undefined2 uStack_c2;
  double dStack_c0;
  byte local_b8;
  byte local_b7;
  undefined6 uStack_b6;
  undefined3 local_b0;
  undefined5 uStack_ad;
  undefined3 uStack_a8;
  undefined5 uStack_a5;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  ulong local_98;
  ulong uStack_90;
  void *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if ((param_2 != 0) && (param_4 < 0x181)) {
    do {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 != DAT_00880d08) {
        if (iVar2 == DAT_00880d18) {
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x2a] = '\0';
          param_1[0x38] = '\0';
          param_1[0x39] = '\0';
          param_1[0x3a] = '\0';
          param_1[0x3b] = '\0';
          param_1[0x3c] = '\0';
          param_1[0x3d] = '\0';
          param_1[0x3e] = '\0';
          param_1[0x3f] = '\0';
          param_1[0x40] = '\0';
          param_1[0x41] = '\0';
          param_1[0x42] = '\0';
          param_1[0x43] = '\0';
          param_1[0x44] = '\0';
          param_1[0x45] = '\0';
          param_1[0x46] = '\0';
          param_1[0x47] = '\0';
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          param_1[0x34] = '\0';
          param_1[0x35] = '\0';
          param_1[0x36] = '\0';
          param_1[0x37] = '\0';
          param_1[0] = '\x02';
          param_1[1] = '\x01';
          cVar5 = '\x01';
          goto LAB_007fa48c;
        }
        if (iVar2 == DAT_00880d28) {
          cVar5 = *(char *)(param_2 + 0x1c);
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          *param_1 = '\x02' - cVar5;
          param_1[1] = '\x01';
          param_1[2] = '\x02';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x2a] = '\0';
          param_1[0x38] = '\0';
          param_1[0x39] = '\0';
          param_1[0x3a] = '\0';
          param_1[0x3b] = '\0';
          param_1[0x3c] = '\0';
          param_1[0x3d] = '\0';
          param_1[0x3e] = '\0';
          param_1[0x3f] = '\0';
          param_1[0x40] = '\0';
          param_1[0x41] = '\0';
          param_1[0x42] = '\0';
          param_1[0x43] = '\0';
          param_1[0x44] = '\0';
          param_1[0x45] = '\0';
          param_1[0x46] = '\0';
          param_1[0x47] = '\0';
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          param_1[0x34] = '\0';
          param_1[0x35] = '\0';
          param_1[0x36] = '\0';
          param_1[0x37] = '\0';
          param_1[3] = '\x01';
          param_1[4] = cVar5;
          goto LAB_007fa650;
        }
        if (iVar2 == DAT_00880d38) {
          dVar10 = *(double *)(param_2 + 0x20);
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0x2a] = '\0';
          param_1[0x38] = '\0';
          param_1[0x39] = '\0';
          param_1[0x3a] = '\0';
          param_1[0x3b] = '\0';
          param_1[0x3c] = '\0';
          param_1[0x3d] = '\0';
          param_1[0x3e] = '\0';
          param_1[0x3f] = '\0';
          param_1[0x40] = '\0';
          param_1[0x41] = '\0';
          param_1[0x42] = '\0';
          param_1[0x43] = '\0';
          param_1[0x44] = '\0';
          param_1[0x45] = '\0';
          param_1[0x46] = '\0';
          param_1[0x47] = '\0';
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          param_1[0x34] = '\0';
          param_1[0x35] = '\0';
          param_1[0x36] = '\0';
          param_1[0x37] = '\0';
          param_1[0] = '\x01';
          param_1[1] = '\x01';
          param_1[2] = '\x04';
          if (!NAN(dVar10)) {
            param_1[0x10] = '\x01';
            param_1[0x11] = '\x01';
            *(double *)(param_1 + 0x18) = dVar10;
            *(double *)(param_1 + 0x20) = dVar10;
            param_1[5] = '\x01';
            *(double *)(param_1 + 8) = dVar10;
          }
          goto LAB_007fa650;
        }
        if (iVar2 == DAT_00880d48) {
          if ((*(long *)(param_2 + 0x20) == 0) || (*(long *)(param_2 + 0x28) == 0)) {
            local_80 = 0;
            uStack_78 = 0;
            local_70 = 0;
          }
          else {
            FUN_00801588(&local_80,*(long *)(param_2 + 0x20));
          }
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0] = '\x01';
          param_1[1] = '\x01';
          param_1[2] = '\b';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x2a] = '\x01';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[4] = '\0';
          param_1[5] = '\0';
          *(undefined8 *)(param_1 + 0x38) = uStack_78;
          *(undefined8 *)(param_1 + 0x30) = local_80;
          *(undefined8 *)(param_1 + 0x40) = local_70;
          goto LAB_007fa650;
        }
        if (iVar2 == DAT_00880dc8) {
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0x2a] = '\0';
          param_1[0x38] = '\0';
          param_1[0x39] = '\0';
          param_1[0x3a] = '\0';
          param_1[0x3b] = '\0';
          param_1[0x3c] = '\0';
          param_1[0x3d] = '\0';
          param_1[0x3e] = '\0';
          param_1[0x3f] = '\0';
          param_1[0x40] = '\0';
          param_1[0x41] = '\0';
          param_1[0x42] = '\0';
          param_1[0x43] = '\0';
          param_1[0x44] = '\0';
          param_1[0x45] = '\0';
          param_1[0x46] = '\0';
          param_1[0x47] = '\0';
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          param_1[0x34] = '\0';
          param_1[0x35] = '\0';
          param_1[0x36] = '\0';
          param_1[0x37] = '\0';
          param_1[0] = '\x01';
          param_1[1] = '\x01';
          cVar5 = '\x10';
        }
        else {
          if (iVar2 != DAT_00880db8) {
            if (iVar2 == DAT_00880d58) {
              lVar6 = FUN_007fecb0(*param_3,param_3[1],*(undefined8 *)(param_2 + 0x20));
              if (lVar6 == 0) {
                param_1[8] = '\0';
                param_1[9] = '\0';
                param_1[10] = '\0';
                param_1[0xb] = '\0';
                param_1[0xc] = '\0';
                param_1[0xd] = '\0';
                param_1[0xe] = '\0';
                param_1[0xf] = '\0';
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0] = '\0';
                param_1[1] = '\0';
                param_1[2] = '\0';
                param_1[3] = '\0';
                param_1[4] = '\0';
                param_1[5] = '\0';
                param_1[0x20] = '\0';
                param_1[0x21] = '\0';
                param_1[0x22] = '\0';
                param_1[0x23] = '\0';
                param_1[0x24] = '\0';
                param_1[0x25] = '\0';
                param_1[0x26] = -0x10;
                param_1[0x27] = '\x7f';
                param_1[0x18] = '\0';
                param_1[0x19] = '\0';
                param_1[0x1a] = '\0';
                param_1[0x1b] = '\0';
                param_1[0x1c] = '\0';
                param_1[0x1d] = '\0';
                param_1[0x1e] = -0x10;
                param_1[0x1f] = -1;
                param_1[0x28] = '\x01';
                param_1[0x29] = '\x01';
                param_1[0x2a] = '\0';
                if (*(long *)(lVar3 + 0x28) == local_68) {
                  param_1[0x30] = '\0';
                  param_1[0x31] = '\0';
                  param_1[0x32] = '\0';
                  param_1[0x33] = '\0';
                  param_1[0x34] = '\0';
                  param_1[0x35] = '\0';
                  param_1[0x36] = '\0';
                  param_1[0x37] = '\0';
                  param_1[0x38] = '\0';
                  param_1[0x39] = '\0';
                  param_1[0x3a] = '\0';
                  param_1[0x3b] = '\0';
                  param_1[0x3c] = '\0';
                  param_1[0x3d] = '\0';
                  param_1[0x3e] = '\0';
                  param_1[0x3f] = '\0';
                  param_1[0x40] = '\0';
                  param_1[0x41] = '\0';
                  param_1[0x42] = '\0';
                  param_1[0x43] = '\0';
                  param_1[0x44] = '\0';
                  param_1[0x45] = '\0';
                  param_1[0x46] = '\0';
                  param_1[0x47] = '\0';
                  return;
                }
              }
              else if (*(long *)(lVar3 + 0x28) == local_68) {
                FUN_007ffb10(param_1,lVar6 + 0x18);
                return;
              }
              goto LAB_007fb404;
            }
            if (iVar2 == DAT_00880dd8) {
              FUN_007fa39c(&local_c8,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
              iVar2 = *(int *)(param_2 + 0x1c);
              if (iVar2 == 2) {
                if (local_9e == 1) {
                  uVar7 = local_98 >> 1 & 0x7f;
                  if ((local_98 & 1) != 0) {
                    uVar7 = uStack_90;
                  }
                  auVar14._0_8_ = (double)uVar7;
                  auVar14._8_8_ = 0;
                  FUN_00801528(auVar14);
                  goto LAB_007fb2bc;
                }
                param_1[8] = '\0';
                param_1[9] = '\0';
                param_1[10] = '\0';
                param_1[0xb] = '\0';
                param_1[0xc] = '\0';
                param_1[0xd] = '\0';
                param_1[0xe] = '\0';
                param_1[0xf] = '\0';
                if ((cStack_c7 == '\x01') && (bStack_c6 == 8)) {
                  builtin_strncpy(param_1,"\x01\x01\x04",4);
                  param_1[0x10] = '\x01';
                  param_1[0x11] = '\x01';
                  param_1[4] = '\0';
                  param_1[5] = '\0';
                  param_1[0x2a] = '\0';
                  param_1[0x38] = '\0';
                  param_1[0x39] = '\0';
                  param_1[0x3a] = '\0';
                  param_1[0x3b] = '\0';
                  param_1[0x3c] = '\0';
                  param_1[0x3d] = '\0';
                  param_1[0x3e] = '\0';
                  param_1[0x3f] = '\0';
                  param_1[0x40] = '\0';
                  param_1[0x41] = '\0';
                  param_1[0x42] = '\0';
                  param_1[0x43] = '\0';
                  param_1[0x44] = '\0';
                  param_1[0x45] = '\0';
                  param_1[0x46] = '\0';
                  param_1[0x47] = '\0';
                  param_1[0x30] = '\0';
                  param_1[0x31] = '\0';
                  param_1[0x32] = '\0';
                  param_1[0x33] = '\0';
                  param_1[0x34] = '\0';
                  param_1[0x35] = '\0';
                  param_1[0x36] = '\0';
                  param_1[0x37] = '\0';
                  param_1[0x28] = '\x01';
                  param_1[0x29] = '\0';
                  param_1[0x20] = '\0';
                  param_1[0x21] = '\0';
                  param_1[0x22] = '\0';
                  param_1[0x23] = '\0';
                  param_1[0x24] = '\0';
                  param_1[0x25] = '\0';
                  param_1[0x26] = -0x10;
                  param_1[0x27] = '\x7f';
                  param_1[0x18] = '\0';
                  param_1[0x19] = '\0';
                  param_1[0x1a] = '\0';
                  param_1[0x1b] = '\0';
                  param_1[0x1c] = '\0';
                  param_1[0x1d] = '\0';
                  param_1[0x1e] = '\0';
                  param_1[0x1f] = '\0';
                  goto LAB_007fb2bc;
                }
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0] = '\0';
                param_1[1] = '\0';
                param_1[2] = '\0';
                param_1[3] = '\0';
              }
              else {
                if (iVar2 == 1) {
                  if (cStack_c3 == '\x01') {
                    auVar12._0_8_ = -dStack_c0;
                    auVar12._8_8_ = 0;
                    FUN_00801528(auVar12);
                  }
                  else if ((((cStack_c7 == '\x01') && (bStack_c6 == 4)) && ((local_b8 & 1) != 0)) &&
                          ((local_b7 & 1) != 0)) {
                    param_1[0] = '\0';
                    param_1[1] = '\0';
                    param_1[2] = '\0';
                    param_1[3] = '\0';
                    param_1[0] = '\x01';
                    param_1[1] = '\x01';
                    auVar13._0_8_ = -(double)CONCAT53(uStack_ad,local_b0);
                    auVar13._8_8_ = -(double)CONCAT53(uStack_a5,uStack_a8);
                    param_1[0x10] = '\x01';
                    param_1[0x11] = '\x01';
                    param_1[8] = '\0';
                    param_1[9] = '\0';
                    param_1[10] = '\0';
                    param_1[0xb] = '\0';
                    param_1[0xc] = '\0';
                    param_1[0xd] = '\0';
                    param_1[0xe] = '\0';
                    param_1[0xf] = '\0';
                    param_1[4] = '\0';
                    param_1[5] = '\0';
                    param_1[0x2a] = '\0';
                    auVar14 = NEON_ext(auVar13,auVar13,8,1);
                    param_1[0x30] = '\0';
                    param_1[0x31] = '\0';
                    param_1[0x32] = '\0';
                    param_1[0x33] = '\0';
                    param_1[0x34] = '\0';
                    param_1[0x35] = '\0';
                    param_1[0x36] = '\0';
                    param_1[0x37] = '\0';
                    param_1[0x38] = '\0';
                    param_1[0x39] = '\0';
                    param_1[0x3a] = '\0';
                    param_1[0x3b] = '\0';
                    param_1[0x3c] = '\0';
                    param_1[0x3d] = '\0';
                    param_1[0x3e] = '\0';
                    param_1[0x3f] = '\0';
                    param_1[0x40] = '\0';
                    param_1[0x41] = '\0';
                    param_1[0x42] = '\0';
                    param_1[0x43] = '\0';
                    param_1[0x44] = '\0';
                    param_1[0x45] = '\0';
                    param_1[0x46] = '\0';
                    param_1[0x47] = '\0';
                    param_1[2] = '\x04';
                    param_1[0x28] = local_9f;
                    *(long *)(param_1 + 0x20) = auVar14._8_8_;
                    *(long *)(param_1 + 0x18) = auVar14._0_8_;
                    param_1[0x29] = local_a0;
                  }
                  else {
                    param_1[8] = '\0';
                    param_1[9] = '\0';
                    param_1[10] = '\0';
                    param_1[0xb] = '\0';
                    param_1[0xc] = '\0';
                    param_1[0xd] = '\0';
                    param_1[0xe] = '\0';
                    param_1[0xf] = '\0';
                    param_1[0x10] = '\0';
                    param_1[0x11] = '\0';
                    param_1[0] = '\0';
                    param_1[1] = '\0';
                    param_1[2] = '\0';
                    param_1[3] = '\0';
                    param_1[4] = '\0';
                    param_1[5] = '\0';
                    param_1[0x20] = '\0';
                    param_1[0x21] = '\0';
                    param_1[0x22] = '\0';
                    param_1[0x23] = '\0';
                    param_1[0x24] = '\0';
                    param_1[0x25] = '\0';
                    param_1[0x26] = -0x10;
                    param_1[0x27] = '\x7f';
                    param_1[0x18] = '\0';
                    param_1[0x19] = '\0';
                    param_1[0x1a] = '\0';
                    param_1[0x1b] = '\0';
                    param_1[0x1c] = '\0';
                    param_1[0x1d] = '\0';
                    param_1[0x1e] = -0x10;
                    param_1[0x1f] = -1;
                    param_1[0x28] = '\x01';
                    param_1[0x29] = '\x01';
                    param_1[0x2a] = '\0';
                    param_1[0x38] = '\0';
                    param_1[0x39] = '\0';
                    param_1[0x3a] = '\0';
                    param_1[0x3b] = '\0';
                    param_1[0x3c] = '\0';
                    param_1[0x3d] = '\0';
                    param_1[0x3e] = '\0';
                    param_1[0x3f] = '\0';
                    param_1[0x40] = '\0';
                    param_1[0x41] = '\0';
                    param_1[0x42] = '\0';
                    param_1[0x43] = '\0';
                    param_1[0x44] = '\0';
                    param_1[0x45] = '\0';
                    param_1[0x46] = '\0';
                    param_1[0x47] = '\0';
                    param_1[0x30] = '\0';
                    param_1[0x31] = '\0';
                    param_1[0x32] = '\0';
                    param_1[0x33] = '\0';
                    param_1[0x34] = '\0';
                    param_1[0x35] = '\0';
                    param_1[0x36] = '\0';
                    param_1[0x37] = '\0';
                  }
                  goto LAB_007fb2bc;
                }
                if (iVar2 == 0) {
                  param_1[8] = '\0';
                  param_1[9] = '\0';
                  param_1[10] = '\0';
                  param_1[0xb] = '\0';
                  param_1[0xc] = '\0';
                  param_1[0xd] = '\0';
                  param_1[0xe] = '\0';
                  param_1[0xf] = '\0';
                  param_1[0x10] = '\0';
                  param_1[0x11] = '\0';
                  param_1[0x28] = '\x01';
                  param_1[0x29] = '\x01';
                  param_1[0] = '\0';
                  param_1[1] = '\0';
                  param_1[2] = '\0';
                  param_1[3] = '\0';
                  param_1[4] = '\0';
                  param_1[5] = '\0';
                  param_1[0x20] = '\0';
                  param_1[0x21] = '\0';
                  param_1[0x22] = '\0';
                  param_1[0x23] = '\0';
                  param_1[0x24] = '\0';
                  param_1[0x25] = '\0';
                  param_1[0x26] = -0x10;
                  param_1[0x27] = '\x7f';
                  param_1[0x18] = '\0';
                  param_1[0x19] = '\0';
                  param_1[0x1a] = '\0';
                  param_1[0x1b] = '\0';
                  param_1[0x1c] = '\0';
                  param_1[0x1d] = '\0';
                  param_1[0x1e] = -0x10;
                  param_1[0x1f] = -1;
                  param_1[0x2a] = '\0';
                  param_1[0x38] = '\0';
                  param_1[0x39] = '\0';
                  param_1[0x3a] = '\0';
                  param_1[0x3b] = '\0';
                  param_1[0x3c] = '\0';
                  param_1[0x3d] = '\0';
                  param_1[0x3e] = '\0';
                  param_1[0x3f] = '\0';
                  param_1[0x40] = '\0';
                  param_1[0x41] = '\0';
                  param_1[0x42] = '\0';
                  param_1[0x43] = '\0';
                  param_1[0x44] = '\0';
                  param_1[0x45] = '\0';
                  param_1[0x46] = '\0';
                  param_1[0x47] = '\0';
                  param_1[0x30] = '\0';
                  param_1[0x31] = '\0';
                  param_1[0x32] = '\0';
                  param_1[0x33] = '\0';
                  param_1[0x34] = '\0';
                  param_1[0x35] = '\0';
                  param_1[0x36] = '\0';
                  param_1[0x37] = '\0';
                  if (local_c8 == '\x02') {
                    builtin_strncpy(param_1,"\x01\x01\x02\x01\x01",5);
                  }
                  else if (local_c8 == '\x01') {
                    builtin_strncpy(param_1,"\x02\x01\x02\x01",4);
                  }
                  else {
                    param_1[1] = '\x01';
                    param_1[2] = '\x02';
                  }
                  goto LAB_007fb2bc;
                }
                param_1[8] = '\0';
                param_1[9] = '\0';
                param_1[10] = '\0';
                param_1[0xb] = '\0';
                param_1[0xc] = '\0';
                param_1[0xd] = '\0';
                param_1[0xe] = '\0';
                param_1[0xf] = '\0';
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0] = '\0';
                param_1[1] = '\0';
                param_1[2] = '\0';
                param_1[3] = '\0';
              }
              param_1[4] = '\0';
              param_1[5] = '\0';
              param_1[0x20] = '\0';
              param_1[0x21] = '\0';
              param_1[0x22] = '\0';
              param_1[0x23] = '\0';
              param_1[0x24] = '\0';
              param_1[0x25] = '\0';
              param_1[0x26] = -0x10;
              param_1[0x27] = '\x7f';
              param_1[0x18] = '\0';
              param_1[0x19] = '\0';
              param_1[0x1a] = '\0';
              param_1[0x1b] = '\0';
              param_1[0x1c] = '\0';
              param_1[0x1d] = '\0';
              param_1[0x1e] = -0x10;
              param_1[0x1f] = -1;
              param_1[0x28] = '\x01';
              param_1[0x29] = '\x01';
              param_1[0x2a] = '\0';
              param_1[0x38] = '\0';
              param_1[0x39] = '\0';
              param_1[0x3a] = '\0';
              param_1[0x3b] = '\0';
              param_1[0x3c] = '\0';
              param_1[0x3d] = '\0';
              param_1[0x3e] = '\0';
              param_1[0x3f] = '\0';
              param_1[0x40] = '\0';
              param_1[0x41] = '\0';
              param_1[0x42] = '\0';
              param_1[0x43] = '\0';
              param_1[0x44] = '\0';
              param_1[0x45] = '\0';
              param_1[0x46] = '\0';
              param_1[0x47] = '\0';
              param_1[0x30] = '\0';
              param_1[0x31] = '\0';
              param_1[0x32] = '\0';
              param_1[0x33] = '\0';
              param_1[0x34] = '\0';
              param_1[0x35] = '\0';
              param_1[0x36] = '\0';
              param_1[0x37] = '\0';
              goto LAB_007fb2bc;
            }
            if (iVar2 != DAT_00880de8) {
              if (iVar2 != DAT_00880e08) {
                param_1[8] = '\0';
                param_1[9] = '\0';
                param_1[10] = '\0';
                param_1[0xb] = '\0';
                param_1[0xc] = '\0';
                param_1[0xd] = '\0';
                param_1[0xe] = '\0';
                param_1[0xf] = '\0';
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0] = '\0';
                param_1[1] = '\0';
                param_1[2] = '\0';
                param_1[3] = '\0';
                param_1[4] = '\0';
                param_1[5] = '\0';
                param_1[0x20] = '\0';
                param_1[0x21] = '\0';
                param_1[0x22] = '\0';
                param_1[0x23] = '\0';
                param_1[0x24] = '\0';
                param_1[0x25] = '\0';
                param_1[0x26] = -0x10;
                param_1[0x27] = '\x7f';
                param_1[0x18] = '\0';
                iVar4 = DAT_00880e18;
                param_1[0x19] = '\0';
                param_1[0x1a] = '\0';
                param_1[0x1b] = '\0';
                param_1[0x1c] = '\0';
                param_1[0x1d] = '\0';
                param_1[0x1e] = -0x10;
                param_1[0x1f] = -1;
                param_1[0x28] = '\x01';
                param_1[0x29] = '\x01';
                param_1[0x2a] = '\0';
                param_1[0x38] = '\0';
                param_1[0x39] = '\0';
                param_1[0x3a] = '\0';
                param_1[0x3b] = '\0';
                param_1[0x3c] = '\0';
                param_1[0x3d] = '\0';
                param_1[0x3e] = '\0';
                param_1[0x3f] = '\0';
                param_1[0x40] = '\0';
                param_1[0x41] = '\0';
                param_1[0x42] = '\0';
                param_1[0x43] = '\0';
                param_1[0x44] = '\0';
                param_1[0x45] = '\0';
                param_1[0x46] = '\0';
                param_1[0x47] = '\0';
                param_1[0x30] = '\0';
                param_1[0x31] = '\0';
                param_1[0x32] = '\0';
                param_1[0x33] = '\0';
                param_1[0x34] = '\0';
                param_1[0x35] = '\0';
                param_1[0x36] = '\0';
                param_1[0x37] = '\0';
                if (iVar2 == iVar4) {
                  cVar5 = '\b';
                  param_1[0] = '\x01';
                  param_1[1] = '\x01';
                  goto LAB_007fa48c;
                }
                goto LAB_007fa650;
              }
              FUN_007fa39c(&local_c8,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
              if (local_c8 == '\x01') {
                lVar6 = 0x30;
              }
              else {
                if (local_c8 != '\x02') {
                    /* try { // try from 007fabb8 to 007fabc7 has its CatchHandler @ 007fb3c0 */
                  FUN_007fa39c(&local_110,*(undefined8 *)(param_2 + 0x30),param_3,param_4 + 1);
                    /* try { // try from 007fabcc to 007fabdb has its CatchHandler @ 007fb3a0 */
                  FUN_007fa39c(auStack_170,*(undefined8 *)(param_2 + 0x40),param_3,param_4 + 1);
                    /* try { // try from 007fabdc to 007fabeb has its CatchHandler @ 007fb380 */
                  FUN_00801628(param_1,&local_110,auStack_170);
                  if ((local_140 & 1) != 0) {
                    free(local_130);
                  }
                  goto LAB_007fb2a4;
                }
                lVar6 = 0x40;
              }
                    /* try { // try from 007fab44 to 007fab53 has its CatchHandler @ 007fb3cc */
              FUN_007fa39c(param_1,*(undefined8 *)(param_2 + lVar6),param_3,param_4 + 1);
              goto LAB_007fb2bc;
            }
            FUN_007fa39c(&local_c8,*(undefined8 *)(param_2 + 0x20),param_3,param_4 + 1);
            if (*(int *)(param_2 + 0x1c) == 0xf) {
              if (local_c8 == '\x01') {
LAB_007fa9d4:
                *(double *)(param_1 + 8) = dStack_c0;
                *(ulong *)param_1 =
                     CONCAT26(uStack_c2,
                              CONCAT15(cStack_c3,
                                       CONCAT14(cStack_c4,
                                                CONCAT13(cStack_c5,
                                                         CONCAT12(bStack_c6,
                                                                  CONCAT11(cStack_c7,local_c8))))));
                *(ulong *)(param_1 + 0x18) = CONCAT53(uStack_ad,local_b0);
                *(ulong *)(param_1 + 0x10) = CONCAT62(uStack_b6,CONCAT11(local_b7,local_b8));
                *(ulong *)(param_1 + 0x23) =
                     CONCAT17(local_9e,CONCAT16(local_9f,CONCAT15(local_a0,uStack_a5)));
                *(ulong *)(param_1 + 0x1b) = CONCAT35(uStack_a8,uStack_ad);
                *(ulong *)(param_1 + 0x38) = uStack_90;
                *(ulong *)(param_1 + 0x30) = local_98;
                *(void **)(param_1 + 0x40) = local_88;
                local_98 = 0;
                uStack_90 = 0;
                local_88 = (void *)0x0;
                goto LAB_007fb2bc;
              }
                    /* try { // try from 007fab5c to 007fab6b has its CatchHandler @ 007fb3c4 */
              FUN_007fa39c(&local_110,*(undefined8 *)(param_2 + 0x28),param_3,param_4 + 1);
              if (local_c8 != '\x02') {
                    /* try { // try from 007fac60 to 007fac6f has its CatchHandler @ 007fb36c */
                FUN_00801628(param_1,&local_c8,&local_110);
                goto LAB_007fb2a4;
              }
            }
            else {
              if (*(int *)(param_2 + 0x1c) != 0xe) {
                    /* try { // try from 007faa04 to 007faa13 has its CatchHandler @ 007fb3d0 */
                FUN_007fa39c(&local_110,*(undefined8 *)(param_2 + 0x28),param_3,param_4 + 1);
                iVar2 = *(int *)(param_2 + 0x1c);
                if ((cStack_c3 == '\x01') && ((bStack_10b & 1) != 0)) {
                  if (iVar2 < 3) {
                    if (iVar2 == 0) {
                      auVar15._0_8_ = dStack_c0 + dStack_108;
                      auVar15._8_8_ = 0;
                    }
                    else if (iVar2 == 1) {
                      auVar15._0_8_ = dStack_c0 - dStack_108;
                      auVar15._8_8_ = 0;
                    }
                    else {
                      if (iVar2 != 2) goto LAB_007faccc;
                      auVar15._0_8_ = dStack_c0 * dStack_108;
                      auVar15._8_8_ = 0;
                    }
LAB_007faed0:
                    FUN_00801a38(auVar15,param_1);
                    goto LAB_007fb2a4;
                  }
                  if (iVar2 < 5) {
                    if (iVar2 == 3) {
                      if (dStack_108 != 0.0) {
                        auVar15._0_8_ = dStack_c0 / dStack_108;
                        auVar15._8_8_ = 0;
                        goto LAB_007faed0;
                      }
                    }
                    else {
                      if (iVar2 != 4) goto LAB_007faccc;
                      if (dStack_108 != 0.0) {
                        auVar15._0_8_ = (double)(long)(dStack_c0 / dStack_108);
                        auVar15._8_8_ = 0;
                        goto LAB_007faed0;
                      }
                    }
                  }
                  else if (iVar2 == 5) {
                    if (dStack_108 != 0.0) {
                      auVar15._0_8_ =
                           dStack_c0 - dStack_108 * (double)(long)(dStack_c0 / dStack_108);
                      auVar15._8_8_ = 0;
                      goto LAB_007faed0;
                    }
                  }
                  else {
                    if (iVar2 != 6) goto LAB_007faccc;
                    if ((ulong)ABS(dStack_c0) < 0x7ff0000000000000) {
                      if ((ulong)ABS(dStack_108) < 0x7ff0000000000000) {
                        auVar15._0_8_ = pow(dStack_c0,dStack_108);
                        auVar15._8_8_ = extraout_var;
                        goto LAB_007faed0;
                      }
                      goto LAB_007fae98;
                    }
                  }
LAB_007fadb8:
                  if (iVar2 - 10U < 4) {
                    if ((((cStack_c7 != '\x01') || (bStack_c6 != 4)) || (cStack_10f != '\x01')) ||
                       (bStack_10e != 4)) goto LAB_007fb1b0;
                    if (((local_b8 != 1) || ((local_100 & 1) == 0)) ||
                       (((local_b7 & 1) == 0 || ((local_ff & 1) == 0)))) goto LAB_007fb13c;
                    if (0xb < iVar2) {
                      if (iVar2 == 0xc) {
                        if (((double)CONCAT53(uStack_ad,local_b0) <=
                             (double)CONCAT53(uStack_ed,uStack_f0)) &&
                           (((double)CONCAT53(uStack_ed,uStack_f0) !=
                             (double)CONCAT53(uStack_ad,local_b0) ||
                            ((bStack_e7 == 1 && ((local_a0 & 1) != 0)))))) {
                          dVar11 = (double)CONCAT53(uStack_a5,uStack_a8);
                          dVar10 = (double)CONCAT53(uStack_f5,local_f8);
                          goto LAB_007faf9c;
                        }
                      }
                      else if ((double)CONCAT53(uStack_ad,local_b0) <
                               (double)CONCAT53(uStack_ed,uStack_f0)) {
                        if (((double)CONCAT53(uStack_f5,local_f8) <=
                             (double)CONCAT53(uStack_a5,uStack_a8)) &&
                           (((double)CONCAT53(uStack_a5,uStack_a8) !=
                             (double)CONCAT53(uStack_f5,local_f8) ||
                            ((local_9f == 1 && ((bStack_e8 & 1) != 0)))))) goto LAB_007fb13c;
                        goto LAB_007fb32c;
                      }
LAB_007fb2d8:
                      param_1[8] = '\0';
                      param_1[9] = '\0';
                      param_1[10] = '\0';
                      param_1[0xb] = '\0';
                      param_1[0xc] = '\0';
                      param_1[0xd] = '\0';
                      param_1[0xe] = '\0';
                      param_1[0xf] = '\0';
                      param_1[0x10] = '\0';
                      param_1[0x11] = '\0';
                      param_1[0x28] = '\x01';
                      param_1[0x29] = '\x01';
                      param_1[0x20] = '\0';
                      param_1[0x21] = '\0';
                      param_1[0x22] = '\0';
                      param_1[0x23] = '\0';
                      param_1[0x24] = '\0';
                      param_1[0x25] = '\0';
                      param_1[0x26] = -0x10;
                      param_1[0x27] = '\x7f';
                      param_1[0x18] = '\0';
                      param_1[0x19] = '\0';
                      param_1[0x1a] = '\0';
                      param_1[0x1b] = '\0';
                      param_1[0x1c] = '\0';
                      param_1[0x1d] = '\0';
                      param_1[0x1e] = -0x10;
                      param_1[0x1f] = -1;
                      param_1[4] = '\0';
                      param_1[5] = '\0';
                      param_1[0x2a] = '\0';
                      param_1[0x38] = '\0';
                      param_1[0x39] = '\0';
                      param_1[0x3a] = '\0';
                      param_1[0x3b] = '\0';
                      param_1[0x3c] = '\0';
                      param_1[0x3d] = '\0';
                      param_1[0x3e] = '\0';
                      param_1[0x3f] = '\0';
                      param_1[0x40] = '\0';
                      param_1[0x41] = '\0';
                      param_1[0x42] = '\0';
                      param_1[0x43] = '\0';
                      param_1[0x44] = '\0';
                      param_1[0x45] = '\0';
                      param_1[0x46] = '\0';
                      param_1[0x47] = '\0';
                      param_1[0x30] = '\0';
                      param_1[0x31] = '\0';
                      param_1[0x32] = '\0';
                      param_1[0x33] = '\0';
                      param_1[0x34] = '\0';
                      param_1[0x35] = '\0';
                      param_1[0x36] = '\0';
                      param_1[0x37] = '\0';
                      param_1[0] = '\x01';
                      param_1[1] = '\x01';
                      param_1[2] = '\x02';
                      param_1[3] = '\x01';
                      param_1[4] = '\x01';
                      goto LAB_007fb2a4;
                    }
                    if (iVar2 == 10) {
                      if (((double)CONCAT53(uStack_a5,uStack_a8) <
                           (double)CONCAT53(uStack_f5,local_f8)) ||
                         (((double)CONCAT53(uStack_a5,uStack_a8) ==
                           (double)CONCAT53(uStack_f5,local_f8) &&
                          ((local_9f != 1 || ((bStack_e8 & 1) == 0)))))) goto LAB_007fb2d8;
                      dVar11 = (double)CONCAT53(uStack_ed,uStack_f0);
                      dVar10 = (double)CONCAT53(uStack_ad,local_b0);
LAB_007faf9c:
                      if (dVar11 <= dVar10) goto LAB_007fb32c;
                    }
                    else {
                      if ((double)CONCAT53(uStack_a5,uStack_a8) <=
                          (double)CONCAT53(uStack_f5,local_f8)) goto LAB_007fb2d8;
                      if (((double)CONCAT53(uStack_ed,uStack_f0) <
                           (double)CONCAT53(uStack_ad,local_b0)) ||
                         (((double)CONCAT53(uStack_ed,uStack_f0) ==
                           (double)CONCAT53(uStack_ad,local_b0) &&
                          ((bStack_e7 != 1 || ((local_a0 & 1) == 0)))))) goto LAB_007fb32c;
                    }
LAB_007fb13c:
                    for (lVar6 = *(long *)(param_2 + 0x20);
                        (lVar6 != 0 && (*(int *)(lVar6 + 8) == DAT_00880d08));
                        lVar6 = *(long *)(lVar6 + 0x20)) {
                    }
                    for (lVar9 = *(long *)(param_2 + 0x28);
                        (lVar9 != 0 && (*(int *)(lVar9 + 8) == DAT_00880d08));
                        lVar9 = *(long *)(lVar9 + 0x20)) {
                    }
                    if ((((lVar6 == 0) || (lVar9 == 0)) || (*(int *)(lVar6 + 8) != DAT_00880d58)) ||
                       (((*(int *)(lVar9 + 8) != *(int *)(lVar6 + 8) ||
                         (*(long *)(lVar9 + 0x20) != *(long *)(lVar6 + 0x20))) ||
                        ((iVar2 != 0xc && (iVar2 != 10)))))) {
LAB_007fb1b0:
                      if ((local_9e & bStack_e6 & 1) == 0) {
LAB_007fb224:
                        param_1[8] = '\0';
                        param_1[9] = '\0';
                        param_1[10] = '\0';
                        param_1[0xb] = '\0';
                        param_1[0xc] = '\0';
                        param_1[0xd] = '\0';
                        param_1[0xe] = '\0';
                        param_1[0xf] = '\0';
                        param_1[0x10] = '\0';
                        param_1[0x11] = '\0';
                        param_1[0x28] = '\x01';
                        param_1[0x29] = '\x01';
                        param_1[0] = '\0';
                        param_1[1] = '\0';
                        param_1[2] = '\0';
                        param_1[3] = '\0';
                        param_1[4] = '\0';
                        param_1[5] = '\0';
                        param_1[0x20] = '\0';
                        param_1[0x21] = '\0';
                        param_1[0x22] = '\0';
                        param_1[0x23] = '\0';
                        param_1[0x24] = '\0';
                        param_1[0x25] = '\0';
                        param_1[0x26] = -0x10;
                        param_1[0x27] = '\x7f';
                        param_1[0x18] = '\0';
                        param_1[0x19] = '\0';
                        param_1[0x1a] = '\0';
                        param_1[0x1b] = '\0';
                        param_1[0x1c] = '\0';
                        param_1[0x1d] = '\0';
                        param_1[0x1e] = -0x10;
                        param_1[0x1f] = -1;
                        param_1[0x2a] = '\0';
                        param_1[0x38] = '\0';
                        param_1[0x39] = '\0';
                        param_1[0x3a] = '\0';
                        param_1[0x3b] = '\0';
                        param_1[0x3c] = '\0';
                        param_1[0x3d] = '\0';
                        param_1[0x3e] = '\0';
                        param_1[0x3f] = '\0';
                        param_1[0x40] = '\0';
                        param_1[0x41] = '\0';
                        param_1[0x42] = '\0';
                        param_1[0x43] = '\0';
                        param_1[0x44] = '\0';
                        param_1[0x45] = '\0';
                        param_1[0x46] = '\0';
                        param_1[0x47] = '\0';
                        param_1[0x30] = '\0';
                        param_1[0x31] = '\0';
                        param_1[0x32] = '\0';
                        param_1[0x33] = '\0';
                        param_1[0x34] = '\0';
                        param_1[0x35] = '\0';
                        param_1[0x36] = '\0';
                        param_1[0x37] = '\0';
                        param_1[1] = '\x01';
                        param_1[2] = '\x02';
                      }
                      else {
                        if (iVar2 < 0xc) {
                          if (iVar2 == 10) {
                            uVar8 = FUN_00801ce8(&local_98,&local_e0);
                            uVar8 = uVar8 >> 7 & 1;
                          }
                          else {
                            if (iVar2 != 0xb) goto LAB_007fb224;
                            cVar5 = FUN_00801ce8(&local_98,&local_e0);
                            uVar8 = (uint)(cVar5 < '\x01');
                          }
                        }
                        else if (iVar2 == 0xc) {
                          cVar5 = FUN_00801ce8(&local_98,&local_e0);
                          uVar8 = (uint)('\0' < cVar5);
                        }
                        else {
                          if (iVar2 != 0xd) goto LAB_007fb224;
                          uVar8 = FUN_00801ce8(&local_98,&local_e0);
                          uVar8 = uVar8 >> 7 & 1 ^ 1;
                        }
LAB_007fb29c:
                        FUN_00801288(param_1,uVar8);
                      }
                    }
                    else {
LAB_007fb32c:
                      param_1[8] = '\0';
                      param_1[9] = '\0';
                      param_1[10] = '\0';
                      param_1[0xb] = '\0';
                      param_1[0xc] = '\0';
                      param_1[0xd] = '\0';
                      param_1[0xe] = '\0';
                      param_1[0xf] = '\0';
                      param_1[0x10] = '\0';
                      param_1[0x11] = '\0';
                      param_1[0x28] = '\x01';
                      param_1[0x29] = '\x01';
                      param_1[0x20] = '\0';
                      param_1[0x21] = '\0';
                      param_1[0x22] = '\0';
                      param_1[0x23] = '\0';
                      param_1[0x24] = '\0';
                      param_1[0x25] = '\0';
                      param_1[0x26] = -0x10;
                      param_1[0x27] = '\x7f';
                      param_1[0x18] = '\0';
                      param_1[0x19] = '\0';
                      param_1[0x1a] = '\0';
                      param_1[0x1b] = '\0';
                      param_1[0x1c] = '\0';
                      param_1[0x1d] = '\0';
                      param_1[0x1e] = -0x10;
                      param_1[0x1f] = -1;
                      param_1[4] = '\0';
                      param_1[5] = '\0';
                      param_1[0x2a] = '\0';
                      param_1[0x38] = '\0';
                      param_1[0x39] = '\0';
                      param_1[0x3a] = '\0';
                      param_1[0x3b] = '\0';
                      param_1[0x3c] = '\0';
                      param_1[0x3d] = '\0';
                      param_1[0x3e] = '\0';
                      param_1[0x3f] = '\0';
                      param_1[0x40] = '\0';
                      param_1[0x41] = '\0';
                      param_1[0x42] = '\0';
                      param_1[0x43] = '\0';
                      param_1[0x44] = '\0';
                      param_1[0x45] = '\0';
                      param_1[0x46] = '\0';
                      param_1[0x47] = '\0';
                      param_1[0x30] = '\0';
                      param_1[0x31] = '\0';
                      param_1[0x32] = '\0';
                      param_1[0x33] = '\0';
                      param_1[0x34] = '\0';
                      param_1[0x35] = '\0';
                      param_1[0x36] = '\0';
                      param_1[0x37] = '\0';
                      param_1[0] = '\x02';
                      param_1[1] = '\x01';
                      param_1[2] = '\x02';
                      param_1[3] = '\x01';
                    }
LAB_007fb2a4:
                    if ((local_e0 & 1) != 0) {
                      free(local_d0);
                    }
LAB_007fb2bc:
                    if ((local_98 & 1) != 0) {
                      free(local_88);
                    }
LAB_007fa650:
                    if (*(long *)(lVar3 + 0x28) == local_68) {
                      return;
                    }
                    goto LAB_007fb404;
                  }
                  if (iVar2 - 8U < 2) {
                    if (((cStack_c7 == '\x01') && (cStack_10f != '\0')) &&
                       ((bStack_10e & bStack_c6) == 0)) {
LAB_007fae8c:
                      uVar8 = (uint)(iVar2 == 8);
                      goto LAB_007fb29c;
                    }
                    if ((((cStack_c7 != '\0') && (bStack_c6 == 1)) && (cStack_10f != '\0')) &&
                       (bStack_10e == 1)) goto LAB_007faef4;
                    if ((cStack_c5 == '\x01') && ((bStack_10d & 1) != 0)) {
                      uVar8 = (uint)((iVar2 == 8) != (cStack_c4 == cStack_10c));
                      goto LAB_007fb29c;
                    }
                    if ((local_9e & bStack_e6 & 1) != 0) {
                      uVar8 = FUN_0037ec18(&local_98,&local_e0);
                      uVar8 = (uVar8 ^ iVar2 == 8) & 1;
                      goto LAB_007fb29c;
                    }
                    if ((((cStack_c7 != '\0') && (bStack_c6 == 4)) &&
                        ((cStack_10f != '\0' &&
                         (((bStack_10e == 4 && ((local_b8 & 1) != 0)) && ((local_100 & 1) != 0))))))
                       && (((local_b7 & 1) != 0 && ((local_ff & 1) != 0)))) {
                      uVar7 = FUN_00801bd8(&local_c8,&local_110);
                      if ((uVar7 & 1) != 0) goto LAB_007fae8c;
                      if (((((double)CONCAT53(uStack_ad,local_b0) ==
                             (double)CONCAT53(uStack_a5,uStack_a8)) && ((local_a0 & 1) != 0)) &&
                          (((local_9f & 1) != 0 &&
                           ((((double)CONCAT53(uStack_ad,local_b0) ==
                              (double)CONCAT53(uStack_f5,local_f8) &&
                             ((double)CONCAT53(uStack_f5,local_f8) ==
                              (double)CONCAT53(uStack_ed,uStack_f0))) && ((bStack_e8 & 1) != 0))))))
                         && ((bStack_e7 & 1) != 0)) goto LAB_007faef4;
                    }
                    for (lVar6 = *(long *)(param_2 + 0x20);
                        (lVar6 != 0 && (*(int *)(lVar6 + 8) == DAT_00880d08));
                        lVar6 = *(long *)(lVar6 + 0x20)) {
                    }
                    for (lVar9 = *(long *)(param_2 + 0x28);
                        (lVar9 != 0 && (*(int *)(lVar9 + 8) == DAT_00880d08));
                        lVar9 = *(long *)(lVar9 + 0x20)) {
                    }
                    if (((((lVar6 == 0) || (lVar9 == 0)) || (*(int *)(lVar6 + 8) != DAT_00880d58))
                        || ((*(int *)(lVar9 + 8) != *(int *)(lVar6 + 8) ||
                            (*(long *)(lVar9 + 0x20) != *(long *)(lVar6 + 0x20))))) ||
                       (((local_b8 & 1) == 0 &&
                        (((cStack_c7 == '\0' || (bStack_c6 == 0)) || ((bStack_c6 & 0x54) != 0))))))
                    goto LAB_007fb224;
LAB_007faef4:
                    uVar8 = (uint)(iVar2 != 8);
                    goto LAB_007fb29c;
                  }
                }
                else {
LAB_007faccc:
                  if (((iVar2 != 7) || ((local_9e & 1) == 0)) || ((bStack_e6 & 1) == 0))
                  goto LAB_007fadb8;
                  uVar7 = local_98 >> 1 & 0x7f;
                  if ((local_98 & 1) != 0) {
                    uVar7 = uStack_90;
                  }
                  uVar1 = (ulong)(local_e0 >> 1);
                  if ((local_e0 & 1) != 0) {
                    uVar1 = uStack_d8;
                  }
                  if (uVar1 + uVar7 < 0x1001) {
                    /* try { // try from 007fad18 to 007fad2f has its CatchHandler @ 007fb368 */
                    FUN_00801ac0(&local_128,&local_98,&local_e0);
                    param_1[0] = '\0';
                    param_1[1] = '\0';
                    param_1[2] = '\0';
                    param_1[3] = '\0';
                    param_1[8] = '\0';
                    param_1[9] = '\0';
                    param_1[10] = '\0';
                    param_1[0xb] = '\0';
                    param_1[0xc] = '\0';
                    param_1[0xd] = '\0';
                    param_1[0xe] = '\0';
                    param_1[0xf] = '\0';
                    param_1[0x28] = '\x01';
                    param_1[0x29] = '\x01';
                    param_1[0] = '\x01';
                    param_1[1] = '\x01';
                    param_1[2] = '\b';
                    param_1[0x20] = '\0';
                    param_1[0x21] = '\0';
                    param_1[0x22] = '\0';
                    param_1[0x23] = '\0';
                    param_1[0x24] = '\0';
                    param_1[0x25] = '\0';
                    param_1[0x26] = -0x10;
                    param_1[0x27] = '\x7f';
                    param_1[0x18] = '\0';
                    param_1[0x19] = '\0';
                    param_1[0x1a] = '\0';
                    param_1[0x1b] = '\0';
                    param_1[0x1c] = '\0';
                    param_1[0x1d] = '\0';
                    param_1[0x1e] = -0x10;
                    param_1[0x1f] = -1;
                    param_1[0x2a] = '\x01';
                    param_1[0x10] = '\0';
                    param_1[0x11] = '\0';
                    param_1[4] = '\0';
                    param_1[5] = '\0';
                    *(undefined8 *)(param_1 + 0x38) = uStack_120;
                    *(ulong *)(param_1 + 0x30) = CONCAT62(uStack_126,local_128);
                    *(undefined8 *)(param_1 + 0x40) = local_118;
                    local_128 = 0;
                    goto LAB_007fb2a4;
                  }
                }
LAB_007fae98:
                param_1[8] = '\0';
                param_1[9] = '\0';
                param_1[10] = '\0';
                param_1[0xb] = '\0';
                param_1[0xc] = '\0';
                param_1[0xd] = '\0';
                param_1[0xe] = '\0';
                param_1[0xf] = '\0';
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0] = '\0';
                param_1[1] = '\0';
                param_1[2] = '\0';
                param_1[3] = '\0';
                param_1[4] = '\0';
                param_1[5] = '\0';
                param_1[0x20] = '\0';
                param_1[0x21] = '\0';
                param_1[0x22] = '\0';
                param_1[0x23] = '\0';
                param_1[0x24] = '\0';
                param_1[0x25] = '\0';
                param_1[0x26] = -0x10;
                param_1[0x27] = '\x7f';
                param_1[0x18] = '\0';
                param_1[0x19] = '\0';
                param_1[0x1a] = '\0';
                param_1[0x1b] = '\0';
                param_1[0x1c] = '\0';
                param_1[0x1d] = '\0';
                param_1[0x1e] = -0x10;
                param_1[0x1f] = -1;
                param_1[0x28] = '\x01';
                param_1[0x29] = '\x01';
                param_1[0x2a] = '\0';
                param_1[0x38] = '\0';
                param_1[0x39] = '\0';
                param_1[0x3a] = '\0';
                param_1[0x3b] = '\0';
                param_1[0x3c] = '\0';
                param_1[0x3d] = '\0';
                param_1[0x3e] = '\0';
                param_1[0x3f] = '\0';
                param_1[0x40] = '\0';
                param_1[0x41] = '\0';
                param_1[0x42] = '\0';
                param_1[0x43] = '\0';
                param_1[0x44] = '\0';
                param_1[0x45] = '\0';
                param_1[0x46] = '\0';
                param_1[0x47] = '\0';
                param_1[0x30] = '\0';
                param_1[0x31] = '\0';
                param_1[0x32] = '\0';
                param_1[0x33] = '\0';
                param_1[0x34] = '\0';
                param_1[0x35] = '\0';
                param_1[0x36] = '\0';
                param_1[0x37] = '\0';
                goto LAB_007fb2a4;
              }
              if (local_c8 == '\x02') goto LAB_007fa9d4;
                    /* try { // try from 007fa834 to 007fa843 has its CatchHandler @ 007fb3c8 */
              FUN_007fa39c(&local_110,*(undefined8 *)(param_2 + 0x28),param_3,param_4 + 1);
              if (local_c8 != '\x01') {
                    /* try { // try from 007fa850 to 007fa85f has its CatchHandler @ 007fb370 */
                FUN_00801628(param_1,&local_c8,&local_110);
                goto LAB_007fb2a4;
              }
            }
            *(double *)(param_1 + 8) = dStack_108;
            *(ulong *)param_1 =
                 CONCAT26(uStack_10a,
                          CONCAT15(bStack_10b,
                                   CONCAT14(cStack_10c,
                                            CONCAT13(bStack_10d,
                                                     CONCAT12(bStack_10e,
                                                              CONCAT11(cStack_10f,local_110))))));
            *(ulong *)(param_1 + 0x18) = CONCAT53(uStack_f5,local_f8);
            *(ulong *)(param_1 + 0x10) = CONCAT62(uStack_fe,CONCAT11(local_ff,local_100));
            *(ulong *)(param_1 + 0x23) =
                 CONCAT17(bStack_e6,CONCAT16(bStack_e7,CONCAT15(bStack_e8,uStack_ed)));
            *(ulong *)(param_1 + 0x1b) = CONCAT35(uStack_f0,uStack_f5);
            *(ulong *)(param_1 + 0x38) = uStack_d8;
            *(ulong *)(param_1 + 0x30) = CONCAT71(uStack_df,local_e0);
            *(void **)(param_1 + 0x40) = local_d0;
            goto LAB_007fb2bc;
          }
          param_1[8] = '\0';
          param_1[9] = '\0';
          param_1[10] = '\0';
          param_1[0xb] = '\0';
          param_1[0xc] = '\0';
          param_1[0xd] = '\0';
          param_1[0xe] = '\0';
          param_1[0xf] = '\0';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0] = '\0';
          param_1[1] = '\0';
          param_1[2] = '\0';
          param_1[3] = '\0';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[0x20] = '\0';
          param_1[0x21] = '\0';
          param_1[0x22] = '\0';
          param_1[0x23] = '\0';
          param_1[0x24] = '\0';
          param_1[0x25] = '\0';
          param_1[0x26] = -0x10;
          param_1[0x27] = '\x7f';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          param_1[0x1c] = '\0';
          param_1[0x1d] = '\0';
          param_1[0x1e] = -0x10;
          param_1[0x1f] = -1;
          param_1[0x28] = '\x01';
          param_1[0x29] = '\x01';
          param_1[0x2a] = '\0';
          param_1[0x38] = '\0';
          param_1[0x39] = '\0';
          param_1[0x3a] = '\0';
          param_1[0x3b] = '\0';
          param_1[0x3c] = '\0';
          param_1[0x3d] = '\0';
          param_1[0x3e] = '\0';
          param_1[0x3f] = '\0';
          param_1[0x40] = '\0';
          param_1[0x41] = '\0';
          param_1[0x42] = '\0';
          param_1[0x43] = '\0';
          param_1[0x44] = '\0';
          param_1[0x45] = '\0';
          param_1[0x46] = '\0';
          param_1[0x47] = '\0';
          param_1[0x30] = '\0';
          param_1[0x31] = '\0';
          param_1[0x32] = '\0';
          param_1[0x33] = '\0';
          param_1[0x34] = '\0';
          param_1[0x35] = '\0';
          param_1[0x36] = '\0';
          param_1[0x37] = '\0';
          param_1[0] = '\x01';
          param_1[1] = '\x01';
          cVar5 = ' ';
        }
LAB_007fa48c:
        param_1[2] = cVar5;
        goto LAB_007fa650;
      }
      param_2 = *(long *)(param_2 + 0x20);
    } while (param_2 != 0);
  }
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[0x20] = '\0';
  param_1[0x21] = '\0';
  param_1[0x22] = '\0';
  param_1[0x23] = '\0';
  param_1[0x24] = '\0';
  param_1[0x25] = '\0';
  param_1[0x26] = -0x10;
  param_1[0x27] = '\x7f';
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = -0x10;
  param_1[0x1f] = -1;
  param_1[0x28] = '\x01';
  param_1[0x29] = '\x01';
  param_1[0x2a] = '\0';
  if (*(long *)(lVar3 + 0x28) == local_68) {
    param_1[0x30] = '\0';
    param_1[0x31] = '\0';
    param_1[0x32] = '\0';
    param_1[0x33] = '\0';
    param_1[0x34] = '\0';
    param_1[0x35] = '\0';
    param_1[0x36] = '\0';
    param_1[0x37] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
    return;
  }
LAB_007fb404:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

