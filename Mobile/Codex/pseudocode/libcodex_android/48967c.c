// function: FUN_0048967c
// address: 0x48967c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0048967c(undefined8 *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  size_t sVar11;
  int *__dest;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  int *piVar16;
  int *piVar17;
  int local_128;
  undefined2 local_124;
  void *local_120;
  void *pvStack_118;
  undefined8 local_110;
  int *local_108;
  int *local_100;
  int *piStack_f8;
  undefined1 local_f0 [16];
  undefined8 *local_e0;
  undefined1 *puStack_d8;
  undefined1 *local_d0;
  int *piStack_c8;
  char *local_c0;
  char local_b8 [4];
  undefined1 local_b4 [4];
  int local_b0;
  undefined2 local_ac;
  void *local_a8;
  void *pvStack_a0;
  undefined8 local_98;
  int *piStack_90;
  int *local_88;
  int *piStack_80;
  undefined1 local_74 [4];
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  uVar4 = *(undefined4 *)((long)param_1 + 0x64c);
  uVar5 = *(undefined1 *)(param_2 + 0x44);
  local_74[0] = (undefined1)param_3;
  if (*(long *)(param_2 + 0x28) == 0) {
                    /* try { // try from 00489714 to 00489723 has its CatchHandler @ 00489b0c */
    FUN_004624a4(*param_1,0x5a,param_3,0xff,uVar5);
LAB_00489750:
                    /* try { // try from 00489754 to 0048976b has its CatchHandler @ 00489b3c */
    uVar9 = FUN_00462ae4(*param_1);
    FUN_004627e4(*param_1,0xdeadbeef);
    uVar15 = *param_1;
    local_ac = 0;
    pvStack_a0 = (void *)0x0;
    local_a8 = (void *)0x0;
    piStack_90 = (int *)0x0;
    local_98 = 0;
    piStack_80 = (int *)0x0;
    local_88 = (int *)0x0;
                    /* try { // try from 00489788 to 004897a7 has its CatchHandler @ 00489b38 */
    pcVar10 = (char *)FUN_0043a544(param_2);
    sVar11 = strlen(pcVar10);
    iVar8 = FUN_0046187c(uVar15,pcVar10,sVar11);
    local_b0 = iVar8;
                    /* try { // try from 004897b0 to 004897b7 has its CatchHandler @ 00489b34 */
    local_f0 = FUN_0043a5c0(param_2);
    if (iVar8 < 0) {
      if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
                    /* try { // try from 00489a3c to 00489a4b has its CatchHandler @ 00489b34 */
      FUN_0046d2c8(local_f0,"Exceeded constant limit; simplify the code to compile");
LAB_00489a4c:
      if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
                    /* try { // try from 00489a60 to 00489a77 has its CatchHandler @ 00489b28 */
      FUN_0046d2c8(param_2 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff
                  );
LAB_00489a78:
      if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
                    /* try { // try from 00489a88 to 00489a97 has its CatchHandler @ 00489b30 */
      FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
      goto LAB_00489a98;
    }
    iVar8 = *(int *)((long)param_1 + 0x64c);
    uVar2 = iVar8 + 1;
    if (0xff < uVar2) goto LAB_00489a4c;
    *(uint *)((long)param_1 + 0x64c) = uVar2;
    local_b4[0] = (undefined1)iVar8;
    local_b8[0] = '\0';
    uVar14 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar2) {
      uVar14 = uVar2;
    }
    *(uint *)(param_1 + 0xca) = uVar14;
    if (*(long *)(param_2 + 0x38) != 0) {
      piVar16 = *(int **)(param_2 + 0x30);
      piVar17 = piVar16 + *(long *)(param_2 + 0x38) * 0x16;
      do {
                    /* try { // try from 0048983c to 00489847 has its CatchHandler @ 00489b50 */
        local_f0._0_8_ = param_1;
        local_f0._8_8_ = &local_b0;
        local_e0 = param_1;
        puStack_d8 = local_b4;
        local_d0 = local_74;
        piStack_c8 = &local_b0;
        local_c0 = local_b8;
        (*(code *)(&PTR_LAB_0086be60)[*piVar16])(local_f0,piVar16 + 2);
        piVar16 = piVar16 + 0x16;
      } while (piVar16 != piVar17);
      if (local_b8[0] == '\0') goto LAB_00489870;
      piVar16 = local_88;
LAB_00489954:
      local_110 = local_98;
      pvStack_118 = pvStack_a0;
      local_120 = local_a8;
      local_128 = local_b0;
      local_124 = local_ac;
      pvStack_a0 = (void *)0x0;
      local_98 = 0;
      local_a8 = (void *)0x0;
      local_108 = piStack_90;
      piStack_f8 = piStack_80;
      local_88 = (int *)0x0;
      piStack_80 = (int *)0x0;
      piStack_90 = (int *)0x0;
                    /* try { // try from 00489994 to 0048999b has its CatchHandler @ 00489b14 */
      local_100 = piVar16;
      iVar8 = FUN_0046229c(*param_1,&local_128);
      if (local_108 != (int *)0x0) {
        local_100 = local_108;
        free(local_108);
      }
      if (local_120 != (void *)0x0) {
        pvStack_118 = local_120;
        free(local_120);
      }
      if (-1 < iVar8) {
                    /* try { // try from 004899c8 to 004899d3 has its CatchHandler @ 00489b30 */
        FUN_00462c84(*param_1,uVar9,iVar8);
        if (piStack_90 != (int *)0x0) {
          local_88 = piStack_90;
          free(piStack_90);
        }
        if (local_a8 != (void *)0x0) {
          pvStack_a0 = local_a8;
          free(local_a8);
        }
        *(undefined4 *)((long)param_1 + 0x64c) = uVar4;
        if (*(long *)(lVar6 + 0x28) == local_70) {
          return;
        }
        goto LAB_00489b80;
      }
      goto LAB_00489a78;
    }
