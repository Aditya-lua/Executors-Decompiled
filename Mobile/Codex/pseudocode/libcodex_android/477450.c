// function: FUN_00477450
// address: 0x477450
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00477450(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  char *pcVar22;
  undefined1 auVar23 [16];
  undefined1 local_7c [4];
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  if ((*(char *)(param_2 + 0x31) == '\0') ||
     (((*(long *)(param_1 + 0x668) != 0 &&
       (*(long *)(*(long *)(param_1 + 0x668) + 0x98) == 0 && *(long *)(param_1 + 0x670) == 0)) &&
      (*(long *)(param_1 + 2000) == *(long *)(param_1 + 0x7d8))))) {
    return;
  }
  auVar23 = FUN_0046d2c8(param_3,"\'export\' may only be applied to top-level statements");
  lVar13 = auVar23._8_8_;
  puVar10 = auVar23._0_8_;
  uStack_68 = 0x47749c;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_70 = local_7c + 0x6c;
  if (*(int *)(puVar10 + 1) < 1) {
LAB_004777c0:
    iVar2 = *(int *)((long)puVar10 + 0x64c);
    uVar5 = iVar2 + *(int *)(lVar13 + 0x28);
    if (0xff < uVar5) {
LAB_00477ae8:
      if (*(long *)(lVar3 + 0x28) == local_78) {
        FUN_0046d2c8(lVar13 + 0xc,
                     "Out of registers when trying to allocate %d registers: exceeded limit %d");
      }
      goto LAB_00477b10;
    }
    *(uint *)((long)puVar10 + 0x64c) = uVar5;
    uVar1 = *(uint *)(puVar10 + 0xca);
    if (*(uint *)(puVar10 + 0xca) <= uVar5) {
      uVar1 = uVar5;
    }
    *(uint *)(puVar10 + 0xca) = uVar1;
    uVar6 = FUN_0046337c(*puVar10);
    FUN_00484368(puVar10,lVar13 + 0x30,iVar2,*(undefined1 *)(lVar13 + 0x28),1);
    if (*(long *)(lVar13 + 0x28) != 0) {
      uVar11 = 0;
LAB_00477878:
      do {
        puVar20 = *(undefined8 **)(*(long *)(lVar13 + 0x20) + uVar11 * 8);
        if (puVar10[0x27] != 0) {
          uVar16 = ((ulong)(uint)((int)puVar20 << 3) + 8 ^ (ulong)puVar20 >> 0x20) *
                   -0x622015f714c7d297;
          uVar16 = ((ulong)puVar20 >> 0x20 ^ uVar16 >> 0x2f ^ uVar16) * -0x622015f714c7d297;
          uVar16 = (uVar16 ^ uVar16 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
          if ((*(ulong *)(puVar10[0x25] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >> (uVar16 & 0x3f) & 1
              ) != 0) {
            do {
              puVar15 = (ulong *)(puVar10[0x22] + uVar16 * 0x28);
              if ((undefined8 *)*puVar15 == puVar20) goto LAB_00477918;
              uVar16 = uVar16 + 1 & puVar10[0x26] - 1;
            } while ((*(ulong *)(puVar10[0x25] + (uVar16 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar16 & 0x3f) & 1) != 0);
          }
        }
        puVar15 = (ulong *)0x0;
LAB_00477918:
        puVar18 = (ulong *)0x0;
        if (puVar15 != (ulong *)0x0) {
          puVar18 = puVar15 + 1;
        }
        if (((DAT_00882e00 == '\0') || (*(char *)((long)puVar20 + 0x31) == '\0')) ||
           ((DAT_00883278 != '\0' &&
            ((*(char *)((long)puVar18 + 0x19) != '\0' && (*(int *)(puVar10 + 0x19f) != -1)))))) {
          FUN_004720f0(puVar10,puVar20,(int)uVar11 + iVar2,uVar6);
          uVar11 = uVar11 + 1;
          if (*(ulong *)(lVar13 + 0x28) <= uVar11) break;
          goto LAB_00477878;
        }
        FUN_004792e8(puVar10,lVar13);
        pcVar22 = (char *)*puVar20;
        uVar21 = *puVar10;
        sVar12 = strlen(pcVar22);
        iVar7 = FUN_0046187c(uVar21,pcVar22,sVar12);
        if (iVar7 < 0) {
          if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_00477b10;
          FUN_0046d2c8(puVar20 + 1,"Exceeded constant limit; simplify the code to compile");
          goto LAB_00477ae8;
        }
        uVar8 = FUN_0047a4d4(puVar10,lVar13);
        pcVar22 = (char *)*puVar20;
        uVar21 = *puVar10;
        sVar12 = strlen(pcVar22);
        uVar9 = FUN_00464810(pcVar22,sVar12);
        FUN_004624a4(uVar21,0x10,(int)uVar11 + iVar2,uVar8,uVar9);
        FUN_004627e4(*puVar10,iVar7);
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ulong *)(lVar13 + 0x28));
    }
  }
  else {
    local_70 = local_7c + 0x6c;
    uVar11 = FUN_00487f8c(puVar10,lVar13);
    if ((uVar11 & 1) == 0) {
      if (((0 < *(int *)(puVar10 + 1)) && (*(long *)(lVar13 + 0x28) == 1)) &&
         (*(long *)(lVar13 + 0x38) == 1)) {
        lVar19 = **(long **)(lVar13 + 0x30);
        iVar2 = *(int *)(lVar19 + 8);
        while ((lVar19 == 0 || (iVar2 != DAT_00880d58))) {
          if ((iVar2 != DAT_00880d08) && (iVar2 != DAT_00880df8)) goto LAB_00477738;
          lVar19 = *(long *)(lVar19 + 0x20);
          iVar2 = *(int *)(lVar19 + 8);
        }
        if (puVar10[0x27] != 0) {
          uVar16 = **(ulong **)(lVar13 + 0x20);
          uVar11 = ((ulong)(uint)((int)uVar16 << 3) + 8 ^ uVar16 >> 0x20) * -0x622015f714c7d297;
          uVar11 = (uVar16 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
          uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
          lVar14 = puVar10[0x25];
          if ((*(ulong *)(lVar14 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0)
          goto LAB_0047760c;
          puVar15 = (ulong *)0x0;
          bVar4 = true;
          goto LAB_00477674;
        }
        uVar5 = FUN_0047c4fc(puVar10,lVar19);
        if (-1 < (int)uVar5) goto LAB_0047771c;
        goto LAB_00477738;
      }
      goto LAB_004777c0;
    }
  }
LAB_00477a28:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
LAB_00477b10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while (uVar11 = uVar11 + 1 & puVar10[0x26] - 1,
        (*(ulong *)(lVar14 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0) {
LAB_0047760c:
    puVar18 = (ulong *)(puVar10[0x22] + uVar11 * 0x28);
    if (*puVar18 == uVar16) goto LAB_0047763c;
  }
  puVar18 = (ulong *)0x0;
LAB_0047763c:
  bVar4 = puVar18 == (ulong *)0x0;
  puVar15 = (ulong *)0x0;
  if (!bVar4) {
    puVar15 = puVar18 + 1;
  }
LAB_00477674:
  uVar17 = *(ulong *)(lVar19 + 0x20);
  uVar11 = ((ulong)(uint)((int)uVar17 << 3) + 8 ^ uVar17 >> 0x20) * -0x622015f714c7d297;
  uVar11 = (uVar17 >> 0x20 ^ uVar11 >> 0x2f ^ uVar11) * -0x622015f714c7d297;
  uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x6b622cb0470b6a63 >>
           ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
  uVar16 = *(ulong *)(lVar14 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f);
  while ((uVar16 & 1) != 0) {
    puVar18 = (ulong *)(puVar10[0x22] + uVar11 * 0x28);
    if (*puVar18 == uVar17) goto LAB_004776f0;
    uVar11 = uVar11 + 1 & puVar10[0x26] - 1;
    uVar16 = *(ulong *)(lVar14 + (uVar11 >> 3 & 0x1ffffffffffffff8)) >> (uVar11 & 0x3f);
  }
  puVar18 = (ulong *)0x0;
LAB_004776f0:
  uVar5 = FUN_0047c4fc(puVar10,lVar19);
  if ((((int)uVar5 < 0) || ((!bVar4 && ((puVar15[3] & 1) != 0)))) ||
     ((puVar18 != (ulong *)0x0 && ((puVar18[4] & 1) != 0)))) {
LAB_00477738:
    lVar19 = puVar10[0xfe];
    if ((puVar10[0xfd] == lVar19) || (*(long *)(lVar19 + -0x20) != **(long **)(lVar13 + 0x20))) {
      local_7c[0] = 0xff;
      uVar11 = FUN_0047a638(puVar10,**(long **)(lVar13 + 0x20),local_7c);
      if ((uVar11 & 1) != 0) {
        uVar6 = FUN_0046337c(*puVar10);
        FUN_0047b688(puVar10,**(undefined8 **)(lVar13 + 0x30),local_7c[0],1);
        FUN_004720f0(puVar10,**(undefined8 **)(lVar13 + 0x20),local_7c[0],uVar6);
        goto LAB_00477a28;
      }
      goto LAB_004777c0;
    }
    FUN_0047b688(puVar10,**(undefined8 **)(lVar13 + 0x30),*(undefined1 *)(lVar19 + -0x28),1);
    lVar14 = **(long **)(lVar13 + 0x20);
    uVar5 = (uint)*(byte *)(puVar10[0xfe] + -0x28);
  }
  else {
LAB_0047771c:
    lVar14 = **(long **)(lVar13 + 0x20);
    if (((*(byte *)(lVar14 + 0x31) & 1) != 0) ||
       ((*(byte *)(*(long *)(lVar19 + 0x20) + 0x31) & 1) != 0)) goto LAB_00477738;
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    FUN_004720f0(puVar10,lVar14,uVar5,0xffffffff);
    return;
  }
  goto LAB_00477b10;
}

