// function: FUN_00443ca4
// address: 0x443ca4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00443ca4(long param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 *puVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  void *__src;
  size_t __n;
  char *pcVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  ulong uStack_80;
  char *pcStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  piVar6 = (int *)FUN_0043db00(param_1 + 0x70,0,1);
  puVar12 = (undefined8 *)((ulong)&local_a0 | 4);
  while (*piVar6 - 0x11aU < 6 && (1 << (ulong)(*piVar6 - 0x11aU & 0x1f) & 0x23U) != 0) {
    iVar4 = *(int *)(param_1 + 0x90);
    if (*(char *)(param_1 + 1) != '\0') {
      piVar6 = *(int **)(param_1 + 0xf8);
      uStack_98 = *(undefined8 *)(param_1 + 0x9c);
      local_a0 = *(undefined8 *)(param_1 + 0x94);
      if (piVar6 < *(int **)(param_1 + 0x100)) {
        *piVar6 = iVar4;
        piVar17 = piVar6 + 5;
        *(undefined8 *)(piVar6 + 3) = uStack_98;
        *(undefined8 *)(piVar6 + 1) = local_a0;
LAB_00443e2c:
        iVar4 = *(int *)(param_1 + 0x90);
        *(int **)(param_1 + 0xf8) = piVar17;
        goto LAB_00443e34;
      }
      __src = *(void **)(param_1 + 0xf0);
      __n = (long)piVar6 - (long)__src;
      uVar9 = ((long)__n >> 2) * -0x3333333333333333 + 1;
      if (0xccccccccccccccc < uVar9) goto LAB_0044403c;
      lVar8 = (long)*(int **)(param_1 + 0x100) - (long)__src >> 2;
      uVar14 = lVar8 * -0x6666666666666666;
      if (uVar14 <= uVar9) {
        uVar14 = uVar9;
      }
      if (0x666666666666665 < (ulong)(lVar8 * -0x3333333333333333)) {
        uVar14 = 0xccccccccccccccc;
      }
      if (uVar14 == 0) {
        lVar8 = 0;
LAB_00443de4:
        piVar6 = (int *)(lVar8 + ((long)__n >> 2) * 4);
        uVar18 = *(undefined8 *)(param_1 + 0x9c);
        uVar7 = *(undefined8 *)(param_1 + 0x94);
        *piVar6 = iVar4;
        piVar17 = piVar6 + 5;
        *(undefined8 *)(piVar6 + 3) = uVar18;
        *(undefined8 *)(piVar6 + 1) = uVar7;
        memcpy((void *)((long)piVar6 - __n),__src,__n);
        *(void **)(param_1 + 0xf0) = (void *)((long)piVar6 - __n);
        *(int **)(param_1 + 0xf8) = piVar17;
        *(ulong *)(param_1 + 0x100) = lVar8 + uVar14 * 0x14;
        if (__src != (void *)0x0) {
          free(__src);
        }
        goto LAB_00443e2c;
      }
      if (uVar14 < 0xccccccccccccccd) {
        lVar8 = FUN_00860984(uVar14 * 0x14);
        goto LAB_00443de4;
      }
LAB_00444058:
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar7 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00443fb0 with catch @ 00444070 */
        if ((local_88 & 1) != 0) {
          free(pcStack_78);
        }
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_0085cbfc(uVar7);
        }
      }
      goto LAB_004440a0;
    }
