// function: FUN_00484cdc
// address: 0x484cdc
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00484cdc(undefined8 *param_1,long param_2,uint param_3,ulong param_4,uint param_5,
                 uint param_6,uint param_7,undefined4 param_8)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  ulong *puVar20;
  long lVar21;
  ulong uVar22;
  undefined4 uVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  undefined1 auVar28 [16];
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  int iStack_e0;
  long lStack_d8;
  long lStack_d0;
  code *pcStack_c8;
  ulong uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong uStack_90;
  undefined8 *puStack_88;
  ulong uStack_80;
  ulong uStack_78;
  uint uStack_70;
  undefined4 local_64;
  
  uVar22 = (ulong)param_7;
  uVar24 = param_4 & 0xffffffff;
  uVar26 = **(undefined8 **)(param_2 + 0x38);
  uVar18 = param_6;
  uVar19 = param_7;
  uVar7 = FUN_0047c4fc(param_1,uVar26);
  if ((int)uVar7 < 0) {
    uVar7 = param_7 + 1;
    uVar8 = uVar7 & 0xff;
    uVar23 = *(undefined4 *)((long)param_1 + 0x64c);
    *(uint *)((long)param_1 + 0x64c) = uVar8 + 1;
    local_64 = param_6;
                    /* try { // try from 00484d54 to 00484d67 has its CatchHandler @ 00484e94 */
    FUN_0047b688(param_1,uVar26,uVar7,1);
    *(undefined4 *)((long)param_1 + 0x64c) = uVar23;
    param_6 = local_64;
  }
  else {
    uVar8 = uVar7 & 0xff;
  }
  uVar25 = (ulong)uVar7;
  uVar26 = FUN_00462ae4(*param_1);
  FUN_004624a4(*param_1,0x49,0x39,uVar25,0);
  FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x20),uVar22,1);
  uVar7 = (param_7 & 0xff) + 1;
  if (uVar7 != uVar8) {
    FUN_004624a4(*param_1,6,uVar7,uVar25,0);
  }
  uVar16 = 0;
  uVar7 = 0;
  FUN_004624a4(*param_1,0x3f,param_7 + 2);
  uVar11 = FUN_00462ae4(*param_1);
  uVar12 = FUN_00462c54(*param_1,uVar26,uVar11);
  iVar15 = (int)uVar11;
  if ((uVar12 & 1) != 0) {
    iVar15 = 0;
    if ((param_6 & 1) == 0) {
      iVar15 = (int)param_4 + 1;
    }
    FUN_004624a4(*param_1,0x15,param_7,0,iVar15);
    if (((param_5 & 1) == 0) && ((param_4 & 0xff) != 0)) {
      uVar24 = 0;
      do {
        FUN_004624a4(*param_1,6,(int)uVar24 + param_3,(int)uVar24 + param_7,0);
        uVar24 = uVar24 + 1;
      } while ((param_4 & 0xff) != uVar24);
    }
    return;
  }
  FUN_0046d2c8(*(long *)(param_2 + 0x20) + 0xc,
               "Exceeded jump distance limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 00484d54 with catch @ 00484e94 */
  *(uint *)((long)param_1 + 0x64c) = param_5;
  auVar28 = FUN_0085cbfc();
  lVar14 = auVar28._8_8_;
  puVar13 = auVar28._0_8_;
  pcStack_c8 = FUN_00484e9c;
  puVar4 = (undefined8 *)tpidr_el0;
  uVar12 = (ulong)uVar19;
  lStack_d8 = puVar4[5];
  lVar21 = *(long *)(lVar14 + 0x40);
  lStack_d0 = (long)register0x00000008 + -0x60;
  uStack_c0 = (ulong)uVar8;
  uStack_b8 = uVar26;
  uStack_b0 = uVar25;
  lStack_a8 = param_2;
  uStack_a0 = (ulong)param_6;
  uStack_98 = (ulong)param_5;
  uStack_90 = uVar24;
  puStack_88 = param_1;
  uStack_80 = (ulong)param_3;
  uStack_78 = uVar22;
  if (lVar21 == 1) {
    uStack_f0 = 0x49;
LAB_00484efc:
    bVar6 = false;
    bVar5 = false;
LAB_00485018:
    iStack_e0 = 0;
    uStack_e8 = 0;
    uVar8 = FUN_0047c4fc(puVar13,**(undefined8 **)(lVar14 + 0x38));
    if ((int)uVar8 < 0) {
      lVar1 = (uVar12 & 0xff) + 1;
      uVar9 = *(uint *)((long)puVar13 + 0x64c);
      uVar24 = (ulong)uVar9;
      uVar26 = **(undefined8 **)(lVar14 + 0x38);
      *(uint *)((long)puVar13 + 0x64c) = ((uint)lVar1 & 0xff) + 1;
      uVar8 = FUN_0047fdcc(puVar13,uVar26,lVar1,0xff);
      *(uint *)((long)puVar13 + 0x64c) = uVar9;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar8);
      uVar22 = *(ulong *)(lVar14 + 0x40);
    }
    else {
      uStack_e8 = CONCAT44(uStack_e8._4_4_,uVar8);
      uVar22 = *(ulong *)(lVar14 + 0x40);
    }
    uStack_e8 = uStack_e8 & 0xffffffff000000ff;
    uVar8 = uVar8 & 0xff;
    if (1 < uVar22) {
      uVar22 = 1;
      puVar27 = &uStack_e8;
      do {
        uVar23 = (undefined4)uVar24;
        if (bVar6) {
          iVar10 = FUN_00473e7c();
          if (iVar10 < 0) {
            if (puVar4[5] != lStack_d8) goto LAB_004853d4;
            FUN_0046d2c8(lVar14 + 0xc,"Exceeded constant limit; simplify the code to compile");
            goto LAB_0048538c;
          }
          *(int *)((long)puVar27 + uVar22 * 4) = iVar10;
        }
        else {
          uVar9 = FUN_0047c4fc(puVar13,*(undefined8 *)(*(long *)(lVar14 + 0x38) + uVar22 * 8));
          if ((int)uVar9 < 0) {
            uVar2 = *(uint *)((long)puVar13 + 0x64c);
            uVar24 = (ulong)uVar2;
            uVar9 = (int)(uVar12 & 0xff) + (int)uVar22 + 1;
            uVar26 = *(undefined8 *)(*(long *)(lVar14 + 0x38) + uVar22 * 8);
            *(uint *)((long)puVar13 + 0x64c) = (uVar9 & 0xff) + 1;
            uVar9 = FUN_0047fdcc(puVar13,uVar26,uVar9,0xff);
            *(uint *)((long)puVar27 + uVar22 * 4) = uVar9 & 0xff;
            *(uint *)((long)puVar13 + 0x64c) = uVar2;
          }
          else {
            *(uint *)((long)puVar27 + uVar22 * 4) = uVar9 & 0xff;
          }
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < *(ulong *)(lVar14 + 0x40));
    }
  }
  else {
    if ((int)uStack_70 < 0) {
      if (lVar21 == 2) {
        if (puVar13[0x2e] != 0) {
          uVar22 = *(ulong *)(*(long *)(lVar14 + 0x38) + 8);
          uVar25 = ((ulong)(uint)((int)uVar22 << 3) + 8 ^ uVar22 >> 0x20) * -0x622015f714c7d297;
          uVar25 = (uVar22 >> 0x20 ^ uVar25 >> 0x2f ^ uVar25) * -0x622015f714c7d297;
          uVar25 = (uVar25 ^ uVar25 >> 0x2f) * -0x6b622cb0470b6a63 >>
                   ((ulong)*(byte *)(puVar13 + 0x2f) & 0x3f);
          if ((*(ulong *)(puVar13[0x2c] + (uVar25 >> 3 & 0x1ffffffffffffff8)) >> (uVar25 & 0x3f) & 1
              ) != 0) {
            do {
              puVar20 = (ulong *)(puVar13[0x29] + uVar25 * 0x30);
              if (*puVar20 == uVar22) {
                bVar6 = (int)puVar20[1] != 0;
                uStack_f0 = 0x4a;
                if (bVar6) {
                  uStack_f0 = 0x4b;
                }
                goto LAB_00485144;
              }
              uVar25 = uVar25 + 1 & puVar13[0x2d] - 1;
            } while ((*(ulong *)(puVar13[0x2c] + (uVar25 >> 3 & 0x1ffffffffffffff8)) >>
                      (uVar25 & 0x3f) & 1) != 0);
            bVar6 = false;
            uStack_f0 = 0x4a;
LAB_00485144:
            bVar5 = false;
            goto LAB_00485018;
          }
        }
        uStack_f0 = 0x4a;
        goto LAB_00484efc;
      }
      bVar6 = false;
      bVar5 = true;
      uStack_f0 = 0x3c;
      if (lVar21 != 0) goto LAB_00485018;
    }
    else {
      bVar6 = true;
      bVar5 = false;
      uStack_f0 = 0x4b;
      if (lVar21 != 0) goto LAB_00485018;
    }
    iStack_e0 = 0;
    uStack_e8 = 0;
    uVar8 = 0;
  }
  uVar26 = FUN_00462ae4(*puVar13);
  FUN_004624a4(*puVar13,uStack_f0,param_8,uVar8,0);
  if (bVar5) {
    uVar11 = *puVar13;
    uVar9 = uStack_e8._4_4_ | iStack_e0 << 8;
  }
  else {
    if (lVar21 == 1) goto LAB_004851b4;
    uVar11 = *puVar13;
    uVar9 = uStack_e8._4_4_;
    if (-1 < (int)uStack_70) {
      uVar9 = uStack_70;
    }
  }
  FUN_004627e4(uVar11,uVar9);
LAB_004851b4:
  uVar22 = *(ulong *)(lVar14 + 0x40);
  if (uVar22 != 0) {
    uVar24 = uVar12 & 0xff;
    uVar25 = uVar24 + 1;
    if (bVar6) {
      if (uVar25 != uVar8) {
        FUN_004624a4(*puVar13,6,uVar25,uVar8,0);
        uVar22 = *(ulong *)(lVar14 + 0x40);
      }
      if (1 < uVar22) {
        uVar22 = 1;
        do {
          while( true ) {
            iVar3 = *(int *)((long)&uStack_e8 + uVar22 * 4);
            iVar10 = (int)uVar24 + (int)uVar22 + 1;
            if (0x7fff < iVar3) break;
            FUN_00462648(*puVar13,5,iVar10,iVar3);
            uVar22 = uVar22 + 1;
            if (*(ulong *)(lVar14 + 0x40) <= uVar22) goto LAB_00485260;
          }
          FUN_00462648(*puVar13,0x42,iVar10,0);
          FUN_004627e4(*puVar13,iVar3);
          uVar22 = uVar22 + 1;
        } while (uVar22 < *(ulong *)(lVar14 + 0x40));
      }
    }
    else {
      uVar24 = 0;
      do {
        uVar17 = (ulong)*(uint *)((long)&uStack_e8 + uVar24 * 4);
        if (uVar25 + uVar24 != uVar17) {
          FUN_004624a4(*puVar13,6,uVar25 + uVar24,uVar17,0);
          uVar22 = *(ulong *)(lVar14 + 0x40);
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < uVar22);
    }
  }
LAB_00485260:
  uVar23 = (undefined4)uVar24;
  FUN_0047b688(puVar13,*(undefined8 *)(lVar14 + 0x20),uVar12,1);
  uVar11 = FUN_00462ae4(*puVar13);
  uVar24 = FUN_00462c54(*puVar13,uVar26,uVar11);
  puVar27 = puVar4;
  if ((uVar24 & 1) == 0) {
LAB_0048538c:
    if (puVar27[5] == lStack_d8) {
      FUN_0046d2c8(*(long *)(lVar14 + 0x20) + 0xc,
                   "Exceeded jump distance limit; simplify the code to compile");
      *(undefined4 *)((long)puVar13 + 0x64c) = uVar23;
      if (puVar27[5] == lStack_d8) {
        FUN_0085cbfc();
      }
    }
  }
  else {
    iVar10 = 0;
    if ((uVar18 & 1) == 0) {
      iVar10 = (int)uVar16 + 1;
    }
    FUN_004624a4(*puVar13,0x15,uVar12,*(byte *)(lVar14 + 0x40) + 1,iVar10);
    if (((uVar7 & 1) == 0) && ((uVar16 & 0xff) != 0)) {
      uVar24 = 0;
      do {
        FUN_004624a4(*puVar13,6,(int)uVar24 + iVar15,(int)uVar24 + uVar19,0);
        uVar24 = uVar24 + 1;
      } while ((uVar16 & 0xff) != uVar24);
    }
    if (puVar4[5] == lStack_d8) {
      return;
    }
  }
LAB_004853d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

