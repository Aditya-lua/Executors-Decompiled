// function: FUN_0024558c
// address: 0x24558c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0024558c(ulong *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ulong __n;
  long lVar7;
  uint uVar8;
  uint uVar9;
  void *__s;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint *puVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  void *local_1b8;
  void *local_1b0;
  uint local_1a0 [64];
  long local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  if ((param_4 & 1) == 0) {
    uVar15 = 0x6a09e667;
    uVar23 = 0xbb67ae85;
    uVar26 = 0x3c6ef372;
    uVar27 = 0xa54ff53a;
    uVar28 = 0x510e527f;
    uVar29 = 0x9b05688c;
    uVar24 = 0x1f83d9ab;
    uVar22 = 0x5be0cd19;
    uStack_98 = 0xa54ff53a3c6ef372;
    local_a0 = -0x4498517a95f61999;
    uStack_88 = 0x5be0cd191f83d9ab;
    uStack_90 = 0x9b05688c510e527f;
  }
  else {
    uVar15 = 0xc1059ed8;
    uVar23 = 0x367cd507;
    uVar26 = 0x3070dd17;
    uStack_98 = 0xf70e59393070dd17;
    local_a0 = 0x367cd507c1059ed8;
    uStack_88 = 0xbefa4fa464f98fa7;
    uStack_90 = 0x68581511ffc00b31;
    uVar27 = 0xf70e5939;
    uVar28 = 0xffc00b31;
    uVar29 = 0x68581511;
    uVar24 = 0x64f98fa7;
    uVar22 = 0xbefa4fa4;
  }
  FUN_0024a858(&local_1b8,param_2,param_3,0x40,8,1);
  if (local_1b0 != local_1b8) {
    uVar16 = 0;
    do {
      puVar17 = (uint *)((long)local_1b8 + uVar16);
      uVar5 = (*puVar17 & 0xff00ff00) >> 8 | (*puVar17 & 0xff00ff) << 8;
      uVar6 = (puVar17[1] & 0xff00ff00) >> 8 | (puVar17[1] & 0xff00ff) << 8;
      local_1a0[0] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[1] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[2] & 0xff00ff00) >> 8 | (puVar17[2] & 0xff00ff) << 8;
      uVar6 = (puVar17[3] & 0xff00ff00) >> 8 | (puVar17[3] & 0xff00ff) << 8;
      local_1a0[2] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[3] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[4] & 0xff00ff00) >> 8 | (puVar17[4] & 0xff00ff) << 8;
      uVar6 = (puVar17[5] & 0xff00ff00) >> 8 | (puVar17[5] & 0xff00ff) << 8;
      local_1a0[4] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[5] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[6] & 0xff00ff00) >> 8 | (puVar17[6] & 0xff00ff) << 8;
      uVar6 = (puVar17[7] & 0xff00ff00) >> 8 | (puVar17[7] & 0xff00ff) << 8;
      local_1a0[6] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[7] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[8] & 0xff00ff00) >> 8 | (puVar17[8] & 0xff00ff) << 8;
      uVar6 = (puVar17[9] & 0xff00ff00) >> 8 | (puVar17[9] & 0xff00ff) << 8;
      local_1a0[8] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[9] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[10] & 0xff00ff00) >> 8 | (puVar17[10] & 0xff00ff) << 8;
      uVar6 = (puVar17[0xb] & 0xff00ff00) >> 8 | (puVar17[0xb] & 0xff00ff) << 8;
      local_1a0[10] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[0xb] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[0xc] & 0xff00ff00) >> 8 | (puVar17[0xc] & 0xff00ff) << 8;
      uVar6 = (puVar17[0xd] & 0xff00ff00) >> 8 | (puVar17[0xd] & 0xff00ff) << 8;
      local_1a0[0xc] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[0xd] = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar5 = (puVar17[0xe] & 0xff00ff00) >> 8 | (puVar17[0xe] & 0xff00ff) << 8;
      uVar6 = (puVar17[0xf] & 0xff00ff00) >> 8 | (puVar17[0xf] & 0xff00ff) << 8;
      local_1a0[0xe] = uVar5 >> 0x10 | uVar5 << 0x10;
      local_1a0[0xf] = uVar6 >> 0x10 | uVar6 << 0x10;
      lVar18 = 0x30;
      puVar17 = local_1a0 + 0x10;
      do {
        uVar5 = puVar17[-0xf];
        uVar6 = puVar17[-2];
        lVar18 = lVar18 + -1;
        *puVar17 = ((uVar5 >> 7 | uVar5 << 0x19) ^ (uVar5 >> 0x12 | uVar5 << 0xe) ^ uVar5 >> 3) +
                   puVar17[-0x10] + puVar17[-7] +
                   ((uVar6 >> 0x11 | uVar6 << 0xf) ^ (uVar6 >> 0x13 | uVar6 << 0xd) ^ uVar6 >> 10);
        puVar17 = puVar17 + 1;
      } while (lVar18 != 0);
      lVar18 = 0;
      uVar6 = uVar15;
      uVar11 = uVar23;
      uVar20 = uVar26;
      uVar8 = uVar24;
      uVar9 = uVar29;
      uVar5 = uVar28;
      uVar19 = uVar27;
      uVar10 = uVar22;
      do {
        uVar12 = uVar5;
        uVar14 = uVar9;
        uVar13 = uVar8;
        uVar21 = uVar20;
        uVar20 = uVar11;
        uVar11 = uVar6;
        iVar2 = uVar10 + (uVar13 & (uVar12 ^ 0xffffffff) | uVar14 & uVar12) +
                *(int *)((long)&DAT_0015a094 + lVar18) + *(int *)((long)local_1a0 + lVar18) +
                ((uVar12 >> 6 | uVar12 << 0x1a) ^ (uVar12 >> 0xb | uVar12 << 0x15) ^
                (uVar12 >> 0x19 | uVar12 << 7));
        lVar18 = lVar18 + 4;
        uVar5 = iVar2 + uVar19;
        uVar6 = ((uVar11 >> 2 | uVar11 << 0x1e) ^ (uVar11 >> 0xd | uVar11 << 0x13) ^
                (uVar11 >> 0x16 | uVar11 << 10)) + (uVar11 & (uVar20 ^ uVar21) ^ uVar20 & uVar21) +
                iVar2;
        uVar8 = uVar14;
        uVar9 = uVar12;
        uVar19 = uVar21;
        uVar10 = uVar13;
      } while (lVar18 != 0x100);
      uVar16 = uVar16 + 0x40;
      uVar15 = uVar6 + uVar15;
      uVar23 = uVar11 + uVar23;
      uVar26 = uVar20 + uVar26;
      uVar27 = uVar21 + uVar27;
      uVar28 = uVar5 + uVar28;
      uVar29 = uVar12 + uVar29;
      uVar24 = uVar14 + uVar24;
      uVar22 = uVar13 + uVar22;
    } while (uVar16 < (ulong)((long)local_1b0 - (long)local_1b8));
    local_a0 = (ulong)uVar23 << 0x20;
    uStack_98 = CONCAT44(uVar27,uVar26);
    uStack_90 = CONCAT44(uVar29,uVar28);
    uStack_88 = CONCAT44(uVar22,uVar24);
  }
  local_a0 = CONCAT44(local_a0._4_4_,uVar15);
  uVar15 = 7;
  if ((param_4 & 1) == 0) {
    uVar15 = 8;
  }
  uVar25 = (ulong)uVar15;
  __n = uVar25 * 4;
  uVar16 = (__n | 7) + 1;
                    /* try { // try from 00245874 to 0024587b has its CatchHandler @ 0024596c */
  __s = (void *)FUN_00860984(uVar16);
  param_1[1] = __n;
  param_1[2] = (ulong)__s;
  *param_1 = uVar16 | 1;
  memset(__s,0,__n);
  pbVar1 = (byte *)((long)param_1 + 1);
  *(undefined1 *)((long)__s + __n) = 0;
  lVar18 = 0;
  do {
    uVar4 = *(undefined4 *)((long)local_1a0 + lVar18 + 0x100);
    pbVar3 = pbVar1;
    if ((*param_1 & 1) != 0) {
      pbVar3 = (byte *)param_1[2];
    }
    pbVar3[lVar18] = (byte)((uint)uVar4 >> 0x18);
    pbVar3 = pbVar1;
    if ((*param_1 & 1) != 0) {
      pbVar3 = (byte *)param_1[2];
    }
    pbVar3[lVar18 + 1] = (byte)((uint)uVar4 >> 0x10);
    pbVar3 = pbVar1;
    if ((*param_1 & 1) != 0) {
      pbVar3 = (byte *)param_1[2];
    }
    pbVar3[lVar18 + 2] = (byte)((uint)uVar4 >> 8);
    pbVar3 = pbVar1;
    if ((*param_1 & 1) != 0) {
      pbVar3 = (byte *)param_1[2];
    }
    uVar25 = uVar25 - 1;
    pbVar3[lVar18 + 3] = (byte)uVar4;
    lVar18 = lVar18 + 4;
  } while (uVar25 != 0);
  if (local_1b8 != (void *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
  if (*(long *)(lVar7 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

