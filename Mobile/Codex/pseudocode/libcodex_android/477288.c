// function: FUN_00477288
// address: 0x477288
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00477288(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 *puVar10;
  size_t sVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  undefined8 *puVar21;
  char *pcVar22;
  undefined1 auVar23 [16];
  undefined1 auStack_ac [4];
  long lStack_a8;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 *puStack_40;
  undefined8 uStack_38;
  
  iVar3 = *(int *)(param_2 + 8);
  if (((iVar3 == DAT_00880d58 || iVar3 == DAT_00880d68) || iVar3 == DAT_00880d78) ||
      iVar3 == DAT_00880db8) {
    return;
  }
  if (param_1[0x2e] != 0) {
    uVar15 = ((ulong)(uint)((int)param_2 << 3) + 8 ^ param_2 >> 0x20) * -0x622015f714c7d297;
    uVar15 = (param_2 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
    uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0
       ) {
      do {
        puVar16 = (ulong *)(param_1[0x29] + uVar15 * 0x30);
        if (*puVar16 == param_2) {
          if ((int)puVar16[1] != 0) {
            return;
          }
          break;
        }
        uVar15 = uVar15 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) &
               1) != 0);
    }
  }
  if (iVar3 != DAT_00880d88) {
    FUN_0046338c(*param_1,"expression only compiled for side effects");
  }
  uVar5 = *(undefined4 *)((long)param_1 + 0x64c);
                    /* try { // try from 004773d8 to 00477447 has its CatchHandler @ 00477448 */
  iVar3 = FUN_0047c4fc(param_1,param_2);
  if (-1 < iVar3) {
LAB_0047741c:
    *(undefined4 *)((long)param_1 + 0x64c) = uVar5;
    return;
  }
  iVar3 = *(int *)((long)param_1 + 0x64c);
  uVar4 = iVar3 + 1;
  if (uVar4 < 0x100) {
    *(uint *)((long)param_1 + 0x64c) = uVar4;
    uVar1 = *(uint *)(param_1 + 0xca);
    if (*(uint *)(param_1 + 0xca) <= uVar4) {
      uVar1 = uVar4;
    }
    *(uint *)(param_1 + 0xca) = uVar1;
    FUN_0047fdcc(param_1,param_2,iVar3,0xff);
    goto LAB_0047741c;
  }
  uVar14 = 1;
  FUN_0046d2c8(param_2 + 0xc,
               "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
                    /* catch() { ... } // from try @ 004773d8 with catch @ 00477448 */
  *(undefined4 *)((long)param_1 + 0x64c) = uVar5;
  auVar23 = FUN_0085cbfc();
  lVar9 = auVar23._0_8_;
  if ((*(char *)(auVar23._8_8_ + 0x31) == '\0') ||
     (((*(long *)(lVar9 + 0x668) != 0 &&
       (*(long *)(*(long *)(lVar9 + 0x668) + 0x98) == 0 && *(long *)(lVar9 + 0x670) == 0)) &&
      (*(long *)(lVar9 + 2000) == *(long *)(lVar9 + 0x7d8))))) {
    return;
  }
  uStack_38 = FUN_00477450;
  puStack_40 = auStack_ac + 0x7c;
  auVar23 = FUN_0046d2c8(uVar14,"\'export\' may only be applied to top-level statements");
  lVar12 = auVar23._8_8_;
  puVar10 = auVar23._0_8_;
  uStack_98 = 0x47749c;
  lVar9 = tpidr_el0;
  lStack_a8 = *(long *)(lVar9 + 0x28);
  puStack_a0 = (undefined1 *)&puStack_40;
  if (*(int *)(puVar10 + 1) < 1) goto LAB_004777c0;
  puStack_a0 = (undefined1 *)&puStack_40;
  uVar15 = FUN_00487f8c(puVar10,lVar12);
  if ((uVar15 & 1) == 0) {
    if (((0 < *(int *)(puVar10 + 1)) && (*(long *)(lVar12 + 0x28) == 1)) &&
       (*(long *)(lVar12 + 0x38) == 1)) {
      lVar19 = **(long **)(lVar12 + 0x30);
      iVar3 = *(int *)(lVar19 + 8);
      while ((lVar19 == 0 || (iVar3 != DAT_00880d58))) {
        if ((iVar3 != DAT_00880d08) && (iVar3 != DAT_00880df8)) goto LAB_00477738;
        lVar19 = *(long *)(lVar19 + 0x20);
        iVar3 = *(int *)(lVar19 + 8);
      }
      if (puVar10[0x27] != 0) {
        uVar17 = **(ulong **)(lVar12 + 0x20);
        uVar15 = ((ulong)(uint)((int)uVar17 << 3) + 8 ^ uVar17 >> 0x20) * -0x622015f714c7d297;
        uVar15 = (uVar17 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
        uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
                 ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
        lVar13 = puVar10[0x25];
        if ((*(ulong *)(lVar13 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0)
        goto LAB_0047760c;
        puVar20 = (ulong *)0x0;
        bVar2 = true;
        goto LAB_00477674;
      }
      uVar4 = FUN_0047c4fc(puVar10,lVar19);
      if (-1 < (int)uVar4) goto LAB_0047771c;
      goto LAB_00477738;
    }
    goto LAB_004777c0;
  }
LAB_00477a28:
  if (*(long *)(lVar9 + 0x28) == lStack_a8) {
    return;
  }
  goto LAB_00477b10;
  while (uVar15 = uVar15 + 1 & puVar10[0x26] - 1,
        (*(ulong *)(lVar13 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f) & 1) != 0) {
LAB_0047760c:
    puVar16 = (ulong *)(puVar10[0x22] + uVar15 * 0x28);
    if (*puVar16 == uVar17) goto LAB_0047763c;
  }
  puVar16 = (ulong *)0x0;
LAB_0047763c:
  bVar2 = puVar16 == (ulong *)0x0;
  puVar20 = (ulong *)0x0;
  if (!bVar2) {
    puVar20 = puVar16 + 1;
  }
LAB_00477674:
  uVar18 = *(ulong *)(lVar19 + 0x20);
  uVar15 = ((ulong)(uint)((int)uVar18 << 3) + 8 ^ uVar18 >> 0x20) * -0x622015f714c7d297;
  uVar15 = (uVar18 >> 0x20 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
  uVar15 = (uVar15 ^ uVar15 >> 0x2f) * -0x6b622cb0470b6a63 >>
           ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
  uVar17 = *(ulong *)(lVar13 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f);
  while ((uVar17 & 1) != 0) {
    puVar16 = (ulong *)(puVar10[0x22] + uVar15 * 0x28);
    if (*puVar16 == uVar18) goto LAB_004776f0;
    uVar15 = uVar15 + 1 & puVar10[0x26] - 1;
    uVar17 = *(ulong *)(lVar13 + (uVar15 >> 3 & 0x1ffffffffffffff8)) >> (uVar15 & 0x3f);
  }
  puVar16 = (ulong *)0x0;
LAB_004776f0:
  uVar4 = FUN_0047c4fc(puVar10,lVar19);
  if ((((int)uVar4 < 0) || ((!bVar2 && ((puVar20[3] & 1) != 0)))) ||
     ((puVar16 != (ulong *)0x0 && ((puVar16[4] & 1) != 0)))) {
LAB_00477738:
    lVar19 = puVar10[0xfe];
    if ((puVar10[0xfd] == lVar19) || (*(long *)(lVar19 + -0x20) != **(long **)(lVar12 + 0x20))) {
      auStack_ac[0] = 0xff;
      uVar15 = FUN_0047a638(puVar10,**(long **)(lVar12 + 0x20),auStack_ac);
      if ((uVar15 & 1) == 0) {
LAB_004777c0:
        iVar3 = *(int *)((long)puVar10 + 0x64c);
        uVar4 = iVar3 + *(int *)(lVar12 + 0x28);
        if (0xff < uVar4) {
LAB_00477ae8:
          if (*(long *)(lVar9 + 0x28) == lStack_a8) {
            FUN_0046d2c8(lVar12 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
            ;
          }
          goto LAB_00477b10;
        }
        *(uint *)((long)puVar10 + 0x64c) = uVar4;
        uVar1 = *(uint *)(puVar10 + 0xca);
        if (*(uint *)(puVar10 + 0xca) <= uVar4) {
          uVar1 = uVar4;
        }
        *(uint *)(puVar10 + 0xca) = uVar1;
        uVar5 = FUN_0046337c(*puVar10);
        FUN_00484368(puVar10,lVar12 + 0x30,iVar3,*(undefined1 *)(lVar12 + 0x28),1);
        if (*(long *)(lVar12 + 0x28) != 0) {
          uVar15 = 0;
LAB_00477878:
          do {
            puVar21 = *(undefined8 **)(*(long *)(lVar12 + 0x20) + uVar15 * 8);
            if (puVar10[0x27] != 0) {
              uVar17 = ((ulong)(uint)((int)puVar21 << 3) + 8 ^ (ulong)puVar21 >> 0x20) *
                       -0x622015f714c7d297;
              uVar17 = ((ulong)puVar21 >> 0x20 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
              uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63 >>
                       ((ulong)*(byte *)(puVar10 + 0x28) & 0x3f);
              if ((*(ulong *)(puVar10[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f)
                  & 1) != 0) {
                do {
                  puVar16 = (ulong *)(puVar10[0x22] + uVar17 * 0x28);
                  if ((undefined8 *)*puVar16 == puVar21) goto LAB_00477918;
                  uVar17 = uVar17 + 1 & puVar10[0x26] - 1;
                } while ((*(ulong *)(puVar10[0x25] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >>
                          (uVar17 & 0x3f) & 1) != 0);
              }
            }
            puVar16 = (ulong *)0x0;
LAB_00477918:
            puVar20 = (ulong *)0x0;
            if (puVar16 != (ulong *)0x0) {
              puVar20 = puVar16 + 1;
            }
            if (((DAT_00882e00 != '\0') && (*(char *)((long)puVar21 + 0x31) != '\0')) &&
               ((DAT_00883278 == '\0' ||
                ((*(char *)((long)puVar20 + 0x19) == '\0' || (*(int *)(puVar10 + 0x19f) == -1))))))
            {
              FUN_004792e8(puVar10,lVar12);
              pcVar22 = (char *)*puVar21;
              uVar14 = *puVar10;
              sVar11 = strlen(pcVar22);
              iVar6 = FUN_0046187c(uVar14,pcVar22,sVar11);
              if (iVar6 < 0) {
                if (*(long *)(lVar9 + 0x28) != lStack_a8) goto LAB_00477b10;
                FUN_0046d2c8(puVar21 + 1,"Exceeded constant limit; simplify the code to compile");
                goto LAB_00477ae8;
              }
              uVar7 = FUN_0047a4d4(puVar10,lVar12);
              pcVar22 = (char *)*puVar21;
              uVar14 = *puVar10;
              sVar11 = strlen(pcVar22);
              uVar8 = FUN_00464810(pcVar22,sVar11);
              FUN_004624a4(uVar14,0x10,(int)uVar15 + iVar3,uVar7,uVar8);
              FUN_004627e4(*puVar10,iVar6);
              uVar15 = uVar15 + 1;
              if (*(ulong *)(lVar12 + 0x28) <= uVar15) break;
              goto LAB_00477878;
            }
            FUN_004720f0(puVar10,puVar21,(int)uVar15 + iVar3,uVar5);
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ulong *)(lVar12 + 0x28));
        }
      }
      else {
        uVar5 = FUN_0046337c(*puVar10);
        FUN_0047b688(puVar10,**(undefined8 **)(lVar12 + 0x30),auStack_ac[0],1);
        FUN_004720f0(puVar10,**(undefined8 **)(lVar12 + 0x20),auStack_ac[0],uVar5);
      }
      goto LAB_00477a28;
    }
    FUN_0047b688(puVar10,**(undefined8 **)(lVar12 + 0x30),*(undefined1 *)(lVar19 + -0x28),1);
    lVar13 = **(long **)(lVar12 + 0x20);
    uVar4 = (uint)*(byte *)(puVar10[0xfe] + -0x28);
  }
  else {
LAB_0047771c:
    lVar13 = **(long **)(lVar12 + 0x20);
    if (((*(byte *)(lVar13 + 0x31) & 1) != 0) ||
       ((*(byte *)(*(long *)(lVar19 + 0x20) + 0x31) & 1) != 0)) goto LAB_00477738;
  }
  if (*(long *)(lVar9 + 0x28) == lStack_a8) {
    FUN_004720f0(puVar10,lVar13,uVar4,0xffffffff);
    return;
  }
LAB_00477b10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

