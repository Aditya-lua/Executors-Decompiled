// function: FUN_006cdd00
// address: 0x6cdd00
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006cdd00(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  undefined4 uVar8;
  byte bVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  bool bVar15;
  void *__dest;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  byte extraout_w1;
  void *pvVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  uint uVar25;
  uint uVar26;
  undefined4 *puVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  byte abStack_a4 [3];
  undefined1 uStack_a1;
  byte *pbStack_a0;
  long lStack_98;
  undefined1 *puStack_90;
  code *pcStack_88;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pvVar19 = (void *)*param_2;
  __n = param_2[1] - (long)pvVar19;
  if (__n == 0) {
    return;
  }
  if (-1 < (long)__n) {
                    /* try { // try from 006cdd2c to 006cdd33 has its CatchHandler @ 006cdd68 */
    __dest = (void *)FUN_00860984(__n);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + __n;
    memcpy(__dest,pvVar19,__n);
    param_1[1] = (long)__dest + __n;
    return;
  }
                    /* try { // try from 006cdd60 to 006cdd67 has its CatchHandler @ 006cdd68 */
  uVar16 = FUN_006de4ec(param_1);
                    /* catch() { ... } // from try @ 006cdd2c with catch @ 006cdd68
                       catch() { ... } // from try @ 006cdd60 with catch @ 006cdd68 */
  pvVar19 = (void *)*param_1;
  if (pvVar19 != (void *)0x0) {
    param_1[1] = pvVar19;
    free(pvVar19);
  }
  plVar17 = (long *)FUN_0085cbfc(uVar16);
  pcStack_88 = FUN_006cdd90;
  lVar13 = tpidr_el0;
  lStack_98 = *(long *)(lVar13 + 0x28);
  pbStack_a0 = abStack_a4;
  lVar3 = *plVar17;
  pbVar5 = (byte *)plVar17[1];
  abStack_a4[0] = extraout_w1;
  puStack_90 = abStack_a4 + 0x74;
  lVar18 = FUN_005f9734(lVar3 + 0x360,abStack_a4,&DAT_0015a82d,&pbStack_a0,&uStack_a1);
  pbVar1 = (byte *)(lVar18 + 0x18);
  if (pbVar1 == pbVar5) {
LAB_006cde48:
    puVar28 = (undefined8 *)plVar17[2];
    puVar24 = (undefined8 *)*puVar28;
    uVar20 = puVar24[0x77];
    bVar9 = abStack_a4[0];
  }
  else {
    bVar9 = *pbVar5;
    if ((*pbVar1 & 1) != 0) {
      uVar20 = *(ulong *)(pbVar5 + 8);
      pbVar6 = *(byte **)(pbVar5 + 0x10);
      if ((bVar9 & 1) == 0) {
        pbVar6 = pbVar5 + 1;
        uVar20 = (ulong)(bVar9 >> 1);
      }
      FUN_0026a9fc(pbVar1,pbVar6,uVar20);
      goto LAB_006cde48;
    }
    if ((bVar9 & 1) == 0) {
      uVar29 = *(undefined8 *)(pbVar5 + 8);
      uVar16 = *(undefined8 *)pbVar5;
      *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(pbVar5 + 0x10);
      *(undefined8 *)(lVar18 + 0x20) = uVar29;
      *(undefined8 *)pbVar1 = uVar16;
      puVar28 = (undefined8 *)plVar17[2];
      puVar24 = (undefined8 *)*puVar28;
      uVar20 = puVar24[0x77];
      bVar9 = abStack_a4[0];
    }
    else {
      FUN_0026a954(pbVar1,*(undefined8 *)(pbVar5 + 0x10),*(undefined8 *)(pbVar5 + 8));
      puVar28 = (undefined8 *)plVar17[2];
      puVar24 = (undefined8 *)*puVar28;
      uVar20 = puVar24[0x77];
      bVar9 = abStack_a4[0];
    }
  }
  uVar22 = (ulong)bVar9;
  abStack_a4[0] = bVar9;
  if (uVar20 != 0) {
    uVar23 = uVar20 - 1;
    uVar25 = (uint)bVar9;
    if ((uVar20 & uVar23) == 0) {
      uVar21 = (uint)uVar20 - 1 & uVar22;
      plVar17 = *(long **)(puVar24[0x76] + uVar21 * 8);
    }
    else {
      uVar21 = uVar22;
      if (uVar20 <= uVar22) {
        uVar26 = (uint)uVar20 & 0xff;
        uVar11 = 0;
        if ((uVar20 & 0xff) != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(puVar24[0x76] + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar20 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar22) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006cdf24;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar22) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006cdf24;
          }
          else {
            if (uVar20 <= uVar23) {
              uVar12 = 0;
              if (uVar20 != 0) {
                uVar12 = uVar23 / uVar20;
              }
              uVar23 = uVar23 - uVar12 * uVar20;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
  bVar14 = false;
  uVar20 = (ulong)*(uint *)puVar28[1];
  if (uVar20 < **(uint **)puVar28[2]) goto LAB_006cdf90;
LAB_006ce288:
  puVar27 = *(undefined4 **)puVar28[2];
LAB_006ce290:
  pbStack_a0 = abStack_a4;
  uVar8 = *puVar27;
  lVar18 = FUN_005f9420(lVar3 + 0x388,abStack_a4,&DAT_0015a82d,&pbStack_a0,&uStack_a1);
  *(undefined4 *)(lVar18 + 0x14) = uVar8;
  uVar20 = (ulong)abStack_a4[0];
  uVar22 = *(ulong *)(lVar3 + 0x340);
  if (uVar22 != 0) {
    uVar23 = uVar22 - 1;
    uVar26 = (uint)uVar22;
    uVar25 = (uint)abStack_a4[0];
    if ((uVar22 & uVar23) == 0) {
      uVar21 = uVar26 - 1 & uVar20;
      plVar17 = *(long **)(*(long *)(lVar3 + 0x338) + uVar21 * 8);
    }
    else {
      uVar21 = uVar20;
      if (uVar22 <= uVar20) {
        uVar11 = 0;
        if (uVar26 != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(*(long *)(lVar3 + 0x338) + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar22 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce390;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce390;
          }
          else {
            if (uVar22 <= uVar23) {
              uVar12 = 0;
              if (uVar22 != 0) {
                uVar12 = uVar23 / uVar22;
              }
              uVar23 = uVar23 - uVar12 * uVar22;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006ce39c:
  uVar22 = *(ulong *)(lVar3 + 0x318);
  if (uVar22 != 0) {
    uVar23 = uVar22 - 1;
    uVar26 = (uint)uVar22;
    uVar25 = (uint)uVar20;
    if ((uVar22 & uVar23) == 0) {
      uVar21 = uVar26 - 1 & uVar20;
      plVar17 = *(long **)(*(long *)(lVar3 + 0x310) + uVar21 * 8);
    }
    else {
      uVar21 = uVar20;
      if (uVar22 <= uVar20) {
        uVar11 = 0;
        if (uVar26 != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(*(long *)(lVar3 + 0x310) + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar22 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce46c;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce46c;
          }
          else {
            if (uVar22 <= uVar23) {
              uVar12 = 0;
              if (uVar22 != 0) {
                uVar12 = uVar23 / uVar22;
              }
              uVar23 = uVar23 - uVar12 * uVar22;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006ce478:
  uVar22 = *(ulong *)(lVar3 + 0x2f0);
  if (uVar22 != 0) {
    uVar23 = uVar22 - 1;
    uVar26 = (uint)uVar22;
    uVar25 = (uint)uVar20;
    if ((uVar22 & uVar23) == 0) {
      uVar21 = uVar26 - 1 & uVar20;
      plVar17 = *(long **)(*(long *)(lVar3 + 0x2e8) + uVar21 * 8);
    }
    else {
      uVar21 = uVar20;
      if (uVar22 <= uVar20) {
        uVar11 = 0;
        if (uVar26 != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(*(long *)(lVar3 + 0x2e8) + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar22 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce548;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce548;
          }
          else {
            if (uVar22 <= uVar23) {
              uVar12 = 0;
              if (uVar22 != 0) {
                uVar12 = uVar23 / uVar22;
              }
              uVar23 = uVar23 - uVar12 * uVar22;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006ce554:
  uVar22 = *(ulong *)(lVar3 + 0x278);
  if (uVar22 != 0) {
    uVar23 = uVar22 - 1;
    uVar26 = (uint)uVar22;
    uVar25 = (uint)uVar20;
    if ((uVar22 & uVar23) == 0) {
      uVar21 = uVar26 - 1 & uVar20;
      plVar17 = *(long **)(*(long *)(lVar3 + 0x270) + uVar21 * 8);
    }
    else {
      uVar21 = uVar20;
      if (uVar22 <= uVar20) {
        uVar11 = 0;
        if (uVar26 != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(*(long *)(lVar3 + 0x270) + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar22 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce624;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce624;
          }
          else {
            if (uVar22 <= uVar23) {
              uVar12 = 0;
              if (uVar22 != 0) {
                uVar12 = uVar23 / uVar22;
              }
              uVar23 = uVar23 - uVar12 * uVar22;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006ce630:
  uVar22 = *(ulong *)(lVar3 + 0x3b8);
  if (uVar22 != 0) {
    uVar23 = uVar22 - 1;
    uVar26 = (uint)uVar22;
    uVar25 = (uint)uVar20;
    if ((uVar22 & uVar23) == 0) {
      uVar21 = uVar26 - 1 & uVar20;
      plVar17 = *(long **)(*(long *)(lVar3 + 0x3b0) + uVar21 * 8);
    }
    else {
      uVar21 = uVar20;
      if (uVar22 <= uVar20) {
        uVar11 = 0;
        if (uVar26 != 0) {
          uVar11 = uVar25 / uVar26;
        }
        uVar21 = (ulong)(uVar25 - uVar11 * uVar26);
      }
      plVar17 = *(long **)(*(long *)(lVar3 + 0x3b0) + uVar21 * 8);
    }
    if ((plVar17 != (long *)0x0) && (plVar17 = (long *)*plVar17, plVar17 != (long *)0x0)) {
      if ((uVar22 & uVar23) == 0) {
        do {
          if (plVar17[1] == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce700;
          }
          else if ((plVar17[1] & uVar23) != uVar21) break;
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
      else {
        do {
          uVar23 = plVar17[1];
          if (uVar23 == uVar20) {
            if (*(byte *)(plVar17 + 2) == uVar25) goto LAB_006ce700;
          }
          else {
            if (uVar22 <= uVar23) {
              uVar12 = 0;
              if (uVar22 != 0) {
                uVar12 = uVar23 / uVar22;
              }
              uVar23 = uVar23 - uVar12 * uVar22;
            }
            if (uVar23 != uVar21) break;
          }
          plVar17 = (long *)*plVar17;
        } while (plVar17 != (long *)0x0);
      }
    }
  }
LAB_006ce704:
  if (*(long *)(lVar13 + 0x28) != lStack_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_006cdf24:
  bVar14 = true;
  uVar20 = (ulong)*(uint *)puVar28[1];
  if (uVar20 < **(uint **)puVar28[2]) {
LAB_006cdf90:
    while( true ) {
      if ((ulong)((long)(puVar24[0x16] - puVar24[0x15]) >> 2) <= uVar20) break;
      uVar25 = *(uint *)(puVar24[0x15] + uVar20 * 4);
      if (uVar25 == 0xffffffff) break;
      if (puVar24[0x12] == 0) break;
      puVar27 = (undefined4 *)(puVar24[0x12] + (ulong)uVar25 * 0x18);
      uVar20 = FUN_005fbab8(puVar24,puVar27,uVar22);
      if ((uVar20 & 1) != 0) goto LAB_006ce290;
      iVar2 = puVar27[2];
      uVar25 = puVar27[3];
      uVar26 = (uint)bVar9;
      if (iVar2 == 0x46) {
        if ((uVar25 & 0xff00) == 0x100) {
          bVar14 = (bool)(uVar26 == (uVar25 >> 0x10 & 0xff) | bVar14);
        }
      }
      else {
        uVar11 = uVar25 >> 8 & 0xff;
        if (0x39 < iVar2) {
          if (iVar2 < 0x3d) {
            if (iVar2 == 0x3a) {
              if ((uVar11 + 2 == uVar26) ||
                 (((*(byte *)(puVar27 + 4) != 0 && (uVar11 + 3 <= uVar26)) &&
                  (uVar26 < (uint)*(byte *)(puVar27 + 4) + uVar11 + 3)))) goto LAB_006ce734;
            }
            else if (iVar2 == 0x3b) goto LAB_006ce058;
          }
          else {
            if ((iVar2 == 0x3d) || (iVar2 == 0x4c)) {
LAB_006ce058:
              if (((uVar25 >> 8 & 0xff) <= uVar26) && (uVar26 <= uVar11 + 2)) goto LAB_006ce734;
            }
            if (iVar2 == 0x43) goto LAB_006ce134;
          }
          goto LAB_006ce0e8;
        }
        if (iVar2 < 0x38) {
          if (iVar2 == 3) {
            if (uVar25 >> 0x18 == 0) goto LAB_006ce0e8;
          }
          else if (2 < iVar2 - 0x16U) goto LAB_006ce0e8;
LAB_006ce134:
          puVar4 = (uint *)puVar24[0x12];
          puVar7 = (uint *)puVar24[0x13];
          goto joined_r0x006ce13c;
        }
        if (iVar2 != 0x38) {
          if ((iVar2 != 0x39) || (uVar11 + 2 != uVar26)) goto LAB_006ce0e8;
LAB_006ce734:
          if ((bVar14) || (uVar20 = FUN_006c8114(puVar24,puVar27,uVar22), (uVar20 & 1) != 0)) {
            *(undefined1 *)((long)puVar24 + 0x59c) = 1;
          }
          goto LAB_006ce290;
        }
        if (((uVar25 >> 8 & 0xff) <= uVar26) && (uVar26 <= uVar11 + 2)) goto LAB_006ce734;
      }
LAB_006ce0e8:
      uVar20 = FUN_007e21dc();
      if ((((uVar20 & 1) != 0) || (uVar20 = FUN_007e21fc(puVar27[2]), (uVar20 & 1) != 0)) ||
         ((puVar27[2] - 0x38 < 0x25 &&
          ((1L << ((ulong)(puVar27[2] - 0x38) & 0x3f) & 0x12001e103fU) != 0)))) goto LAB_006ce134;
      uVar20 = (ulong)(uint)puVar27[1];
      if (**(uint **)puVar28[2] <= uVar20) break;
    }
  }
  goto LAB_006ce288;
joined_r0x006ce13c:
  if (puVar4 == puVar7) goto LAB_006ce288;
  if ((*(uint *)puVar28[1] <= *puVar4) && (*puVar4 < **(uint **)puVar28[2])) {
    uVar20 = FUN_00521fd4(*puVar24,1,*(undefined4 *)(puVar24 + 4));
    if ((uVar20 & 1) == 0) {
      *(undefined1 *)((long)puVar24 + 0x59c) = 1;
      goto LAB_006ce288;
    }
    uVar25 = puVar4[2];
    uVar11 = puVar4[3];
    if (uVar25 == 0x46) {
      if ((uVar11 & 0xff00) == 0x100) {
        bVar14 = (bool)(uVar26 == (uVar11 >> 0x10 & 0xff) | bVar14);
      }
    }
    else {
      uVar10 = uVar11 >> 8 & 0xff;
      if ((int)uVar25 < 0x3b) {
        if (uVar25 == 0x38) goto LAB_006ce234;
        if (uVar25 == 0x39) {
          if (uVar10 + 2 == uVar26) goto LAB_006ce24c;
        }
        else if ((uVar25 == 0x3a) &&
                ((uVar10 + 2 == uVar26 ||
                 ((((byte)puVar4[4] != 0 && (uVar10 + 3 <= uVar26)) &&
                  (uVar26 < (uint)(byte)puVar4[4] + uVar10 + 3)))))) goto LAB_006ce24c;
      }
      else if (((uVar25 == 0x3b) || (uVar25 == 0x3d)) || (uVar25 == 0x4c)) {
LAB_006ce234:
        if (((uVar11 >> 8 & 0xff) <= uVar26) && (uVar26 <= uVar10 + 2)) {
LAB_006ce24c:
          if (bVar14) {
            bVar15 = true;
          }
          else {
            uVar20 = FUN_006c8114(puVar24,puVar4,uVar22);
            bVar14 = false;
            bVar15 = false;
            if ((uVar20 & 1) == 0) goto LAB_006ce154;
          }
          bVar14 = bVar15;
          *(undefined1 *)((long)puVar24 + 0x59c) = 1;
        }
      }
    }
  }
LAB_006ce154:
  puVar4 = puVar4 + 6;
  goto joined_r0x006ce13c;
LAB_006ce390:
  FUN_005f888c(lVar3 + 0x338);
  uVar20 = (ulong)abStack_a4[0];
  goto LAB_006ce39c;
LAB_006ce46c:
  FUN_00657a20(lVar3 + 0x310);
  uVar20 = (ulong)abStack_a4[0];
  goto LAB_006ce478;
LAB_006ce548:
  FUN_00657a20(lVar3 + 0x2e8);
  uVar20 = (ulong)abStack_a4[0];
  goto LAB_006ce554;
LAB_006ce624:
  FUN_00657b74(lVar3 + 0x270);
  uVar20 = (ulong)abStack_a4[0];
  goto LAB_006ce630;
LAB_006ce700:
  FUN_00657a20();
  goto LAB_006ce704;
}

