// function: FUN_007bcb3c
// address: 0x7bcb3c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x007bcf60) */
/* WARNING: Removing unreachable block (ram,0x007bcf54) */

byte FUN_007bcb3c(size_t param_1,uint param_2,undefined8 param_3,long param_4,byte param_5,
                 undefined8 param_6,long *param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  ulong uVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  byte bVar10;
  ulong *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined *puVar15;
  void *pvVar16;
  ulong uVar17;
  ulong local_e8;
  ulong local_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0 [2];
  void *local_a0;
  undefined8 local_98;
  size_t sStack_90;
  void *local_88;
  undefined8 local_80;
  size_t sStack_78;
  void *local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  puVar15 = (undefined *)(ulong)param_2;
  lVar14 = **(long **)(param_1 + 0x28) + param_4 * 0x18;
  local_80 = 0;
  sStack_78 = 0;
  local_70 = (void *)0x0;
  iVar13 = 1;
  if ((param_5 & 1) != 0) {
    iVar13 = 2;
  }
  uVar1 = iVar13 + param_2;
  uVar6 = *(uint *)(lVar14 + 0xc);
  if ((uVar6 & 0xff0000) == 0) {
    iVar13 = 0;
    if (uVar1 <= *(uint *)(param_1 + 0x184)) {
      iVar13 = *(uint *)(param_1 + 0x184) - uVar1;
    }
    if (*(char *)(param_1 + 0x181) == '\0') {
      iVar13 = 0;
    }
                    /* try { // try from 007bcc1c to 007bcc27 has its CatchHandler @ 007bd0d8 */
    FUN_007d3904(&local_98,param_1,param_3,uVar1,iVar13);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    *(undefined1 *)(param_1 + 0x181) = 0;
  }
  else {
    uVar6 = uVar6 >> 0x10 & 0xff;
    iVar7 = uVar6 - 1;
    iVar13 = uVar6 - 2;
    if ((param_5 & iVar7 != 0) == 0) {
      iVar13 = iVar7;
    }
                    /* try { // try from 007bcbd0 to 007bcbdf has its CatchHandler @ 007bd0e8 */
    FUN_007d3904(&local_98,param_1,param_3,uVar1,iVar13,0);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  local_70 = local_88;
  sStack_78 = sStack_90;
  local_80 = local_98;
  *param_7 = param_4 + 1;
  uVar1 = *(uint *)(lVar14 + 0xc) >> 0x18;
  if (uVar1 == 0) {
    if ((local_98 & 1) == 0) {
      local_b0[0] = local_98;
      local_a0 = local_88;
    }
    else {
      FUN_0024a7cc(local_b0,local_88,sStack_90);
    }
                    /* try { // try from 007bcd24 to 007bcd47 has its CatchHandler @ 007bd0c0 */
    bVar10 = FUN_007bd634(param_1,puVar15,local_b0,param_4,param_6,param_7,param_8,param_9);
    if ((local_b0[0] & 1) != 0) {
LAB_007bcf00:
      free(local_a0);
    }
LAB_007bcf08:
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    if (*(long *)(lVar8 + 0x28) == local_68) {
      return bVar10 & 1;
    }
LAB_007bd15c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = uVar1 - 1;
  uVar17 = (ulong)uVar1;
  if (uVar1 == 0) {
                    /* try { // try from 007bcc74 to 007bcd23 has its CatchHandler @ 007bd0e0 */
    FUN_005dafcc(param_9,&local_80);
    bVar10 = *(byte *)(*(long *)(param_9 + 0x28) + 0x10) ^ 1;
    goto LAB_007bcf08;
  }
  local_98 = 0;
  sStack_90 = 0;
  local_88 = (void *)0x0;
  if (puVar15 < (undefined *)
                ((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                -0x3333333333333333)) {
    lVar14 = *(long *)(param_1 + 0x130) + (long)puVar15 * 0x50;
    bVar10 = *(byte *)(lVar14 + 0x20);
    uVar2 = (ulong)(bVar10 >> 1);
    if ((bVar10 & 1) != 0) {
      uVar2 = *(ulong *)(lVar14 + 0x28);
    }
    if (uVar2 != 0) {
      if ((bVar10 & 1) == 0) {
        local_c0 = *(void **)(lVar14 + 0x30);
        uStack_c8 = *(ulong *)(lVar14 + 0x28);
        local_d0 = *(ulong *)(lVar14 + 0x20);
      }
      else {
                    /* try { // try from 007bd074 to 007bd07b has its CatchHandler @ 007bd080 */
        FUN_0024a7cc(&local_d0,*(undefined8 *)(lVar14 + 0x30));
      }
      goto LAB_007bcd6c;
    }
  }
  uVar2 = local_d0 >> 0x10;
  local_d0 = CONCAT62((uint6)uVar2 & 0xffffffffff00,0x5f02);
LAB_007bcd6c:
  uVar2 = local_d0 >> 1 & 0x7f;
  pvVar16 = (void *)((ulong)&local_d0 | 1);
  if ((local_d0 & 1) != 0) {
    uVar2 = uStack_c8;
    pvVar16 = local_c0;
  }
                    /* try { // try from 007bcd8c to 007bcd93 has its CatchHandler @ 007bd084 */
  FUN_0081c200(&local_98,pvVar16,uVar2);
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if (uVar1 != 1) goto LAB_007bcf88;
  do {
    uVar2 = local_98;
    param_2 = (uint)puVar15;
    param_1 = local_98 >> 1 & 0x7f;
    if ((local_98 & 1) != 0) {
      param_1 = sStack_90;
    }
    uVar17 = param_1 + 3;
    if (uVar17 < 0xfffffffffffffff8) {
      if (uVar17 < 0x17) {
        local_e0 = 0;
        pvVar16 = (void *)((ulong)&local_e8 | 1);
        local_d8 = (void *)0x0;
        local_e8 = (ulong)(byte)((int)uVar17 << 1);
        if (param_1 != 0) goto LAB_007bce24;
      }
      else {
        uVar4 = 0x19;
        if ((uVar17 | 7) != 0x17) {
          uVar4 = (uVar17 | 7) + 1;
        }
                    /* try { // try from 007bce0c to 007bce13 has its CatchHandler @ 007bd0dc */
        pvVar16 = (void *)FUN_00860984(uVar4);
        local_e8 = uVar4 | 1;
        local_e0 = uVar17;
        local_d8 = pvVar16;
LAB_007bce24:
        pvVar5 = local_88;
        if ((uVar2 & 1) == 0) {
          pvVar5 = (void *)((long)&local_98 + 1);
        }
        memmove(pvVar16,pvVar5,param_1);
      }
      bVar9 = (local_80 & 1) == 0;
      pvVar5 = local_70;
      if (bVar9) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
      *(undefined4 *)((long)pvVar16 + param_1) = 0x203d20;
      sVar3 = local_80 >> 1 & 0x7f;
      if (!bVar9) {
        sVar3 = sStack_78;
      }
                    /* try { // try from 007bce68 to 007bce6f has its CatchHandler @ 007bd0a8 */
      puVar11 = (ulong *)FUN_0081c200(&local_e8,pvVar5,sVar3);
      local_c0 = (void *)puVar11[2];
      uStack_c8 = puVar11[1];
      local_d0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
                    /* try { // try from 007bce88 to 007bce93 has its CatchHandler @ 007bd088 */
      FUN_005dafcc(param_9,&local_d0);
      if ((local_d0 & 1) == 0) {
        if ((local_e8 & 1) != 0) goto LAB_007bced4;
LAB_007bcea4:
        bVar10 = *(byte *)(*(long *)(param_9 + 0x28) + 0x10);
        local_a0 = local_88;
      }
      else {
        free(local_c0);
        if ((local_e8 & 1) == 0) goto LAB_007bcea4;
LAB_007bced4:
        free(local_d8);
        bVar10 = *(byte *)(*(long *)(param_9 + 0x28) + 0x10);
        local_a0 = local_88;
      }
      bVar10 = bVar10 ^ 1;
      local_88 = local_a0;
      if ((local_98 & 1) != 0) goto LAB_007bcf00;
      goto LAB_007bcf08;
    }
    if (*(long *)(lVar8 + 0x28) != local_68) goto LAB_007bd15c;
                    /* try { // try from 007bcf80 to 007bcf87 has its CatchHandler @ 007bd0dc */
    FUN_001f3b50(&local_e8);
LAB_007bcf88:
    lVar14 = uVar17 - 1;
    puVar15 = &DAT_0014cf5b;
    do {
                    /* try { // try from 007bcfb8 to 007bcfc7 has its CatchHandler @ 007bd110 */
      param_2 = param_2 + 1;
      FUN_0081c200(&local_98,&DAT_0014cf5b,2);
      if ((ulong)param_2 <
          (ulong)((*(long *)(param_1 + 0x138) - *(long *)(param_1 + 0x130) >> 4) *
                 -0x3333333333333333)) {
        lVar12 = *(long *)(param_1 + 0x130) + (ulong)param_2 * 0x50;
        bVar10 = *(byte *)(lVar12 + 0x20);
        uVar17 = (ulong)(bVar10 >> 1);
        if ((bVar10 & 1) != 0) {
          uVar17 = *(ulong *)(lVar12 + 0x28);
        }
        if (uVar17 == 0) goto LAB_007bd01c;
        if ((bVar10 & 1) == 0) {
          local_c0 = *(void **)(lVar12 + 0x30);
          uStack_c8 = *(ulong *)(lVar12 + 0x28);
          local_d0 = *(ulong *)(lVar12 + 0x20);
        }
        else {
                    /* try { // try from 007bd064 to 007bd06b has its CatchHandler @ 007bd0e4 */
          FUN_0024a7cc(&local_d0,*(undefined8 *)(lVar12 + 0x30));
        }
      }
      else {
LAB_007bd01c:
        local_d0 = CONCAT53(local_d0._3_5_,0x5f02);
      }
      uVar17 = local_d0 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&local_d0 | 1);
      if ((local_d0 & 1) != 0) {
        uVar17 = uStack_c8;
        pvVar16 = local_c0;
      }
                    /* try { // try from 007bd03c to 007bd043 has its CatchHandler @ 007bd0f0 */
      FUN_0081c200(&local_98,pvVar16,uVar17);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  } while( true );
}

