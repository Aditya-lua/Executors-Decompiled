// function: FUN_00488ba8
// address: 0x488ba8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00488ba8(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  int *piVar15;
  int *piVar16;
  ulong uVar17;
  int *piVar18;
  uint uVar19;
  char *pcVar20;
  long lVar21;
  undefined1 *puVar22;
  long lVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined **ppuStack_f8;
  long lStack_f0;
  ulong auStack_e8 [9];
  undefined1 *puStack_a0;
  code *pcStack_98;
  
  if (0 < *(int *)((long)param_2 + 0xc)) {
    FUN_00463160(*param_2,*(int *)(param_3 + 0xc) + 1);
  }
  iVar6 = *(int *)(param_3 + 8);
  if ((param_3 != 0) && (iVar6 == DAT_00880d58)) {
    if ((DAT_00882e00 == '\0') ||
       (uVar13 = *(ulong *)(param_3 + 0x20), *(char *)(uVar13 + 0x31) == '\0')) {
LAB_00488d54:
      iVar6 = FUN_0047c4fc(param_2,param_3);
      if (iVar6 < 0) {
        uVar9 = *(undefined8 *)(param_3 + 0x20);
        *(undefined8 *)((long)param_1 + 4) = 0;
        *(undefined4 *)param_1 = 1;
        *(undefined8 *)((long)param_1 + 0x14) = 0;
        *(undefined8 *)((long)param_1 + 0xc) = 0;
        *(undefined4 *)((long)param_1 + 0x1c) = 0;
        uVar5 = FUN_0047c264(param_2,uVar9);
        uVar24 = *(undefined8 *)(param_3 + 0x14);
        uVar9 = *(undefined8 *)(param_3 + 0xc);
        *(undefined1 *)((long)param_1 + 5) = uVar5;
        param_1[5] = uVar24;
        param_1[4] = uVar9;
        return;
      }
      uVar24 = *(undefined8 *)(param_3 + 0x14);
      uVar9 = *(undefined8 *)(param_3 + 0xc);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      *(char *)((long)param_1 + 4) = (char)iVar6;
      param_1[5] = uVar24;
      param_1[4] = uVar9;
      return;
    }
    if ((DAT_00883278 != '\0') && (param_2[0x19a] != 0)) {
      uVar17 = ((ulong)(uint)((int)uVar13 << 3) + 8 ^ uVar13 >> 0x20) * -0x622015f714c7d297;
      uVar17 = (uVar13 >> 0x20 ^ uVar17 >> 0x2f ^ uVar17) * -0x622015f714c7d297;
      uVar17 = (uVar17 ^ uVar17 >> 0x2f) * -0x6b622cb0470b6a63 >>
               ((ulong)*(byte *)(param_2 + 0x19b) & 0x3f);
      if ((*(ulong *)(param_2[0x198] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f) & 1)
          != 0) {
        do {
          if (*(ulong *)(param_2[0x195] + uVar17 * 8) == uVar13) goto LAB_00488d54;
          uVar17 = uVar17 + 1 & param_2[0x199] - 1;
        } while ((*(ulong *)(param_2[0x198] + (uVar17 >> 3 & 0x1ffffffffffffff8)) >> (uVar17 & 0x3f)
                 & 1) != 0);
      }
    }
    uVar5 = FUN_0047a4d4(param_2,param_3);
    puVar14 = *(undefined8 **)(param_3 + 0x20);
    *(undefined8 *)((long)param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    pcVar20 = (char *)*puVar14;
    *(undefined4 *)param_1 = 3;
    *(undefined1 *)((long)param_1 + 4) = uVar5;
LAB_00488d2c:
    sVar7 = strlen(pcVar20);
    uVar24 = *(undefined8 *)(param_3 + 0x14);
    uVar9 = *(undefined8 *)(param_3 + 0xc);
    param_1[2] = pcVar20;
    param_1[3] = sVar7;
    param_1[5] = uVar24;
    param_1[4] = uVar9;
    return;
  }
  if ((param_3 != 0) && (iVar6 == DAT_00880d68)) {
    pcVar20 = *(char **)(param_3 + 0x20);
    *(undefined8 *)((long)param_1 + 4) = 0;
    *(undefined4 *)param_1 = 2;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    goto LAB_00488d2c;
  }
  if ((param_3 == 0) || (iVar6 != DAT_00880d98)) {
    if ((param_3 == 0) || (iVar6 != DAT_00880da8)) {
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
    puVar22 = *(undefined1 **)(param_3 + 0x20);
    iVar6 = FUN_0047c4fc(param_2,puVar22);
    if (-1 < iVar6) {
LAB_00488ef4:
      FUN_00480824(param_1,param_2,iVar6,*(undefined8 *)(param_3 + 0x28),param_4);
      return;
    }
    iVar6 = *(int *)((long)param_2 + 0x64c);
    uVar19 = iVar6 + 1;
    if (uVar19 < 0x100) {
      *(uint *)((long)param_2 + 0x64c) = uVar19;
      uVar1 = *(uint *)(param_2 + 0xca);
      if (*(uint *)(param_2 + 0xca) <= uVar19) {
        uVar1 = uVar19;
      }
      *(uint *)(param_2 + 0xca) = uVar1;
      iVar6 = FUN_0047fdcc(param_2,puVar22,iVar6,0xff);
      goto LAB_00488ef4;
    }
  }
  else {
    uVar12 = 3;
    puVar22 = &DAT_00882e40;
    if ((DAT_00882e40 != '\0') && (uVar12 = 3, *(char *)(param_3 + 0x49) != '\0')) {
      uVar12 = 6;
    }
    lVar21 = *(long *)(param_3 + 0x20);
    *(undefined4 *)param_1 = uVar12;
    *(undefined8 *)((long)param_1 + 4) = 0;
    *(undefined8 *)((long)param_1 + 0x14) = 0;
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    *(undefined4 *)((long)param_1 + 0x1c) = 0;
    iVar6 = FUN_0047c4fc(param_2,lVar21);
    if (-1 < iVar6) {
LAB_00488e28:
      cVar4 = DAT_00882e40;
      *(char *)((long)param_1 + 4) = (char)iVar6;
      if ((cVar4 == '\0') || (*(char *)(param_3 + 0x49) == '\0')) {
        pcVar20 = *(char **)(param_3 + 0x28);
        sVar7 = strlen(pcVar20);
        param_1[2] = pcVar20;
        param_1[3] = sVar7;
      }
      else {
        param_1[1] = *(undefined8 *)(param_3 + 0x28);
      }
      uVar9 = *(undefined8 *)(param_3 + 0xc);
      param_1[5] = *(undefined8 *)(param_3 + 0x14);
      param_1[4] = uVar9;
      return;
    }
    iVar6 = *(int *)((long)param_2 + 0x64c);
    uVar19 = iVar6 + 1;
    if (uVar19 < 0x100) {
      *(uint *)((long)param_2 + 0x64c) = uVar19;
      uVar1 = *(uint *)(param_2 + 0xca);
      if (*(uint *)(param_2 + 0xca) <= uVar19) {
        uVar1 = uVar19;
      }
      *(uint *)(param_2 + 0xca) = uVar1;
      iVar6 = FUN_0047fdcc(param_2,lVar21,iVar6,0xff);
      goto LAB_00488e28;
    }
    FUN_0046d2c8(lVar21 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
  }
  plVar10 = (long *)0x1;
  plVar11 = (long *)0xff;
  auVar25 = FUN_0046d2c8(puVar22 + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d")
  ;
  lVar8 = auVar25._0_8_;
  puStack_a0 = (undefined1 *)(auStack_e8 + 0x15);
  pcStack_98 = FUN_00488f94;
  lVar21 = tpidr_el0;
  auStack_e8[8] = *(long *)(lVar21 + 0x28);
  ppuStack_f8 = &PTR_LAB_0086bc38;
  piVar18 = (int *)*plVar10;
  piVar16 = (int *)plVar10[1];
  auStack_e8[1] = 0;
  auStack_e8[0] = 0;
  auStack_e8[3] = 0;
  auStack_e8[2] = 0;
  auStack_e8[5] = 0;
  auStack_e8[4] = 0;
  auStack_e8[7] = 0;
  auStack_e8[6] = 0;
  lStack_f0 = lVar8;
  if (piVar16 == piVar18) {
    uVar13 = 0;
    piVar18 = piVar16;
    if (plVar11[1] != 0) goto LAB_00489140;
LAB_0048911c:
    if (piVar18 == piVar16) goto LAB_00489288;
  }
  else {
    lVar23 = 0;
    uVar17 = 0;
    piVar15 = piVar16;
    piVar16 = piVar18;
    do {
      if (*(int *)((long)piVar16 + lVar23) == 0) {
        if (uVar17 < (ulong)plVar11[1]) {
          puVar14 = *(undefined8 **)(*plVar11 + uVar17 * 8);
          (**(code **)*puVar14)(puVar14,&ppuStack_f8);
          piVar18 = (int *)*plVar10;
          piVar15 = (int *)plVar10[1];
        }
        bVar3 = *(byte *)((long)piVar16 + lVar23 + 4);
        uVar13 = (ulong)(bVar3 >> 3) & 0x18;
        *(ulong *)((long)auStack_e8 + uVar13 + 0x20) =
             1L << ((ulong)bVar3 & 0x3f) | *(ulong *)((long)auStack_e8 + uVar13 + 0x20);
        piVar16 = piVar18;
      }
      uVar17 = uVar17 + 1;
      lVar23 = lVar23 + 0x38;
      uVar13 = ((long)piVar15 - (long)piVar16 >> 3) * 0x6db6db6db6db6db7;
    } while (uVar17 < uVar13);
    piVar18 = piVar16;
    if (piVar15 != piVar16) {
      lVar23 = 0;
      uVar17 = 0;
      do {
        piVar16 = piVar15;
        if ((*(int *)((long)piVar18 + lVar23) != 0) && (uVar17 < (ulong)plVar11[1])) {
          puVar14 = *(undefined8 **)(*plVar11 + uVar17 * 8);
          (**(code **)*puVar14)(puVar14,&ppuStack_f8);
          piVar18 = (int *)*plVar10;
          piVar16 = (int *)plVar10[1];
        }
        uVar17 = uVar17 + 1;
        lVar23 = lVar23 + 0x38;
        uVar13 = ((long)piVar16 - (long)piVar18 >> 3) * 0x6db6db6db6db6db7;
        piVar15 = piVar16;
      } while (uVar17 < uVar13);
    }
    if ((ulong)plVar11[1] <= uVar13) goto LAB_0048911c;
LAB_00489140:
    do {
      puVar14 = *(undefined8 **)(*plVar11 + uVar13 * 8);
      (**(code **)*puVar14)(puVar14,&ppuStack_f8);
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)plVar11[1]);
    piVar18 = (int *)*plVar10;
    piVar16 = (int *)plVar10[1];
    if (piVar18 == piVar16) goto LAB_00489288;
  }
  cVar4 = DAT_00882e40;
  piVar15 = piVar18;
  do {
    iVar6 = *piVar15;
    if (iVar6 - 3U < 3 || iVar6 == 6 && cVar4 != '\0') {
      uVar17 = (ulong)(*(byte *)(piVar15 + 1) >> 6);
      uVar13 = 1L << ((ulong)*(byte *)(piVar15 + 1) & 0x3f);
      if ((uVar13 & auStack_e8[uVar17 + 4]) != 0) {
        auStack_e8[uVar17] = auStack_e8[uVar17] | uVar13;
      }
      if (iVar6 == 5) {
        uVar13 = (ulong)(*(byte *)((long)piVar15 + 6) >> 6);
        uVar17 = 1L << ((ulong)*(byte *)((long)piVar15 + 6) & 0x3f);
        if ((uVar17 & auStack_e8[uVar13 + 4]) != 0) {
          auStack_e8[uVar13] = auStack_e8[uVar13] | uVar17;
        }
      }
    }
    piVar15 = piVar15 + 0xe;
  } while (piVar15 != piVar16);
  if (piVar18 != piVar16) {
    uVar19 = *(uint *)(lVar8 + 0x64c);
    do {
      if ((*piVar18 == 0) &&
         ((*(ulong *)((long)auStack_e8 + ((ulong)(*(byte *)(piVar18 + 1) >> 3) & 0x18)) >>
           ((ulong)*(byte *)(piVar18 + 1) & 0x3f) & 1) != 0)) {
        uVar1 = uVar19 + 1;
        if (0xff < uVar1) {
          if (*(long *)(lVar21 + 0x28) == auStack_e8[8]) {
            FUN_0046d2c8(auVar25._8_8_ + 0xc,
                         "Out of registers when trying to allocate %d registers: exceeded limit %d",
                         1,0xff);
          }
          goto LAB_004892e4;
        }
        uVar2 = *(uint *)(lVar8 + 0x650);
        *(char *)(piVar18 + 0xc) = (char)uVar19;
        *(uint *)(lVar8 + 0x64c) = uVar1;
        if (uVar2 <= uVar1) {
          uVar2 = uVar1;
        }
        *(uint *)(lVar8 + 0x650) = uVar2;
        uVar19 = uVar1;
      }
      piVar18 = piVar18 + 0xe;
    } while (piVar18 != piVar16);
  }
LAB_00489288:
  if (*(long *)(lVar21 + 0x28) == auStack_e8[8]) {
    return;
  }
LAB_004892e4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

