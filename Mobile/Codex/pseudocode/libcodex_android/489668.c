// function: FUN_00489668
// address: 0x489668
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00489668(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  char *pcVar11;
  size_t sVar12;
  int *__dest;
  long lVar13;
  long lVar14;
  ulong uVar15;
  uint uVar16;
  undefined8 uVar17;
  int *piVar18;
  int *piVar19;
  undefined1 auVar20 [16];
  int iStack_138;
  undefined2 uStack_134;
  void *pvStack_130;
  void *pvStack_128;
  undefined8 uStack_120;
  int *piStack_118;
  int *piStack_110;
  int *piStack_108;
  undefined1 auStack_100 [16];
  undefined8 *puStack_f0;
  undefined1 *puStack_e8;
  undefined1 *puStack_e0;
  int *piStack_d8;
  char *pcStack_d0;
  char acStack_c8 [4];
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined2 uStack_bc;
  void *pvStack_b8;
  void *pvStack_b0;
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_98;
  int *piStack_90;
  undefined1 auStack_84 [4];
  long lStack_80;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  auStack_84[0] = param_3;
  auVar20 = FUN_001f47d0("vector");
  lVar13 = auVar20._8_8_;
  puVar9 = auVar20._0_8_;
  uStack_68 = FUN_0048967c;
  lVar6 = tpidr_el0;
  lStack_80 = *(long *)(lVar6 + 0x28);
  uVar4 = *(undefined4 *)((long)puVar9 + 0x64c);
  uVar5 = *(undefined1 *)(lVar13 + 0x44);
  if (*(long *)(lVar13 + 0x28) == 0) {
    puStack_70 = auStack_84 + 0x74;
    FUN_004624a4(*puVar9,0x5a);
LAB_00489750:
    uVar10 = FUN_00462ae4(*puVar9);
    FUN_004627e4(*puVar9,0xdeadbeef);
    uVar17 = *puVar9;
    uStack_bc = 0;
    pvStack_b0 = (void *)0x0;
    pvStack_b8 = (void *)0x0;
    piStack_a0 = (int *)0x0;
    uStack_a8 = 0;
    piStack_90 = (int *)0x0;
    piStack_98 = (int *)0x0;
    pcVar11 = (char *)FUN_0043a544(lVar13);
    sVar12 = strlen(pcVar11);
    iVar8 = FUN_0046187c(uVar17,pcVar11,sVar12);
    iStack_c0 = iVar8;
    auStack_100 = FUN_0043a5c0(lVar13);
    if (iVar8 < 0) {
      if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
      FUN_0046d2c8(auStack_100,"Exceeded constant limit; simplify the code to compile");
LAB_00489a4c:
      if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
      FUN_0046d2c8(lVar13 + 0xc,
                   "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff
                  );
LAB_00489a78:
      if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
      FUN_0046d2c8(lVar13 + 0xc,"Exceeded constant limit; simplify the code to compile");
      goto LAB_00489a98;
    }
    iVar8 = *(int *)((long)puVar9 + 0x64c);
    uVar2 = iVar8 + 1;
    if (0xff < uVar2) goto LAB_00489a4c;
    *(uint *)((long)puVar9 + 0x64c) = uVar2;
    auStack_c4[0] = (undefined1)iVar8;
    acStack_c8[0] = '\0';
    uVar16 = *(uint *)(puVar9 + 0xca);
    if (*(uint *)(puVar9 + 0xca) <= uVar2) {
      uVar16 = uVar2;
    }
    *(uint *)(puVar9 + 0xca) = uVar16;
    if (*(long *)(lVar13 + 0x38) != 0) {
      piVar18 = *(int **)(lVar13 + 0x30);
      piVar19 = piVar18 + *(long *)(lVar13 + 0x38) * 0x16;
      do {
        auStack_100._0_8_ = puVar9;
        auStack_100._8_8_ = &iStack_c0;
        puStack_f0 = puVar9;
        puStack_e8 = auStack_c4;
        puStack_e0 = auStack_84;
        piStack_d8 = &iStack_c0;
        pcStack_d0 = acStack_c8;
        (*(code *)(&PTR_LAB_0086be60)[*piVar18])(auStack_100,piVar18 + 2);
        piVar18 = piVar18 + 0x16;
      } while (piVar18 != piVar19);
      if (acStack_c8[0] == '\0') goto LAB_00489870;
      piVar18 = piStack_98;
LAB_00489954:
      uStack_120 = uStack_a8;
      pvStack_128 = pvStack_b0;
      pvStack_130 = pvStack_b8;
      iStack_138 = iStack_c0;
      uStack_134 = uStack_bc;
      pvStack_b0 = (void *)0x0;
      uStack_a8 = 0;
      pvStack_b8 = (void *)0x0;
      piStack_118 = piStack_a0;
      piStack_108 = piStack_90;
      piStack_98 = (int *)0x0;
      piStack_90 = (int *)0x0;
      piStack_a0 = (int *)0x0;
      piStack_110 = piVar18;
      iVar8 = FUN_0046229c(*puVar9,&iStack_138);
      if (piStack_118 != (int *)0x0) {
        piStack_110 = piStack_118;
        free(piStack_118);
      }
      if (pvStack_130 != (void *)0x0) {
        pvStack_128 = pvStack_130;
        free(pvStack_130);
      }
      if (-1 < iVar8) {
        FUN_00462c84(*puVar9,uVar10,iVar8);
        if (piStack_a0 != (int *)0x0) {
          piStack_98 = piStack_a0;
          free(piStack_a0);
        }
        if (pvStack_b8 != (void *)0x0) {
          pvStack_b0 = pvStack_b8;
          free(pvStack_b8);
        }
        *(undefined4 *)((long)puVar9 + 0x64c) = uVar4;
        if (*(long *)(lVar6 + 0x28) == lStack_80) {
          return;
        }
        goto LAB_00489b80;
      }
      goto LAB_00489a78;
    }
LAB_00489870:
    uVar17 = *puVar9;
    pcVar11 = (char *)FUN_0043d814(puVar9[199],"__init");
    sVar12 = strlen(pcVar11);
    iVar8 = FUN_0046187c(uVar17,pcVar11,sVar12);
    piVar19 = piStack_a0;
    if (iVar8 < 0) goto LAB_00489abc;
    if (piStack_98 < piStack_90) {
      piVar18 = piStack_98 + 1;
      *piStack_98 = iVar8;
      goto LAB_00489954;
    }
    sVar12 = (long)piStack_98 - (long)piStack_a0;
    lVar14 = (long)sVar12 >> 2;
    uVar1 = lVar14 + 1;
    if (uVar1 >> 0x3e != 0) goto LAB_00489adc;
    uVar15 = (long)piStack_90 - (long)piStack_a0 >> 1;
    if (uVar15 <= uVar1) {
      uVar15 = uVar1;
    }
    if (0x7ffffffffffffffb < (ulong)((long)piStack_90 - (long)piStack_a0)) {
      uVar15 = 0x3fffffffffffffff;
    }
    if (uVar15 == 0) {
      __dest = (int *)0x0;
LAB_00489920:
      piVar18 = __dest + lVar14 + 1;
      __dest[lVar14] = iVar8;
      memcpy(__dest,piVar19,sVar12);
      piStack_a0 = __dest;
      piStack_90 = __dest + uVar15;
      if (piVar19 != (int *)0x0) {
        piStack_98 = piVar18;
        free(piVar19);
      }
      goto LAB_00489954;
    }
    if (uVar15 >> 0x3e == 0) {
      __dest = (int *)FUN_00860984(uVar15 << 2);
      goto LAB_00489920;
    }
  }
  else {
    puStack_70 = auStack_84 + 0x74;
    uVar7 = FUN_0047c4fc(puVar9);
    lVar14 = *(long *)(lVar13 + 0x28);
    uVar16 = *(uint *)((long)puVar9 + 0x64c);
    uVar2 = uVar16;
    if ((int)uVar7 < 0 && lVar14 != 0) {
      uVar2 = uVar16 + 1;
    }
    if (uVar2 < 0x100) {
      *(uint *)((long)puVar9 + 0x64c) = uVar2;
      uVar3 = *(uint *)(puVar9 + 0xca);
      if (*(uint *)(puVar9 + 0xca) <= uVar2) {
        uVar3 = uVar2;
      }
      *(uint *)(puVar9 + 0xca) = uVar3;
      if ((int)uVar7 < 0) {
        FUN_0047b688(puVar9,lVar14,uVar16,0);
      }
      else {
        uVar16 = uVar7;
      }
      FUN_004624a4(*puVar9,0x5a,auStack_84[0],uVar16,uVar5);
      goto LAB_00489750;
    }
LAB_00489a98:
    if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
    FUN_0046d2c8(lVar13 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d");
LAB_00489abc:
    if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
    FUN_0046d2c8(lVar13 + 0xc,"Exceeded constant limit; simplify the code to compile");
LAB_00489adc:
    if (*(long *)(lVar6 + 0x28) != lStack_80) goto LAB_00489b80;
    FUN_00466110(&piStack_a0);
  }
  if (*(long *)(lVar6 + 0x28) == lStack_80) {
    uVar10 = FUN_00266a44();
    *(undefined4 *)((long)puVar9 + 0x64c) = uVar4;
    if (*(long *)(lVar6 + 0x28) == lStack_80) {
      FUN_0085cbfc(uVar10);
    }
  }
LAB_00489b80:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