LAB_00489870:
    uVar15 = *param_1;
                    /* try { // try from 00489878 to 0048990b has its CatchHandler @ 00489b48 */
    pcVar10 = (char *)FUN_0043d814(param_1[199],"__init");
    sVar11 = strlen(pcVar10);
    iVar8 = FUN_0046187c(uVar15,pcVar10,sVar11);
    piVar17 = piStack_90;
    if (iVar8 < 0) goto LAB_00489abc;
    if (local_88 < piStack_80) {
      piVar16 = local_88 + 1;
      *local_88 = iVar8;
      goto LAB_00489954;
    }
    sVar11 = (long)local_88 - (long)piStack_90;
    lVar12 = (long)sVar11 >> 2;
    uVar1 = lVar12 + 1;
    if (uVar1 >> 0x3e != 0) goto LAB_00489adc;
    uVar13 = (long)piStack_80 - (long)piStack_90 >> 1;
    if (uVar13 <= uVar1) {
      uVar13 = uVar1;
    }
    if (0x7ffffffffffffffb < (ulong)((long)piStack_80 - (long)piStack_90)) {
      uVar13 = 0x3fffffffffffffff;
    }
    if (uVar13 == 0) {
      __dest = (int *)0x0;
LAB_00489920:
      piVar16 = __dest + lVar12 + 1;
      __dest[lVar12] = iVar8;
      memcpy(__dest,piVar17,sVar11);
      piStack_90 = __dest;
      piStack_80 = __dest + uVar13;
      if (piVar17 != (int *)0x0) {
        local_88 = piVar16;
        free(piVar17);
      }
      goto LAB_00489954;
    }
    if (uVar13 >> 0x3e == 0) {
      __dest = (int *)FUN_00860984(uVar13 << 2);
      goto LAB_00489920;
    }
  }
  else {
                    /* try { // try from 004896c8 to 004896cf has its CatchHandler @ 00489b10 */
    uVar7 = FUN_0047c4fc(param_1);
    lVar12 = *(long *)(param_2 + 0x28);
    uVar14 = *(uint *)((long)param_1 + 0x64c);
    uVar2 = uVar14;
    if ((int)uVar7 < 0 && lVar12 != 0) {
      uVar2 = uVar14 + 1;
    }
    if (uVar2 < 0x100) {
      *(uint *)((long)param_1 + 0x64c) = uVar2;
      uVar3 = *(uint *)(param_1 + 0xca);
      if (*(uint *)(param_1 + 0xca) <= uVar2) {
        uVar3 = uVar2;
      }
      *(uint *)(param_1 + 0xca) = uVar3;
      if ((int)uVar7 < 0) {
                    /* try { // try from 00489728 to 0048974f has its CatchHandler @ 00489b2c */
        FUN_0047b688(param_1,lVar12,uVar14,0);
      }
      else {
        uVar14 = uVar7;
      }
      FUN_004624a4(*param_1,0x5a,local_74[0],uVar14,uVar5);
      goto LAB_00489750;
    }
LAB_00489a98:
    if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
                    /* try { // try from 00489aa8 to 00489abb has its CatchHandler @ 00489b2c */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
LAB_00489abc:
    if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
                    /* try { // try from 00489acc to 00489b0b has its CatchHandler @ 00489b48 */
    FUN_0046d2c8(param_2 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_00489adc:
    if (*(long *)(lVar6 + 0x28) != local_70) goto LAB_00489b80;
    FUN_00466110(&piStack_90);
  }
  if (*(long *)(lVar6 + 0x28) == local_70) {
    uVar9 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00489714 with catch @ 00489b0c */
                    /* catch() { ... } // from try @ 00489754 with catch @ 00489b3c */
    *(undefined4 *)((long)param_1 + 0x64c) = uVar4;
    if (*(long *)(lVar6 + 0x28) == local_70) {
      FUN_0085cbfc(uVar9);
    }
  }
LAB_00489b80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

