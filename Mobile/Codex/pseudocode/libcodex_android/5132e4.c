// function: FUN_005132e4
// address: 0x5132e4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005132e4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  FILE *pFVar6;
  FILE *param0;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  uint local_94;
  undefined8 local_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (((DAT_00884378 & 1) == 0) && (iVar4 = FUN_00840f6c(&DAT_00884378), iVar4 != 0)) {
    uStack_88 = 0xf4c2de84ceddcafc;
    local_90 = 0x84cfd9cac8cfd884;
    local_78 = 0xabdfd3df85d8cec8;
    uStack_80 = 0xc5ced9cecdced9db;
    FUN_00513918(&DAT_008843a5,&local_90);
    FUN_008410b0(&DAT_00884378);
  }
  pFVar6 = fopen(&DAT_008843a5,"rb");
  param0 = pFVar6;
  if (pFVar6 == (FILE *)0x0) {
    if (((DAT_00884380 & 1) == 0) && (iVar4 = FUN_00840f6c(&DAT_00884380), iVar4 != 0)) {
      uRam00000000008843ed = 0;
      _DAT_008843e5 = 0;
      uRam00000000008843fd = 0;
      _DAT_008843f5 = 0;
      uRam000000000088440d = 0;
      _DAT_00884405 = 0;
      uRam000000000088441d = 0;
      _DAT_00884415 = 0;
      local_90 = CONCAT71(local_90._1_7_,0xb6);
      lVar8 = 0;
      do {
        lVar1 = lVar8 + 1;
        (&DAT_008843e5)[lVar8] = (&DAT_00173eec)[lVar8] ^ 0xb6;
        lVar8 = lVar1;
      } while (lVar1 != 0x40);
      FUN_008410b0(&DAT_00884380);
    }
    param0 = fopen(&DAT_008843e5,"rb");
    if (param0 == (FILE *)0x0) {
      param_1[1] = 0x100000001;
      *param_1 = 0xe00000000;
      param_1[3] = 0x100000000;
      param_1[2] = 0;
      param_1[8] = 0xffffffffffffffff;
      param_1[5] = 0x100000001;
      param_1[4] = 0x6400000001;
      param_1[7] = 0xffffffff00000000;
      param_1[6] = 0xee00000001;
      uVar7 = 0;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00513610;
    }
  }
  uStack_88 = 0x100000001;
  local_90 = 0xe00000000;
  local_78 = 0x100000000;
  uStack_80 = 0;
  uStack_68 = 0x100000001;
  local_70 = 0x6400000001;
  local_58 = 0xffffffff00000000;
  local_60 = 0xee00000001;
  local_50 = -1;
  local_94 = 0;
  iVar4 = fscanf(param0,"%d %d %d %d %d %d %d",(int *)&local_94,(int *)&local_90,
                 (int *)((ulong)&local_90 | 4),(int *)((ulong)&local_90 | 8),
                 (int *)((ulong)&local_90 | 0xc),(int *)&uStack_80,(int *)((long)&uStack_80 + 4));
  if ((iVar4 == 7) && (0xfffffffc < local_94 - 4)) {
    if (local_94 < 2) {
LAB_0051344c:
      uVar5 = fclose(param0);
      uVar7 = (ulong)uVar5;
LAB_00513454:
      uVar9 = NEON_smax(local_90,0xb00000000,4);
      local_90 = NEON_smin(uVar9,0x1600000002,4);
      uStack_88 = (ulong)(CONCAT14(~-((int)(uStack_88 >> 0x20) == 0),
                                   (uint)(~-((int)uStack_88 == 0) & 1)) & 0x1ffffffff);
      uStack_80 = (ulong)(CONCAT14(~-((int)(uStack_80 >> 0x20) == 0),
                                   (uint)(~-((int)uStack_80 == 0) & 1)) & 0x1ffffffff);
      if (local_70._4_4_ < 0x5b) {
        local_70._4_4_ = 0x5a;
      }
      if (0x7c < local_70._4_4_) {
        local_70._4_4_ = 0x7d;
      }
      local_70 = CONCAT44(local_70._4_4_,(uint)((int)local_70 != 0));
      if (local_60._4_4_ < 0xc9) {
        local_60._4_4_ = 200;
      }
      if (0x13f < local_60._4_4_) {
        local_60._4_4_ = 0x140;
      }
      local_60 = CONCAT44(local_60._4_4_,(uint)((int)local_60 != 0));
      local_78 = (ulong)(CONCAT14(~-((int)(local_78 >> 0x20) == 0),
                                  (uint)(~-((int)local_78 == 0) & 1)) & 0x1ffffffff);
      uStack_68 = (ulong)(CONCAT14(~-((int)(uStack_68 >> 0x20) == 0),
                                   (uint)(~-((int)uStack_68 == 0) & 1)) & 0x1ffffffff);
      bVar3 = (int)local_58 != 0;
      local_58 = CONCAT44(local_58._4_4_,(uint)bVar3);
      if ((((0x3d < local_58._4_4_ + 1U) ||
           ((1L << ((ulong)(local_58._4_4_ + 1U) & 0x3f) & 0x2000000080000003U) == 0)) &&
          (local_58._4_4_ != 0x5a)) && (local_58._4_4_ != 0x78)) {
        local_58 = CONCAT44(0xffffffff,(uint)bVar3);
      }
      uVar9 = NEON_umin(local_50,0x271000002710,4);
      iVar4 = -(uint)((int)local_50 < 0);
      iVar10 = -(uint)(local_50 < 0);
      local_50 = CONCAT17((byte)((uint)iVar10 >> 0x18) | (byte)((ulong)uVar9 >> 0x38),
                          CONCAT16((byte)((uint)iVar10 >> 0x10) | (byte)((ulong)uVar9 >> 0x30),
                                   CONCAT15((byte)((uint)iVar10 >> 8) | (byte)((ulong)uVar9 >> 0x28)
                                            ,CONCAT14((byte)iVar10 | (byte)((ulong)uVar9 >> 0x20),
                                                      CONCAT13((byte)((uint)iVar4 >> 0x18) |
                                                               (byte)((ulong)uVar9 >> 0x18),
                                                               CONCAT12((byte)((uint)iVar4 >> 0x10)
                                                                        | (byte)((ulong)uVar9 >>
                                                                                0x10),
                                                                        CONCAT11((byte)((uint)iVar4
                                                                                       >> 8) |
                                                                                 (byte)((ulong)uVar9
                                                                                       >> 8),
                                                                                 (byte)iVar4 |
                                                                                 (byte)uVar9)))))));
      if (pFVar6 == (FILE *)0x0) {
        uVar7 = FUN_00513708(&local_90);
      }
      param_1[8] = local_50;
      param_1[5] = uStack_68;
      param_1[4] = local_70;
      param_1[7] = local_58;
      param_1[6] = local_60;
      param_1[1] = uStack_88;
      *param_1 = local_90;
      param_1[3] = local_78;
      param_1[2] = uStack_80;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00513610;
    }
    iVar4 = fscanf(param0,"%d %d %d %d %d %d %d %d %d",(int *)&local_78,(int *)((long)&local_78 + 4)
                   ,(int *)&local_70,(int *)((long)&local_70 + 4),(int *)&uStack_68,
                   (int *)((long)&uStack_68 + 4),(int *)&local_60,(int *)((long)&local_60 + 4),
                   (int *)&local_58);
    if (iVar4 != 9) goto LAB_00513588;
    if ((int)local_94 < 3) goto LAB_0051344c;
    iVar4 = fscanf(param0,"%d %d %d",(int *)((long)&local_58 + 4),(int *)&local_50,
                   (int *)((long)&local_50 + 4));
    uVar5 = fclose(param0);
    uVar7 = (ulong)uVar5;
    if (iVar4 == 3) goto LAB_00513454;
  }
  else {
LAB_00513588:
    uVar5 = fclose(param0);
    uVar7 = (ulong)uVar5;
  }
  param_1[1] = 0x100000001;
  *param_1 = 0xe00000000;
  param_1[3] = 0x100000000;
  param_1[2] = 0;
  param_1[8] = 0xffffffffffffffff;
  param_1[5] = 0x100000001;
  param_1[4] = 0x6400000001;
  param_1[7] = 0xffffffff00000000;
  param_1[6] = 0xee00000001;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
LAB_00513610:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}

