// function: FUN_004d20ec
// address: 0x4d20ec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004d20ec(float param_1,float param_2,undefined8 param_3,int *param_4,float *param_5,
                 float param_6,float *param_7,byte *param_8,byte *param_9,uint param_10)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  short sVar7;
  int iVar8;
  size_t sVar9;
  long lVar10;
  void *pvVar11;
  byte *__s;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  byte *pbVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_f8;
  float local_f4;
  long local_f0;
  int local_e4;
  byte *local_e0;
  float *pfStack_d8;
  float *local_d0;
  short *psStack_c8;
  int local_bc;
  long local_b8;
  uint local_ac;
  long local_a8;
  
  local_f0 = tpidr_el0;
  local_a8 = *(long *)(local_f0 + 0x28);
  fVar16 = param_5[1];
  local_f4 = param_6;
  if (fVar16 <= param_7[3]) {
    local_f8 = (float)((uint)param_6 | 0xffffff);
    local_e0 = param_8;
    pfStack_d8 = param_5;
    do {
      __s = local_e0;
      fVar5 = (float)(int)*pfStack_d8;
      fVar24 = (float)(int)fVar16;
      if ((param_4[0xc] & 0x10U) != 0) {
        fVar5 = *pfStack_d8;
        fVar24 = fVar16;
      }
      if (param_9 == (byte *)0x0) {
        sVar9 = strlen((char *)local_e0);
        param_9 = __s + sVar9;
      }
      lVar10 = FUN_004d4a44(param_1,0xbf800000,param_3);
      fVar16 = *(float *)(lVar10 + 0x14);
      if (param_1 + fVar24 < param_7[1] && __s < param_9) {
        fVar25 = param_1 + fVar24;
        do {
          fVar24 = fVar25;
          pbVar15 = memchr(__s,10,(long)param_9 - (long)__s);
          if (param_2 <= 0.0) {
            __s = param_9;
            if (pbVar15 != (byte *)0x0) {
              __s = pbVar15 + 1;
            }
          }
          else {
            pbVar1 = param_9;
            if (pbVar15 != (byte *)0x0) {
              pbVar1 = pbVar15;
            }
            __s = (byte *)FUN_004e0a98(param_1,param_2,param_3,__s,pbVar1,param_10);
            if (((param_10 >> 1 & 1) == 0) && (__s < param_9)) {
              do {
                if ((*__s != 0x20) && (*__s != 9)) goto LAB_004d22dc;
                __s = __s + 1;
              } while (__s != param_9);
              __s = param_9;
            }
            else {
LAB_004d22dc:
              if (__s < param_9) {
                if (*__s == 10) {
                  __s = __s + 1;
                }
              }
            }
          }
          fVar25 = param_1 + fVar24;
        } while (param_1 + fVar24 < param_7[1] && __s < param_9);
      }
      pbVar15 = param_9;
      if ((param_2 <= 0.0) && (10000 < (long)param_9 - (long)__s)) {
        fVar25 = param_7[3];
        pbVar15 = __s;
        if ((fVar24 < fVar25) && (__s < param_9)) {
          fVar26 = fVar24;
          do {
            pvVar11 = memchr(pbVar15,10,(long)param_9 - (long)pbVar15);
            fVar26 = param_1 + fVar26;
            pbVar15 = param_9;
            if (pvVar11 != (void *)0x0) {
              pbVar15 = (byte *)((long)pvVar11 + 1);
            }
          } while (fVar26 < fVar25 && pbVar15 < param_9);
        }
      }
      param_9 = pbVar15;
      if (__s == param_9) break;
      iVar4 = (int)param_9 - (int)__s;
      local_e4 = param_4[4];
      FUN_004cd358(param_4,iVar4 * 6,iVar4 * 4);
      local_d0 = *(float **)(param_4 + 0x10);
      psStack_c8 = *(short **)(param_4 + 0x12);
      local_bc = param_4[0xd];
      local_b8 = (long)*param_4;
      if (__s < param_9) {
        fVar16 = param_1 / fVar16;
        pbVar15 = (byte *)0x0;
        fVar25 = fVar5;
LAB_004d2370:
        do {
          if (0.0 < param_2) {
            if ((param_10 >> 1 & 1) == 0) {
              while( true ) {
                if (pbVar15 == (byte *)0x0) {
                  pbVar15 = (byte *)FUN_004e0a98(param_1,param_2 + (fVar5 - fVar25),param_3,__s,
                                                 param_9,param_10);
                }
                if (__s < pbVar15) break;
                fVar24 = param_1 + fVar24;
                if (param_7[3] < fVar24) goto LAB_004d2770;
                do {
                  if ((*__s != 0x20) && (*__s != 9)) {
                    if (__s < param_9) {
                      if (*__s == 10) {
                        __s = __s + 1;
                      }
                    }
                    goto LAB_004d238c;
                  }
                  __s = __s + 1;
                } while (__s != param_9);
                __s = param_9;
LAB_004d238c:
                pbVar15 = (byte *)0x0;
                fVar25 = fVar5;
                if (param_9 <= __s) goto LAB_004d2770;
              }
            }
            else {
              if (pbVar15 == (byte *)0x0) {
                pbVar15 = (byte *)FUN_004e0a98(param_1,param_2 + (fVar5 - fVar25),param_3,__s,
                                               param_9,param_10);
              }
              if (pbVar15 <= __s) {
                do {
                  fVar24 = param_1 + fVar24;
                  if (param_7[3] < fVar24) goto LAB_004d2770;
                  if (__s < param_9) {
                    if (*__s == 10) {
                      __s = __s + 1;
                    }
                  }
                  if (param_9 <= __s) goto LAB_004d2770;
                  pbVar15 = (byte *)FUN_004e0a98(param_1,param_2 + (fVar5 - fVar5),param_3,__s,
                                                 param_9,param_10);
                } while (pbVar15 <= __s);
                fVar25 = fVar5;
              }
            }
          }
          local_ac = (uint)*__s;
          if ((char)*__s < '\0') {
            iVar8 = FUN_0049b0e8(&local_ac,__s,param_9);
            __s = __s + iVar8;
          }
          else {
            __s = __s + 1;
          }
          if (0x1f < local_ac) {
LAB_004d2524:
            if ((local_ac & 0xffff) < *(uint *)(lVar10 + 0x20)) {
              uVar3 = *(ushort *)(*(long *)(lVar10 + 0x28) + (ulong)(local_ac & 0xffff) * 2);
              if (uVar3 == 0xffff) goto LAB_004d2578;
              if (uVar3 == 0xfffe) {
                puVar13 = (uint *)(*(long *)(lVar10 + 0x38) + (long)*(int *)(lVar10 + 0x40) * 0x2c);
                fVar26 = (float)puVar13[1];
                uVar2 = *puVar13;
              }
              else {
                puVar13 = (uint *)(*(long *)(lVar10 + 0x38) + (ulong)uVar3 * 0x2c);
                fVar26 = (float)puVar13[1];
                uVar2 = *puVar13;
              }
            }
            else {
LAB_004d2578:
              puVar12 = (uint *)FUN_004e0358(lVar10,local_ac,0);
              puVar13 = (uint *)(*(long *)(lVar10 + 0x38) + (long)*(int *)(lVar10 + 0x40) * 0x2c);
              if (puVar12 != (uint *)0x0) {
                puVar13 = puVar12;
              }
              fVar26 = (float)puVar13[1];
              uVar2 = *puVar13;
            }
            if ((uVar2 >> 1 & 1) != 0) {
              fVar18 = param_7[2];
              fVar27 = fVar25 + fVar16 * (float)puVar13[2];
              if (fVar27 <= fVar18) {
                fVar29 = fVar25 + fVar16 * (float)puVar13[4];
                fVar17 = *param_7;
                if (fVar17 <= fVar29) {
                  fVar23 = (float)puVar13[7];
                  fVar22 = (float)puVar13[8];
                  fVar30 = fVar24 + fVar16 * (float)puVar13[3];
                  fVar19 = (float)puVar13[6];
                  fVar21 = fVar24 + fVar16 * (float)puVar13[5];
                  fVar20 = (float)puVar13[9];
                  if ((param_10 & 1) != 0) {
                    if (fVar17 <= fVar27) {
                      fVar28 = param_7[1];
                      if (fVar30 < fVar28) goto LAB_004d2688;
LAB_004d264c:
                      fVar28 = fVar30;
                      if (fVar29 <= fVar18) goto LAB_004d2658;
LAB_004d26a8:
                      fVar22 = fVar19 + (fVar22 - fVar19) * ((fVar18 - fVar27) / (fVar29 - fVar27));
                      fVar17 = param_7[3];
                      fVar29 = fVar18;
                      fVar30 = fVar28;
                    }
                    else {
                      fVar19 = fVar19 + (fVar22 - fVar19) *
                                        (1.0 - (fVar29 - fVar17) / (fVar29 - fVar27));
                      fVar28 = param_7[1];
                      fVar27 = fVar17;
                      if (fVar28 <= fVar30) goto LAB_004d264c;
LAB_004d2688:
                      fVar23 = fVar23 + (fVar20 - fVar23) *
                                        (1.0 - (fVar21 - fVar28) / (fVar21 - fVar30));
                      if (fVar18 < fVar29) goto LAB_004d26a8;
LAB_004d2658:
                      fVar17 = param_7[3];
                      fVar30 = fVar28;
                    }
                    if (fVar17 < fVar21) {
                      fVar20 = fVar23 + (fVar20 - fVar23) * ((fVar17 - fVar30) / (fVar21 - fVar30));
                      fVar21 = fVar17;
                    }
                    if (fVar21 <= fVar30) goto LAB_004d2764;
                  }
                  *local_d0 = fVar27;
                  local_d0[1] = fVar30;
                  local_d0[2] = fVar19;
                  local_d0[3] = fVar23;
                  pfVar6 = &local_f4;
                  if ((uVar2 & 1) != 0) {
                    pfVar6 = &local_f8;
                  }
                  fVar18 = *pfVar6;
                  local_d0[5] = fVar29;
                  local_d0[6] = fVar30;
                  local_d0[4] = fVar18;
                  local_d0[9] = fVar18;
                  local_d0[0xe] = fVar18;
                  local_d0[0x13] = fVar18;
                  sVar7 = (short)local_bc;
                  psStack_c8[1] = sVar7 + 1;
                  psStack_c8[2] = sVar7 + 2;
                  psStack_c8[4] = sVar7 + 2;
                  local_d0[7] = fVar22;
                  local_d0[8] = fVar23;
                  local_d0[10] = fVar29;
                  local_d0[0xb] = fVar21;
                  local_d0[0xc] = fVar22;
                  local_d0[0xd] = fVar20;
                  local_d0[0xf] = fVar27;
                  local_d0[0x10] = fVar21;
                  local_d0[0x11] = fVar19;
                  local_d0[0x12] = fVar20;
                  local_d0 = local_d0 + 0x14;
                  *psStack_c8 = sVar7;
                  psStack_c8[3] = sVar7;
                  local_bc = local_bc + 4;
                  psStack_c8[5] = sVar7 + 3;
                  psStack_c8 = psStack_c8 + 6;
                }
              }
            }
LAB_004d2764:
            fVar25 = fVar25 + fVar16 * fVar26;
            if (param_9 <= __s) break;
            goto LAB_004d2370;
          }
          if (local_ac != 0xd) {
            if (local_ac != 10) goto LAB_004d2524;
            fVar24 = param_1 + fVar24;
            if (param_7[3] < fVar24) break;
            fVar25 = fVar5;
          }
        } while (__s < param_9);
      }
LAB_004d2770:
      if ((int)local_b8 == *param_4) {
        lVar10 = *(long *)(param_4 + 2) + (long)(int)local_b8 * 0x48;
        *(float **)(param_4 + 0x10) = local_d0;
        *(short **)(param_4 + 0x12) = psStack_c8;
        iVar8 = *(int *)(lVar10 + -0x20);
        iVar14 = (int)((ulong)((long)psStack_c8 - *(long *)(param_4 + 6)) >> 1);
        param_4[4] = iVar14;
        param_4[8] = (int)((ulong)((long)local_d0 - *(long *)(param_4 + 10)) >> 2) * -0x33333333;
        *(int *)(lVar10 + -0x20) = (iVar8 - (local_e4 + iVar4 * 6)) + iVar14;
        param_4[0xd] = local_bc;
        break;
      }
      iVar8 = *param_4 + -1;
      lVar10 = *(long *)(param_4 + 2) + (long)iVar8 * 0x48;
      *param_4 = iVar8;
      iVar8 = *(int *)(lVar10 + -0x20);
      param_4[8] = param_4[8] + iVar4 * -4;
      param_4[4] = param_4[4] + iVar4 * -6;
      *(int *)(lVar10 + -0x20) = iVar8 + iVar4 * -6;
      FUN_004ccd1c(param_4);
      fVar16 = pfStack_d8[1];
    } while (fVar16 <= param_7[3]);
  }
  if (*(long *)(local_f0 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

