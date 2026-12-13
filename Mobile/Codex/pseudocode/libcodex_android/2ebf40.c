// function: FUN_002ebf40
// address: 0x2ebf40
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x002ec1ac) */

code * FUN_002ebf40(void)

{
  code *pcVar1;
  ulong uVar2;
  code cVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  ushort uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  long in_x3;
  code *pcVar14;
  ulong uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  ulong uStack_e0;
  undefined8 uStack_d8;
  void *pvStack_d0;
  ulong uStack_c0;
  ulong uStack_b8;
  code *pcStack_b0;
  undefined8 uStack_a0;
  ulong uStack_98;
  code *pcStack_90;
  ulong uStack_80;
  ulong uStack_78;
  code *pcStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  uVar8 = FUN_0085b1e0(0x18);
                    /* try { // try from 002ebf58 to 002ebf5f has its CatchHandler @ 002ebf78 */
  FUN_0083d518(uVar8,5);
  pcVar13 = thunk_FUN_00841614;
  uVar9 = FUN_0085b3c8(uVar8,&PTR_PTR_00872ff8);
                    /* catch() { ... } // from try @ 002ebf58 with catch @ 002ebf78 */
  FUN_0085b2cc(uVar8);
  auVar17 = FUN_0085cbfc(uVar9);
  pcVar11 = auVar17._8_8_;
  lVar10 = auVar17._0_8_;
  puStack_60 = (undefined1 *)((long)register0x00000008 + -0x20);
  pcStack_58 = FUN_002ebf8c;
  lVar4 = tpidr_el0;
  lStack_68 = *(long *)(lVar4 + 0x28);
  if ((pcVar11 != pcVar13) && (*pcVar11 != (code)0x5d)) {
    uStack_a0 = 0;
    uStack_98 = 0;
    pcStack_90 = (code *)0x0;
    if ((pcVar11 + 1 != pcVar13) && (*pcVar11 == (code)0x5b)) {
      cVar3 = pcVar11[1];
      if (cVar3 == (code)0x2e) {
        pcVar1 = pcVar11 + 2;
        if ((long)pcVar13 - (long)pcVar1 < 2) {
LAB_002ec48c:
          if (*(long *)(lVar4 + 0x28) != *(long *)(lVar4 + 0x28)) goto LAB_002ec590;
          FUN_002ebf40();
          uVar5 = uStack_a0;
        }
        else {
          pcVar14 = pcVar13 + (-4 - (long)pcVar11);
          pcVar11 = pcVar11 + 3;
          pcVar12 = pcVar1;
          if (*pcVar1 == (code)0x2e) goto LAB_002ec104;
          do {
            do {
              pcVar12 = pcVar11;
              if (pcVar14 == (code *)0x0) goto LAB_002ec48c;
              pcVar14 = pcVar14 + -1;
              pcVar11 = pcVar12 + 1;
            } while (*pcVar12 != (code)0x2e);
LAB_002ec104:
          } while (*pcVar11 != (code)0x5d);
          if (pcVar12 == pcVar13) goto LAB_002ec48c;
          FUN_002ed740(&uStack_80,lVar10,pcVar1,pcVar12,0);
          if ((uStack_a0 & 1) != 0) {
            free(pcStack_90);
          }
          uStack_98 = uStack_78;
          uStack_a0 = uStack_80;
          uVar5 = uStack_a0;
          uStack_a0._0_1_ = (byte)uStack_80;
          uVar15 = uStack_80 & 0xff;
          pcStack_90 = pcStack_70;
          uVar2 = (ulong)((byte)uStack_a0 >> 1);
          if ((uStack_80 & 1) != 0) {
            uVar2 = uStack_78;
          }
          if (uVar2 - 1 < 2) {
            pcVar11 = pcVar12 + 2;
            uVar2 = (ulong)((byte)uStack_a0 >> 1);
            if ((uStack_80 & 1) != 0) {
              uVar2 = uStack_78;
            }
            uVar16 = *(uint *)(lVar10 + 0x18) & 0x1f0;
            uStack_a0 = uVar5;
            if (uVar2 == 0) goto LAB_002ec1c4;
            goto joined_r0x002ec23c;
          }
        }
        uStack_a0 = uVar5;
        if (*(long *)(lVar4 + 0x28) != lStack_68) goto LAB_002ec590;
        FUN_002ed6f4();
      }
      else {
        if (cVar3 != (code)0x3a) {
          if (cVar3 != (code)0x3d) goto LAB_002ec1a0;
          pcVar11 = (code *)FUN_002ec594(lVar10,pcVar11 + 2,pcVar13,in_x3);
          if ((uStack_a0 & 1) == 0) goto LAB_002ec35c;
          goto LAB_002ec34c;
        }
        pcVar1 = pcVar11 + 2;
        if ((long)pcVar13 - (long)pcVar1 < 2) goto LAB_002ec48c;
        pcVar14 = pcVar13 + (-4 - (long)pcVar11);
        pcVar11 = pcVar11 + 3;
        pcVar12 = pcVar1;
        if (*pcVar1 == (code)0x3a) goto LAB_002ec074;
        do {
          do {
            pcVar12 = pcVar11;
            if (pcVar14 == (code *)0x0) goto LAB_002ec48c;
            pcVar14 = pcVar14 + -1;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar12 != (code)0x3a);
LAB_002ec074:
        } while (*pcVar11 != (code)0x5d);
        if (pcVar12 == pcVar13) goto LAB_002ec48c;
        uVar7 = FUN_002eea30(lVar10,pcVar1,pcVar12,*(uint *)(lVar10 + 0x18) & 1,0);
        if (uVar7 != 0) {
          *(ushort *)(in_x3 + 0xa0) = *(ushort *)(in_x3 + 0xa0) | uVar7;
          pcVar11 = pcVar12 + 2;
          goto joined_r0x002ec450;
        }
      }
      if (*(long *)(lVar4 + 0x28) == lStack_68) {
        uVar8 = FUN_002ee9e4();
        if ((uStack_80 & 1) == 0) goto LAB_002ec4f4;
LAB_002ec544:
        free(pcStack_70);
        if ((uStack_a0 & 1) == 0) goto LAB_002ec4fc;
        while (free(pcStack_90), *(long *)(lVar4 + 0x28) == lStack_68) {
          while( true ) {
            FUN_0085cbfc(uVar8);
            free(pvStack_d0);
            if ((uStack_c0 & 1) != 0) {
              free(pcStack_b0);
            }
            if ((uStack_80 & 1) != 0) goto LAB_002ec544;
LAB_002ec4f4:
            if ((uStack_a0 & 1) != 0) break;
LAB_002ec4fc:
            if (*(long *)(lVar4 + 0x28) != lStack_68) goto LAB_002ec590;
          }
        }
      }
      goto LAB_002ec590;
    }
LAB_002ec1a0:
    uVar15 = 0;
    uVar16 = *(uint *)(lVar10 + 0x18) & 0x1f0;
LAB_002ec1c4:
    cVar3 = *pcVar11;
    if (((uVar16 & 0xffffffbf) == 0) && (cVar3 == (code)0x5c)) {
      if (uVar16 == 0) {
        pcVar11 = (code *)FUN_002ec9a0(lVar10,pcVar11 + 1,pcVar13,&uStack_a0,in_x3);
      }
      else {
        pcVar11 = (code *)FUN_002ecb74(lVar10,pcVar11 + 1,pcVar13,&uStack_a0);
      }
    }
    else {
      if ((uVar15 & 1) == 0) {
        uStack_a0 = CONCAT71(uStack_a0._1_7_,2);
        *(code *)((ulong)&uStack_a0 | 1) = cVar3;
        ((code *)((ulong)&uStack_a0 | 1))[1] = (code)0x0;
      }
      else {
        uStack_98 = 1;
        *pcStack_90 = cVar3;
        pcStack_90[1] = (code)0x0;
      }
      pcVar11 = pcVar11 + 1;
    }
joined_r0x002ec23c:
    if ((((pcVar11 == pcVar13) || (*pcVar11 == (code)0x5d)) ||
        (pcVar1 = pcVar11 + 1, pcVar1 == pcVar13)) ||
       ((*pcVar11 != (code)0x2d || (*pcVar1 == (code)0x5d)))) {
      bVar6 = (uStack_a0 & 1) == 0;
      uVar2 = uStack_a0 >> 1 & 0x7f;
      if (!bVar6) {
        uVar2 = uStack_98;
      }
      if (uVar2 != 0) {
        if (uVar2 == 1) {
          pcVar13 = pcStack_90;
          if (bVar6) {
            pcVar13 = (code *)((long)&uStack_a0 + 1);
          }
          FUN_002e9c80(in_x3,*pcVar13);
        }
        else {
          pcVar13 = (code *)((ulong)&uStack_a0 | 2);
          if (bVar6) {
            pcVar1 = (code *)((long)&uStack_a0 + 1);
          }
          else {
            pcVar13 = pcStack_90 + 1;
            pcVar1 = pcStack_90;
          }
          FUN_002ed524(in_x3,*pcVar1,*pcVar13);
        }
      }
    }
    else {
      pcVar12 = pcVar11 + 2;
      uStack_80 = 0;
      uStack_78 = 0;
      pcStack_70 = (void *)0x0;
      if (((pcVar12 == pcVar13) || (*pcVar1 != (code)0x5b)) || (*pcVar12 != (code)0x2e)) {
        if (((uVar16 & 0xffffffbf) == 0) && (*pcVar1 == (code)0x5c)) {
          if (uVar16 == 0) {
            pcVar12 = (code *)FUN_002ec9a0(lVar10,pcVar12,pcVar13,&uStack_80,in_x3);
          }
          else {
            pcVar12 = (code *)FUN_002ecb74(lVar10,pcVar12,pcVar13,&uStack_80);
          }
        }
        else {
          uStack_80 = CONCAT71((uint7)(byte)*pcVar1,2);
        }
      }
      else {
        pcVar12 = (code *)FUN_002ec880(lVar10,pcVar11 + 3,pcVar13,&uStack_80);
      }
      pcStack_b0 = pcStack_90;
      uStack_b8 = uStack_98;
      uStack_c0 = uStack_a0;
      uStack_98 = 0;
      pcStack_90 = (code *)0x0;
      uStack_a0 = 0;
      uStack_d8 = uStack_78;
      uStack_e0 = uStack_80;
      pvStack_d0 = pcStack_70;
      uStack_80 = 0;
      uStack_78 = 0;
      pcStack_70 = (code *)0x0;
      FUN_002ecfe0(in_x3,&uStack_c0,&uStack_e0);
      if ((uStack_e0 & 1) != 0) {
        free(pvStack_d0);
      }
      if ((uStack_c0 & 1) != 0) {
        free(pcStack_b0);
      }
      pcVar11 = pcVar12;
      if ((uStack_80 & 1) != 0) {
        free(pcStack_70);
      }
    }
joined_r0x002ec450:
    if ((uStack_a0 & 1) != 0) {
LAB_002ec34c:
      free(pcStack_90);
    }
  }
LAB_002ec35c:
  if (*(long *)(lVar4 + 0x28) == lStack_68) {
    return pcVar11;
  }
LAB_002ec590:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