LAB_00443e34:
    if (iVar4 == 0x11a) {
      iVar4 = FUN_0043c360(param_1 + 0x90);
      if ((iVar4 != 0) && (pcVar16 = *(char **)(param_1 + 0xa8), *pcVar16 == '!')) {
        uVar5 = FUN_0043c360(param_1 + 0x90);
        if (uVar5 == 0) {
LAB_00444008:
          uVar7 = *(undefined8 *)(param_1 + 0x94);
          local_a0 = CONCAT71(local_a0._1_7_,*(undefined1 *)(param_1 + 0x120));
          puVar12[1] = *(undefined8 *)(param_1 + 0x9c);
          *puVar12 = uVar7;
        }
        else {
          uVar9 = (ulong)uVar5;
          while( true ) {
            uVar9 = uVar9 - 1;
            if ((4 < (byte)pcVar16[uVar9 & 0xffffffff] - 9) &&
               ((byte)pcVar16[uVar9 & 0xffffffff] != 0x20)) break;
            if ((int)uVar9 == 0) goto LAB_00444008;
          }
          uVar7 = *(undefined8 *)(param_1 + 0x94);
          local_a0 = CONCAT71(local_a0._1_7_,*(undefined1 *)(param_1 + 0x120));
          puVar12[1] = *(undefined8 *)(param_1 + 0x9c);
          *puVar12 = uVar7;
          if (uVar9 < 0xfffffffffffffff8) {
            if (uVar9 < 0x17) {
              local_88 = CONCAT71(local_88._1_7_,(char)((int)uVar9 << 1));
              pcVar11 = (char *)((long)&local_88 + 1);
              if (uVar9 != 0) goto LAB_00443ec8;
            }
            else {
              uVar14 = (uVar9 & 0xfffffffffffffff8) + 8;
              if ((uVar9 | 7) != 0x17) {
                uVar14 = uVar9 | 7;
              }
              pcVar11 = (char *)FUN_00860984(uVar14 + 1);
              local_88 = uVar14 + 1 | 1;
              uStack_80 = uVar9;
              pcStack_78 = pcVar11;
              if (uVar9 != 0) {
LAB_00443ec8:
                pcVar1 = pcVar16 + 1;
                if ((uVar9 < 0x20) || (0xffffffffffffffdf < (ulong)((long)pcVar16 - (long)pcVar11)))
                {
                  pcVar16 = pcVar1;
                }
                else {
                  uVar15 = uVar9 & 0xffffffffffffffe0;
                  pcVar10 = pcVar11 + 0x10;
                  pcVar16 = pcVar16 + 0x11;
                  pcVar11 = pcVar11 + uVar15;
                  uVar14 = uVar15;
                  do {
                    pcVar13 = pcVar16 + -8;
                    uVar7 = *(undefined8 *)(pcVar16 + -0x10);
                    uVar19 = *(undefined8 *)(pcVar16 + 8);
                    uVar18 = *(undefined8 *)pcVar16;
                    uVar14 = uVar14 - 0x20;
                    pcVar16 = pcVar16 + 0x20;
                    *(undefined8 *)(pcVar10 + -8) = *(undefined8 *)pcVar13;
                    *(undefined8 *)(pcVar10 + -0x10) = uVar7;
                    *(undefined8 *)(pcVar10 + 8) = uVar19;
                    *(undefined8 *)pcVar10 = uVar18;
                    pcVar10 = pcVar10 + 0x20;
                  } while (uVar14 != 0);
                  pcVar16 = pcVar1 + uVar15;
                  if (uVar9 == uVar15) goto LAB_00443f70;
                }
                pcVar10 = pcVar11;
                do {
                  pcVar13 = pcVar16 + 1;
                  pcVar11 = pcVar10 + 1;
                  *pcVar10 = *pcVar16;
                  pcVar10 = pcVar11;
                  pcVar16 = pcVar13;
                } while (pcVar13 != pcVar1 + uVar9);
              }
            }
LAB_00443f70:
            *pcVar11 = '\0';
            puVar2 = *(undefined8 **)(param_1 + 0x110);
            if (puVar2 < *(undefined8 **)(param_1 + 0x118)) {
              *(undefined4 *)(puVar2 + 2) = local_90;
              puVar2[1] = uStack_98;
              *puVar2 = local_a0;
              puVar2[5] = pcStack_78;
              puVar2[4] = uStack_80;
              puVar2[3] = local_88;
              *(undefined8 **)(param_1 + 0x110) = puVar2 + 6;
            }
            else {
                    /* try { // try from 00443fb0 to 00443fbb has its CatchHandler @ 00444070 */
              uVar7 = FUN_0045d3dc(param_1 + 0x108,&local_a0);
              *(undefined8 *)(param_1 + 0x110) = uVar7;
              if ((local_88 & 1) != 0) {
                free(pcStack_78);
              }
            }
            goto LAB_00443d20;
          }
        }
        if (*(long *)(lVar3 + 0x28) == local_68) {
          FUN_001f3b50(&local_88);
LAB_0044403c:
          if (*(long *)(lVar3 + 0x28) == local_68) {
            FUN_0045d3c8(param_1 + 0xf0);
            goto LAB_00444058;
          }
        }
        goto LAB_004440a0;
      }
    }
    else if (iVar4 == 0x11f) break;
LAB_00443d20:
    piVar6 = (int *)FUN_0043db00(param_1 + 0x70,0,0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_004440a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

