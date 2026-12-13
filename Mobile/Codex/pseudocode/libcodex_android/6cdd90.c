// function: FUN_006cdd90
// address: 0x6cdd90
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_006cdd90(long *param_1,byte param_2)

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
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  bool bVar14;
  bool bVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  undefined8 *puVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined8 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  byte local_74 [3];
  undefined1 uStack_71;
  byte *local_70;
  long local_68;
  
  lVar13 = tpidr_el0;
  local_68 = *(long *)(lVar13 + 0x28);
  local_70 = local_74;
  lVar3 = *param_1;
  pbVar5 = (byte *)param_1[1];
  local_74[0] = param_2;
  lVar16 = FUN_005f9734(lVar3 + 0x360,local_74,&DAT_0015a82d,&local_70,&uStack_71);
  pbVar1 = (byte *)(lVar16 + 0x18);
  if (pbVar1 == pbVar5) {
LAB_006cde48:
    puVar26 = (undefined8 *)param_1[2];
    puVar22 = (undefined8 *)*puVar26;
    uVar17 = puVar22[0x77];
    bVar9 = local_74[0];
  }
  else {
    bVar9 = *pbVar5;
    if ((*pbVar1 & 1) != 0) {
      uVar17 = *(ulong *)(pbVar5 + 8);
      pbVar6 = *(byte **)(pbVar5 + 0x10);
      if ((bVar9 & 1) == 0) {
        pbVar6 = pbVar5 + 1;
        uVar17 = (ulong)(bVar9 >> 1);
      }
      FUN_0026a9fc(pbVar1,pbVar6,uVar17);
      goto LAB_006cde48;
    }
    if ((bVar9 & 1) == 0) {
      uVar28 = *(undefined8 *)(pbVar5 + 8);
      uVar27 = *(undefined8 *)pbVar5;
      *(undefined8 *)(lVar16 + 0x28) = *(undefined8 *)(pbVar5 + 0x10);
      *(undefined8 *)(lVar16 + 0x20) = uVar28;
      *(undefined8 *)pbVar1 = uVar27;
      puVar26 = (undefined8 *)param_1[2];
      puVar22 = (undefined8 *)*puVar26;
      uVar17 = puVar22[0x77];
      bVar9 = local_74[0];
    }
    else {
      FUN_0026a954(pbVar1,*(undefined8 *)(pbVar5 + 0x10),*(undefined8 *)(pbVar5 + 8));
      puVar26 = (undefined8 *)param_1[2];
      puVar22 = (undefined8 *)*puVar26;
      uVar17 = puVar22[0x77];
      bVar9 = local_74[0];
    }
  }
  uVar19 = (ulong)bVar9;
  local_74[0] = bVar9;
  if (uVar17 != 0) {
    uVar20 = uVar17 - 1;
    uVar23 = (uint)bVar9;
    if ((uVar17 & uVar20) == 0) {
      uVar18 = (uint)uVar17 - 1 & uVar19;
      plVar21 = *(long **)(puVar22[0x76] + uVar18 * 8);
    }
    else {
      uVar18 = uVar19;
      if (uVar17 <= uVar19) {
        uVar24 = (uint)uVar17 & 0xff;
        uVar11 = 0;
        if ((uVar17 & 0xff) != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(puVar22[0x76] + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar17 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar19) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006cdf24;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar19) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006cdf24;
          }
          else {
            if (uVar17 <= uVar20) {
              uVar12 = 0;
              if (uVar17 != 0) {
                uVar12 = uVar20 / uVar17;
              }
              uVar20 = uVar20 - uVar12 * uVar17;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
  bVar14 = false;
  uVar17 = (ulong)*(uint *)puVar26[1];
  if (uVar17 < **(uint **)puVar26[2]) goto LAB_006cdf90;
  goto LAB_006ce288;
joined_r0x006ce13c:
  if (puVar4 == puVar7) goto LAB_006ce288;
  if ((*(uint *)puVar26[1] <= *puVar4) && (*puVar4 < **(uint **)puVar26[2])) {
    uVar17 = FUN_00521fd4(*puVar22,1,*(undefined4 *)(puVar22 + 4));
    if ((uVar17 & 1) == 0) {
      *(undefined1 *)((long)puVar22 + 0x59c) = 1;
      goto LAB_006ce288;
    }
    uVar23 = puVar4[2];
    uVar11 = puVar4[3];
    if (uVar23 == 0x46) {
      if ((uVar11 & 0xff00) == 0x100) {
        bVar14 = (bool)(uVar24 == (uVar11 >> 0x10 & 0xff) | bVar14);
      }
    }
    else {
      uVar10 = uVar11 >> 8 & 0xff;
      if ((int)uVar23 < 0x3b) {
        if (uVar23 == 0x38) goto LAB_006ce234;
        if (uVar23 == 0x39) {
          if (uVar10 + 2 == uVar24) goto LAB_006ce24c;
        }
        else if ((uVar23 == 0x3a) &&
                ((uVar10 + 2 == uVar24 ||
                 ((((byte)puVar4[4] != 0 && (uVar10 + 3 <= uVar24)) &&
                  (uVar24 < (uint)(byte)puVar4[4] + uVar10 + 3)))))) goto LAB_006ce24c;
      }
      else if (((uVar23 == 0x3b) || (uVar23 == 0x3d)) || (uVar23 == 0x4c)) {
LAB_006ce234:
        if (((uVar11 >> 8 & 0xff) <= uVar24) && (uVar24 <= uVar10 + 2)) {
LAB_006ce24c:
          if (bVar14) {
            bVar15 = true;
          }
          else {
            uVar17 = FUN_006c8114(puVar22,puVar4,uVar19);
            bVar14 = false;
            bVar15 = false;
            if ((uVar17 & 1) == 0) goto LAB_006ce154;
          }
          bVar14 = bVar15;
          *(undefined1 *)((long)puVar22 + 0x59c) = 1;
        }
      }
    }
  }
LAB_006ce154:
  puVar4 = puVar4 + 6;
  goto joined_r0x006ce13c;
LAB_006ce390:
  FUN_005f888c(lVar3 + 0x338);
  uVar17 = (ulong)local_74[0];
  goto LAB_006ce39c;
LAB_006ce46c:
  FUN_00657a20(lVar3 + 0x310);
  uVar17 = (ulong)local_74[0];
  goto LAB_006ce478;
LAB_006ce548:
  FUN_00657a20(lVar3 + 0x2e8);
  uVar17 = (ulong)local_74[0];
  goto LAB_006ce554;
LAB_006ce624:
  FUN_00657b74(lVar3 + 0x270);
  uVar17 = (ulong)local_74[0];
  goto LAB_006ce630;
LAB_006ce700:
  FUN_00657a20();
  goto LAB_006ce704;
LAB_006cdf24:
  bVar14 = true;
  uVar17 = (ulong)*(uint *)puVar26[1];
  if (uVar17 < **(uint **)puVar26[2]) {
LAB_006cdf90:
    while( true ) {
      if ((ulong)((long)(puVar22[0x16] - puVar22[0x15]) >> 2) <= uVar17) break;
      uVar23 = *(uint *)(puVar22[0x15] + uVar17 * 4);
      if (uVar23 == 0xffffffff) break;
      if (puVar22[0x12] == 0) break;
      puVar25 = (undefined4 *)(puVar22[0x12] + (ulong)uVar23 * 0x18);
      uVar17 = FUN_005fbab8(puVar22,puVar25,uVar19);
      if ((uVar17 & 1) != 0) goto LAB_006ce290;
      iVar2 = puVar25[2];
      uVar23 = puVar25[3];
      uVar24 = (uint)bVar9;
      if (iVar2 == 0x46) {
        if ((uVar23 & 0xff00) == 0x100) {
          bVar14 = (bool)(uVar24 == (uVar23 >> 0x10 & 0xff) | bVar14);
        }
      }
      else {
        uVar11 = uVar23 >> 8 & 0xff;
        if (0x39 < iVar2) {
          if (iVar2 < 0x3d) {
            if (iVar2 == 0x3a) {
              if ((uVar11 + 2 == uVar24) ||
                 (((*(byte *)(puVar25 + 4) != 0 && (uVar11 + 3 <= uVar24)) &&
                  (uVar24 < (uint)*(byte *)(puVar25 + 4) + uVar11 + 3)))) goto LAB_006ce734;
            }
            else if (iVar2 == 0x3b) goto LAB_006ce058;
          }
          else {
            if ((iVar2 == 0x3d) || (iVar2 == 0x4c)) {
LAB_006ce058:
              if (((uVar23 >> 8 & 0xff) <= uVar24) && (uVar24 <= uVar11 + 2)) goto LAB_006ce734;
            }
            if (iVar2 == 0x43) goto LAB_006ce134;
          }
          goto LAB_006ce0e8;
        }
        if (iVar2 < 0x38) {
          if (iVar2 == 3) {
            if (uVar23 >> 0x18 == 0) goto LAB_006ce0e8;
          }
          else if (2 < iVar2 - 0x16U) goto LAB_006ce0e8;
LAB_006ce134:
          puVar4 = (uint *)puVar22[0x12];
          puVar7 = (uint *)puVar22[0x13];
          goto joined_r0x006ce13c;
        }
        if (iVar2 == 0x38) {
          if ((uVar24 < (uVar23 >> 8 & 0xff)) || (uVar11 + 2 < uVar24)) goto LAB_006ce0e8;
LAB_006ce734:
          if ((bVar14) || (uVar17 = FUN_006c8114(puVar22,puVar25,uVar19), (uVar17 & 1) != 0)) {
            *(undefined1 *)((long)puVar22 + 0x59c) = 1;
          }
          goto LAB_006ce290;
        }
        if ((iVar2 == 0x39) && (uVar11 + 2 == uVar24)) goto LAB_006ce734;
      }
LAB_006ce0e8:
      uVar17 = FUN_007e21dc();
      if ((((uVar17 & 1) != 0) || (uVar17 = FUN_007e21fc(puVar25[2]), (uVar17 & 1) != 0)) ||
         ((puVar25[2] - 0x38 < 0x25 &&
          ((1L << ((ulong)(puVar25[2] - 0x38) & 0x3f) & 0x12001e103fU) != 0)))) goto LAB_006ce134;
      uVar17 = (ulong)(uint)puVar25[1];
      if (**(uint **)puVar26[2] <= uVar17) break;
    }
  }
LAB_006ce288:
  puVar25 = *(undefined4 **)puVar26[2];
LAB_006ce290:
  local_70 = local_74;
  uVar8 = *puVar25;
  lVar16 = FUN_005f9420(lVar3 + 0x388,local_74,&DAT_0015a82d,&local_70,&uStack_71);
  *(undefined4 *)(lVar16 + 0x14) = uVar8;
  uVar17 = (ulong)local_74[0];
  uVar19 = *(ulong *)(lVar3 + 0x340);
  if (uVar19 != 0) {
    uVar20 = uVar19 - 1;
    uVar24 = (uint)uVar19;
    uVar23 = (uint)local_74[0];
    if ((uVar19 & uVar20) == 0) {
      uVar18 = uVar24 - 1 & uVar17;
      plVar21 = *(long **)(*(long *)(lVar3 + 0x338) + uVar18 * 8);
    }
    else {
      uVar18 = uVar17;
      if (uVar19 <= uVar17) {
        uVar11 = 0;
        if (uVar24 != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(*(long *)(lVar3 + 0x338) + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar19 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce390;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce390;
          }
          else {
            if (uVar19 <= uVar20) {
              uVar12 = 0;
              if (uVar19 != 0) {
                uVar12 = uVar20 / uVar19;
              }
              uVar20 = uVar20 - uVar12 * uVar19;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
LAB_006ce39c:
  uVar19 = *(ulong *)(lVar3 + 0x318);
  if (uVar19 != 0) {
    uVar20 = uVar19 - 1;
    uVar24 = (uint)uVar19;
    uVar23 = (uint)uVar17;
    if ((uVar19 & uVar20) == 0) {
      uVar18 = uVar24 - 1 & uVar17;
      plVar21 = *(long **)(*(long *)(lVar3 + 0x310) + uVar18 * 8);
    }
    else {
      uVar18 = uVar17;
      if (uVar19 <= uVar17) {
        uVar11 = 0;
        if (uVar24 != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(*(long *)(lVar3 + 0x310) + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar19 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce46c;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce46c;
          }
          else {
            if (uVar19 <= uVar20) {
              uVar12 = 0;
              if (uVar19 != 0) {
                uVar12 = uVar20 / uVar19;
              }
              uVar20 = uVar20 - uVar12 * uVar19;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
LAB_006ce478:
  uVar19 = *(ulong *)(lVar3 + 0x2f0);
  if (uVar19 != 0) {
    uVar20 = uVar19 - 1;
    uVar24 = (uint)uVar19;
    uVar23 = (uint)uVar17;
    if ((uVar19 & uVar20) == 0) {
      uVar18 = uVar24 - 1 & uVar17;
      plVar21 = *(long **)(*(long *)(lVar3 + 0x2e8) + uVar18 * 8);
    }
    else {
      uVar18 = uVar17;
      if (uVar19 <= uVar17) {
        uVar11 = 0;
        if (uVar24 != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(*(long *)(lVar3 + 0x2e8) + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar19 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce548;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce548;
          }
          else {
            if (uVar19 <= uVar20) {
              uVar12 = 0;
              if (uVar19 != 0) {
                uVar12 = uVar20 / uVar19;
              }
              uVar20 = uVar20 - uVar12 * uVar19;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
LAB_006ce554:
  uVar19 = *(ulong *)(lVar3 + 0x278);
  if (uVar19 != 0) {
    uVar20 = uVar19 - 1;
    uVar24 = (uint)uVar19;
    uVar23 = (uint)uVar17;
    if ((uVar19 & uVar20) == 0) {
      uVar18 = uVar24 - 1 & uVar17;
      plVar21 = *(long **)(*(long *)(lVar3 + 0x270) + uVar18 * 8);
    }
    else {
      uVar18 = uVar17;
      if (uVar19 <= uVar17) {
        uVar11 = 0;
        if (uVar24 != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(*(long *)(lVar3 + 0x270) + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar19 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce624;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce624;
          }
          else {
            if (uVar19 <= uVar20) {
              uVar12 = 0;
              if (uVar19 != 0) {
                uVar12 = uVar20 / uVar19;
              }
              uVar20 = uVar20 - uVar12 * uVar19;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
LAB_006ce630:
  uVar19 = *(ulong *)(lVar3 + 0x3b8);
  if (uVar19 != 0) {
    uVar20 = uVar19 - 1;
    uVar24 = (uint)uVar19;
    uVar23 = (uint)uVar17;
    if ((uVar19 & uVar20) == 0) {
      uVar18 = uVar24 - 1 & uVar17;
      plVar21 = *(long **)(*(long *)(lVar3 + 0x3b0) + uVar18 * 8);
    }
    else {
      uVar18 = uVar17;
      if (uVar19 <= uVar17) {
        uVar11 = 0;
        if (uVar24 != 0) {
          uVar11 = uVar23 / uVar24;
        }
        uVar18 = (ulong)(uVar23 - uVar11 * uVar24);
      }
      plVar21 = *(long **)(*(long *)(lVar3 + 0x3b0) + uVar18 * 8);
    }
    if ((plVar21 != (long *)0x0) && (plVar21 = (long *)*plVar21, plVar21 != (long *)0x0)) {
      if ((uVar19 & uVar20) == 0) {
        do {
          if (plVar21[1] == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce700;
          }
          else if ((plVar21[1] & uVar20) != uVar18) break;
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
      else {
        do {
          uVar20 = plVar21[1];
          if (uVar20 == uVar17) {
            if (*(byte *)(plVar21 + 2) == uVar23) goto LAB_006ce700;
          }
          else {
            if (uVar19 <= uVar20) {
              uVar12 = 0;
              if (uVar19 != 0) {
                uVar12 = uVar20 / uVar19;
              }
              uVar20 = uVar20 - uVar12 * uVar19;
            }
            if (uVar20 != uVar18) break;
          }
          plVar21 = (long *)*plVar21;
        } while (plVar21 != (long *)0x0);
      }
    }
  }
LAB_006ce704:
  if (*(long *)(lVar13 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

