// function: FUN_004f1904
// address: 0x4f1904
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004f1904(long param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  short sVar26;
  undefined8 uVar27;
  undefined1 uVar28;
  int iVar29;
  ulong uVar30;
  long lVar31;
  float *pfVar32;
  float *pfVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  undefined2 *puVar42;
  long lVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 local_220 [16];
  ulong auStack_210 [17];
  float afStack_184 [5];
  float local_170;
  float fStack_16c;
  float afStack_168 [8];
  float fStack_148;
  float fStack_144;
  long local_b0;
  
  lVar4 = tpidr_el0;
  local_b0 = *(long *)(lVar4 + 0x28);
  auVar57 = *(undefined1 (*) [16])(param_1 + 0x70);
  auVar56 = FUN_004f0d88(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x58),param_2);
  uVar30 = auVar56._8_8_ >> 0x20;
  if (auVar56._12_4_ <= auVar56._8_4_) {
LAB_004f27f4:
    uVar27 = 0;
code_r0x004f27f8:
    if (*(long *)(lVar4 + 0x28) != local_b0) {
      local_220 = auVar56;
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar27);
    }
    return;
  }
  iVar29 = 0;
  uVar46 = 0;
  bVar6 = false;
  bVar5 = true;
  uVar45 = 0;
LAB_004f19d8:
  fVar52 = afStack_168[7];
  fVar53 = afStack_168[6];
  fVar25 = afStack_168[5];
  fVar24 = afStack_168[4];
  fVar48 = afStack_168[3];
  fVar51 = afStack_168[2];
  fVar54 = afStack_168[1];
  fVar49 = afStack_168[0];
  fVar47 = fStack_16c;
  local_220._0_8_ = auVar56._0_8_;
  iVar39 = auVar56._8_4_;
  bVar2 = *(byte *)(local_220._0_8_ + (long)iVar39);
  uVar37 = (long)iVar39 + 1;
  local_220._8_4_ = SUB84(uVar37,0);
  local_220._12_4_ = auVar56._12_4_;
  auVar56._8_8_ = local_220._8_8_;
  auVar56._0_8_ = local_220._0_8_;
  auVar22._8_8_ = local_220._8_8_;
  auVar22._0_8_ = local_220._0_8_;
  auVar21._8_8_ = local_220._8_8_;
  auVar21._0_8_ = local_220._0_8_;
  auVar20._8_8_ = local_220._8_8_;
  auVar20._0_8_ = local_220._0_8_;
  auVar15._8_8_ = local_220._8_8_;
  auVar15._0_8_ = local_220._0_8_;
  auVar14._8_8_ = local_220._8_8_;
  auVar14._0_8_ = local_220._0_8_;
  auVar13._8_8_ = local_220._8_8_;
  auVar13._0_8_ = local_220._0_8_;
  auVar12._8_8_ = local_220._8_8_;
  auVar12._0_8_ = local_220._0_8_;
  auVar11._8_8_ = local_220._8_8_;
  auVar11._0_8_ = local_220._0_8_;
  auVar10._8_8_ = local_220._8_8_;
  auVar10._0_8_ = local_220._0_8_;
  auVar9._8_8_ = local_220._8_8_;
  auVar9._0_8_ = local_220._0_8_;
  auVar7._8_8_ = local_220._8_8_;
  auVar7._0_8_ = local_220._0_8_;
  iVar38 = (int)uVar30;
  uVar44 = uVar45;
  switch(bVar2) {
  case 1:
  case 3:
  case 0x12:
  case 0x17:
    iVar29 = iVar29 + (int)uVar46 / 2;
    uVar46 = 0;
    break;
  default:
    auVar56 = auVar7;
    if (bVar2 < 0x20 && bVar2 != 0x1c) goto LAB_004f27f4;
    if (bVar2 == 0xff) {
      if ((int)local_220._8_4_ < iVar38) {
        local_220._8_4_ = iVar39 + 2;
        uVar45 = (uint)*(byte *)(local_220._0_8_ + uVar37) << 8;
        uVar37 = (ulong)(uint)local_220._8_4_;
      }
      else {
        uVar45 = 0;
      }
      iVar39 = (int)uVar37;
      if ((int)local_220._8_4_ < iVar38) {
        lVar31 = (long)iVar39;
        iVar39 = iVar39 + 1;
        uVar45 = uVar45 | *(byte *)(local_220._0_8_ + lVar31);
      }
      if (iVar39 < iVar38) {
        lVar31 = (long)iVar39;
        iVar39 = iVar39 + 1;
        uVar45 = (uVar45 << 8 | (uint)*(byte *)(local_220._0_8_ + lVar31)) << 8;
      }
      else {
        uVar45 = uVar45 << 0x10;
      }
      if (iVar39 < iVar38) {
        lVar31 = (long)iVar39;
        iVar39 = iVar39 + 1;
        uVar45 = uVar45 | *(byte *)(local_220._0_8_ + lVar31);
      }
      fVar47 = (float)(int)uVar45 / 65536.0;
      local_220._8_4_ = iVar39;
    }
    else {
      iVar36 = iVar39;
      if (iVar38 <= iVar39) {
        iVar36 = iVar38;
      }
      if (-1 < iVar39) {
        iVar38 = iVar36;
      }
      local_220._8_4_ = iVar38;
      sVar26 = FUN_004f12f4(local_220);
      fVar47 = (float)(int)sVar26;
    }
    auVar56._8_8_ = local_220._8_8_;
    auVar56._0_8_ = local_220._0_8_;
    if (0x2f < (int)uVar46) goto LAB_004f27f4;
    afStack_184[(long)(int)uVar46 + 5] = fVar47;
    uVar46 = uVar46 + 1;
    break;
  case 4:
    if (0 < (int)uVar46) {
      fVar47 = 0.0;
      fVar49 = afStack_184[(ulong)uVar46 + 4];
      goto code_r0x004f1ebc;
    }
    goto LAB_004f27f4;
  case 5:
    auVar56 = auVar22;
    if (1 < (int)uVar46) {
      uVar30 = 1;
      pfVar33 = &local_170;
      do {
        while( true ) {
          fVar47 = (float)*(undefined8 *)pfVar33 + (float)*(undefined8 *)(param_3 + 4);
          fVar49 = (float)((ulong)*(undefined8 *)pfVar33 >> 0x20) +
                   (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
          iVar39 = (int)fVar47;
          *(ulong *)(param_3 + 4) = CONCAT44(fVar49,fVar47);
          iVar38 = (int)fVar49;
          if (*param_3 == 0) break;
          if ((param_3[7] < iVar39) || (param_3[1] == 0)) {
            param_3[7] = iVar39;
            if (iVar38 <= param_3[9]) goto code_r0x004f1ca8;
code_r0x004f1cc0:
            param_3[9] = iVar38;
            if (iVar39 < param_3[6]) goto code_r0x004f1ce8;
code_r0x004f1cd0:
            if (param_3[1] == 0) goto code_r0x004f1ce8;
            if (param_3[8] <= iVar38) goto code_r0x004f1cf8;
code_r0x004f1d00:
            param_3[8] = iVar38;
          }
          else {
            if (param_3[9] < iVar38) goto code_r0x004f1cc0;
code_r0x004f1ca8:
            if (param_3[1] == 0) goto code_r0x004f1cc0;
            if (param_3[6] <= iVar39) goto code_r0x004f1cd0;
code_r0x004f1ce8:
            param_3[6] = iVar39;
            if (iVar38 < param_3[8]) goto code_r0x004f1d00;
code_r0x004f1cf8:
            if (param_3[1] == 0) goto code_r0x004f1d00;
          }
          param_3[1] = 1;
          uVar30 = uVar30 + 2;
          param_3[0xc] = param_3[0xc] + 1;
          pfVar33 = pfVar33 + 2;
          if (uVar46 <= uVar30) goto code_r0x004f19c8;
        }
        iVar36 = param_3[0xc];
        puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar36 * 0xe);
        *(undefined1 *)(puVar42 + 6) = 2;
        *puVar42 = (short)iVar39;
        puVar42[1] = (short)iVar38;
        *(undefined8 *)(puVar42 + 2) = 0;
        uVar30 = uVar30 + 2;
        param_3[0xc] = iVar36 + 1;
        pfVar33 = pfVar33 + 2;
      } while (uVar30 < uVar46);
      goto code_r0x004f19c8;
    }
    goto LAB_004f27f4;
  case 6:
    iVar38 = 0;
    uVar27 = 0;
    if (0 < (int)uVar46) {
      if (0 < (int)uVar46) {
        do {
          while( true ) {
            fVar47 = (float)*(undefined8 *)(param_3 + 4) + afStack_184[(long)iVar38 + 5];
            fVar49 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) + 0.0;
            iVar36 = (int)fVar47;
            *(ulong *)(param_3 + 4) = CONCAT44(fVar49,fVar47);
            iVar39 = (int)fVar49;
            if (*param_3 == 0) {
              iVar3 = param_3[0xc];
              puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar3 * 0xe);
              *(undefined1 *)(puVar42 + 6) = 2;
              *puVar42 = (short)iVar36;
              puVar42[1] = (short)iVar39;
              *(undefined8 *)(puVar42 + 2) = 0;
              param_3[0xc] = iVar3 + 1;
            }
            else {
              if ((param_3[7] < iVar36) || (param_3[1] == 0)) {
                param_3[7] = iVar36;
              }
              if ((param_3[9] < iVar39) || (param_3[1] == 0)) {
                param_3[9] = iVar39;
              }
              if ((iVar36 < param_3[6]) || (param_3[1] == 0)) {
                param_3[6] = iVar36;
              }
              if ((iVar39 < param_3[8]) || (param_3[1] == 0)) {
                param_3[8] = iVar39;
              }
              param_3[1] = 1;
              param_3[0xc] = param_3[0xc] + 1;
            }
            iVar38 = iVar38 + 1;
            if ((int)uVar46 <= iVar38) goto code_r0x004f19c8;
code_r0x004f2664:
            fVar47 = afStack_184[(long)iVar38 + 5];
            iVar36 = (int)((float)param_3[4] + 0.0);
            iVar39 = (int)(fVar47 + (float)param_3[5]);
            param_3[4] = (int)((float)param_3[4] + 0.0);
            param_3[5] = (int)(fVar47 + (float)param_3[5]);
            if (*param_3 == 0) break;
            if ((param_3[7] < iVar36) || (param_3[1] == 0)) {
              param_3[7] = iVar36;
            }
            if ((param_3[9] < iVar39) || (param_3[1] == 0)) {
              param_3[9] = iVar39;
            }
            if ((iVar36 < param_3[6]) || (param_3[1] == 0)) {
              param_3[6] = iVar36;
            }
            if ((iVar39 < param_3[8]) || (param_3[1] == 0)) {
              param_3[8] = iVar39;
            }
            param_3[1] = 1;
            iVar38 = iVar38 + 1;
            param_3[0xc] = param_3[0xc] + 1;
            if ((int)uVar46 <= iVar38) goto code_r0x004f19c8;
          }
          iVar3 = param_3[0xc];
          puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar3 * 0xe);
          *(undefined1 *)(puVar42 + 6) = 2;
          *puVar42 = (short)iVar36;
          puVar42[1] = (short)iVar39;
          *(undefined8 *)(puVar42 + 2) = 0;
          iVar38 = iVar38 + 1;
          param_3[0xc] = iVar3 + 1;
        } while (iVar38 < (int)uVar46);
      }
      goto code_r0x004f19c8;
    }
    goto code_r0x004f27f8;
  case 7:
    iVar38 = 0;
    uVar27 = 0;
    if (0 < (int)uVar46) {
      if (0 < (int)uVar46) goto code_r0x004f2664;
      goto code_r0x004f19c8;
    }
    goto code_r0x004f27f8;
  case 8:
    auVar56 = auVar21;
    if ((int)uVar46 < 6) goto LAB_004f27f4;
    pfVar33 = afStack_168 + 1;
    uVar30 = 5;
    do {
      func_0x004f2b18(pfVar33[-3],pfVar33[-2],pfVar33[-1],*pfVar33,pfVar33[1],pfVar33[2],param_3);
      uVar30 = uVar30 + 6;
      pfVar33 = pfVar33 + 6;
    } while (uVar30 < uVar46);
code_r0x004f1f10:
    uVar46 = 0;
    break;
  case 10:
    if ((!bVar6) && (uVar44 = *(uint *)(param_1 + 0x9c), uVar44 != 0)) {
      lVar31 = *(long *)(param_1 + 0x90);
      uVar34 = uVar44 & (int)uVar44 >> 0x1f;
      if (0 < (int)uVar44) {
        if (*(char *)(lVar31 + (ulong)uVar34) != '\0') {
          if (*(char *)(lVar31 + (ulong)uVar34) == '\x03') {
            if (uVar44 == 1) {
              uVar35 = 0;
              uVar34 = 1;
            }
            else {
              uVar34 = 2;
              uVar35 = (uint)*(byte *)(lVar31 + 1) << 8;
            }
            if (uVar34 < uVar44) {
              uVar30 = (ulong)uVar34;
              uVar34 = uVar34 + 1;
              uVar35 = uVar35 | *(byte *)(lVar31 + uVar30);
            }
            if (uVar34 < uVar44) {
              uVar30 = (ulong)uVar34;
              uVar34 = uVar34 + 1;
              uVar40 = (uint)*(byte *)(lVar31 + uVar30) << 8;
            }
            else {
              uVar40 = 0;
            }
            if (uVar34 < uVar44) {
              uVar30 = (ulong)uVar34;
              uVar34 = uVar34 + 1;
              uVar40 = uVar40 | *(byte *)(lVar31 + uVar30);
            }
            for (; uVar35 != 0; uVar35 = uVar35 - 1) {
              if ((int)uVar34 < (int)uVar44) {
                uVar28 = *(undefined1 *)(lVar31 + (int)uVar34);
                uVar34 = uVar34 + 1;
                if ((int)uVar34 < (int)uVar44) goto code_r0x004f2550;
code_r0x004f2534:
                uVar41 = 0;
              }
              else {
                uVar28 = 0;
                if ((int)uVar44 <= (int)uVar34) goto code_r0x004f2534;
code_r0x004f2550:
                lVar43 = (long)(int)uVar34;
                uVar34 = uVar34 + 1;
                uVar41 = (uint)*(byte *)(lVar31 + lVar43) << 8;
              }
              if ((int)uVar34 < (int)uVar44) {
                lVar43 = (long)(int)uVar34;
                uVar34 = uVar34 + 1;
                uVar41 = uVar41 | *(byte *)(lVar31 + lVar43);
              }
              if (((int)uVar40 <= param_2) && (param_2 < (int)uVar41)) goto code_r0x004f2354;
              uVar40 = uVar41;
            }
          }
          auVar57 = ZEXT816(0);
          goto code_r0x004f23f0;
        }
        uVar34 = 1;
      }
      uVar34 = uVar34 + param_2;
      uVar35 = uVar34;
      if ((int)uVar44 <= (int)uVar34) {
        uVar35 = uVar44;
      }
      uVar40 = uVar44;
      if (-1 < (int)uVar34) {
        uVar40 = uVar35;
      }
      if ((int)uVar40 < (int)uVar44) {
        uVar28 = *(undefined1 *)(lVar31 + (int)uVar40);
      }
      else {
        uVar28 = 0;
      }
code_r0x004f2354:
      uVar27 = *(undefined8 *)(param_1 + 0x40);
      uVar1 = *(undefined8 *)(param_1 + 0x48);
      auVar56 = FUN_004f0d88(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88),uVar28)
      ;
      auVar57 = FUN_004f10f0(uVar27,uVar1,auVar56._0_8_,auVar56._8_8_);
    }
code_r0x004f23f0:
    bVar6 = true;
  case 0x1d:
    auVar8._8_8_ = local_220._8_8_;
    auVar8._0_8_ = local_220._0_8_;
    auVar56._8_8_ = local_220._8_8_;
    auVar56._0_8_ = local_220._0_8_;
    if (((int)uVar46 < 1) || (auVar56 = auVar8, 9 < (int)uVar45)) goto LAB_004f27f4;
    fVar47 = afStack_184[(ulong)(uVar46 - 1) + 5];
    auStack_210[(long)(int)uVar45 * 2 + 1] = local_220._8_8_;
    auStack_210[(long)(int)uVar45 * 2] = local_220._0_8_;
    if (bVar2 == 10) {
      uVar34 = auVar57._12_4_;
      uVar44 = uVar34 & (int)uVar34 >> 0x1f;
      auVar7 = auVar57;
      auVar56 = auVar57;
      if (0 < (int)uVar34) goto code_r0x004f2470;
code_r0x004f2440:
      uVar35 = 0;
      if ((int)uVar44 < (int)uVar34) goto code_r0x004f2484;
    }
    else {
      auVar7 = *(undefined1 (*) [16])(param_1 + 0x60);
      uVar34 = (uint)((ulong)*(undefined8 *)(param_1 + 0x68) >> 0x20);
      uVar44 = uVar34 & (int)uVar34 >> 0x1f;
      auVar56 = *(undefined1 (*) [16])(param_1 + 0x60);
      if ((int)uVar34 < 1) goto code_r0x004f2440;
code_r0x004f2470:
      auVar7 = auVar56;
      uVar35 = (uint)*(byte *)(auVar7._0_8_ + (ulong)uVar44) << 8;
      uVar44 = 1;
      if (1 < (int)uVar34) {
code_r0x004f2484:
        lVar31 = (long)(int)uVar44;
        uVar44 = uVar44 + 1;
        uVar35 = uVar35 | *(byte *)(auVar7._0_8_ + lVar31);
      }
    }
    iVar38 = 0x46b;
    if (uVar35 < 0x4d8) {
      iVar38 = 0x6b;
    }
    iVar39 = 0x8000;
    if (uVar35 < 0x846c) {
      iVar39 = iVar38;
    }
    if (iVar39 + (int)fVar47 < 0) {
      auVar56 = ZEXT816(0);
      goto LAB_004f27f4;
    }
    auVar56 = ZEXT816(0);
    if (iVar39 + (int)fVar47 < (int)uVar35) {
      auVar56 = FUN_004f0d88(auVar7._0_8_,auVar7._8_8_ & 0xffffffff00000000 | (ulong)uVar44);
    }
    local_220._0_8_ = auVar56._0_8_;
    if (auVar56._8_8_ >> 0x20 == 0) goto LAB_004f27f4;
    local_220._8_8_ = auVar56._8_8_ & 0xffffffff00000000;
    uVar46 = uVar46 - 1;
    uVar44 = uVar45 + 1;
    break;
  case 0xb:
    uVar44 = uVar45 - 1;
    auVar56 = auVar20;
    if ((int)uVar45 < 1) goto LAB_004f27f4;
    local_220._8_8_ = auStack_210[(ulong)uVar44 * 2 + 1];
    local_220._0_8_ = auStack_210[(ulong)uVar44 * 2];
    break;
  case 0xc:
    auVar56 = auVar15;
    if (iVar38 <= (int)local_220._8_4_) goto LAB_004f27f4;
    bVar2 = *(byte *)(local_220._0_8_ + uVar37);
    uVar27 = 0;
    local_220._8_4_ = iVar39 + 2;
    auVar56._8_8_ = local_220._8_8_;
    auVar23._8_8_ = local_220._8_8_;
    auVar23._0_8_ = local_220._0_8_;
    auVar19._8_8_ = local_220._8_8_;
    auVar19._0_8_ = local_220._0_8_;
    auVar18._8_8_ = local_220._8_8_;
    auVar18._0_8_ = local_220._0_8_;
    auVar17._8_8_ = local_220._8_8_;
    auVar17._0_8_ = local_220._0_8_;
    auVar16._8_8_ = local_220._8_8_;
    auVar16._0_8_ = local_220._0_8_;
    fVar55 = fStack_148;
    if (bVar2 < 0x24) {
      if (bVar2 == 0x22) {
        auVar56 = auVar17;
        if (6 < (int)uVar46) {
          func_0x004f2b18(local_170,0,fStack_16c,afStack_168[0],afStack_168[1],0,param_3);
          fVar50 = 0.0;
          fVar54 = 0.0;
          fVar47 = fVar48;
          fVar52 = -fVar49;
          fVar48 = fVar51;
          fVar53 = fVar24;
          goto code_r0x004f2310;
        }
        goto LAB_004f27f4;
      }
      auVar56 = auVar23;
      if (bVar2 != 0x23) goto code_r0x004f27f8;
      auVar56 = auVar16;
      if ((int)uVar46 < 0xd) goto LAB_004f27f4;
      fVar54 = fStack_144;
code_r0x004f20f0:
      func_0x004f2b18(local_170,fStack_16c,afStack_168[0],afStack_168[1],afStack_168[2],
                      afStack_168[3],param_3);
      fVar47 = fVar53;
      fVar48 = fVar24;
      fVar50 = fVar25;
      fVar53 = fVar55;
    }
    else {
      if (bVar2 != 0x24) {
        if (bVar2 != 0x25) goto code_r0x004f27f8;
        auVar56 = auVar18;
        if (10 < (int)uVar46) {
          fVar47 = local_170 + afStack_168[0] + afStack_168[2] + afStack_168[4] + afStack_168[6];
          fVar49 = fStack_16c + afStack_168[1] + afStack_168[3] + afStack_168[5] + afStack_168[7];
          fVar54 = -fVar49;
          if (ABS(fVar47) <= ABS(fVar49)) {
            fVar55 = -fVar47;
            fVar54 = fStack_148;
          }
          goto code_r0x004f20f0;
        }
        goto LAB_004f27f4;
      }
      auVar56 = auVar19;
      if ((int)uVar46 < 9) goto LAB_004f27f4;
      func_0x004f2b18(local_170,fStack_16c,afStack_168[0],afStack_168[1],afStack_168[2],0,param_3);
      fVar50 = 0.0;
      fVar54 = -(fVar47 + fVar54 + fVar25);
      fVar47 = fVar24;
      fVar52 = fVar25;
    }
    goto code_r0x004f2310;
  case 0xe:
    if (((float)param_3[2] == (float)param_3[4]) && ((float)param_3[3] == (float)param_3[5])) {
      uVar27 = 1;
    }
    else {
      iVar38 = (int)(float)param_3[2];
      iVar29 = (int)(float)param_3[3];
      if (*param_3 == 0) {
        iVar39 = param_3[0xc];
        puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar39 * 0xe);
        *(undefined1 *)(puVar42 + 6) = 2;
        *puVar42 = (short)iVar38;
        puVar42[1] = (short)iVar29;
        *(undefined8 *)(puVar42 + 2) = 0;
      }
      else {
        if ((param_3[7] < iVar38) || (param_3[1] == 0)) {
          param_3[7] = iVar38;
        }
        if ((param_3[9] < iVar29) || (param_3[1] == 0)) {
          param_3[9] = iVar29;
        }
        if ((iVar38 < param_3[6]) || (param_3[1] == 0)) {
          param_3[6] = iVar38;
        }
        if ((iVar29 < param_3[8]) || (param_3[1] == 0)) {
          param_3[8] = iVar29;
        }
        iVar39 = param_3[0xc];
        param_3[1] = 1;
      }
      uVar27 = 1;
      param_3[0xc] = iVar39 + 1;
    }
    goto code_r0x004f27f8;
  case 0x13:
  case 0x14:
    if (bVar5) {
      iVar29 = iVar29 + (int)uVar46 / 2;
    }
    iVar39 = iVar29 + 0xe;
    if (-1 < iVar29 + 7) {
      iVar39 = iVar29 + 7;
    }
    iVar39 = local_220._8_4_ + (iVar39 >> 3);
    iVar36 = iVar39;
    if (iVar38 <= iVar39) {
      iVar36 = iVar38;
    }
    if (-1 < iVar39) {
      iVar38 = iVar36;
    }
    local_220._8_4_ = iVar38;
    goto code_r0x004f1ecc;
  case 0x15:
    auVar56 = auVar14;
    if (1 < (int)uVar46) {
      fVar47 = afStack_184[(ulong)uVar46 + 3];
      fVar49 = afStack_184[(ulong)uVar46 + 4];
      goto code_r0x004f1ebc;
    }
    goto LAB_004f27f4;
  case 0x16:
    auVar56 = auVar13;
    if ((int)uVar46 < 1) goto LAB_004f27f4;
    fVar49 = 0.0;
    fVar47 = afStack_184[(ulong)uVar46 + 4];
code_r0x004f1ebc:
    func_0x004f2918(fVar47,fVar49,param_3);
code_r0x004f1ecc:
    bVar5 = false;
    uVar46 = 0;
    break;
  case 0x18:
    auVar56 = auVar12;
    if ((int)uVar46 < 8) goto LAB_004f27f4;
    pfVar33 = &local_170;
    uVar30 = 5;
    do {
      func_0x004f2b18(*pfVar33,pfVar33[1],pfVar33[2],pfVar33[3],pfVar33[4],pfVar33[5],param_3);
      auVar56._8_8_ = local_220._8_8_;
      auVar56._0_8_ = local_220._0_8_;
      uVar30 = uVar30 + 6;
      pfVar33 = pfVar33 + 6;
    } while (uVar30 < uVar46 - 2);
    if ((int)uVar46 <= (int)uVar30 + -4) goto LAB_004f27f4;
    fVar47 = (float)*(undefined8 *)pfVar33 + (float)*(undefined8 *)(param_3 + 4);
    fVar49 = (float)((ulong)*(undefined8 *)pfVar33 >> 0x20) +
             (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
    iVar39 = (int)fVar47;
    *(ulong *)(param_3 + 4) = CONCAT44(fVar49,fVar47);
    iVar38 = (int)fVar49;
    if (*param_3 == 0) {
      iVar36 = param_3[0xc];
      puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar36 * 0xe);
      *(undefined1 *)(puVar42 + 6) = 2;
      *puVar42 = (short)iVar39;
      puVar42[1] = (short)iVar38;
      *(undefined8 *)(puVar42 + 2) = 0;
    }
    else {
      if ((param_3[7] < iVar39) || (param_3[1] == 0)) {
        param_3[7] = iVar39;
      }
      if ((param_3[9] < iVar38) || (param_3[1] == 0)) {
        param_3[9] = iVar38;
      }
      if ((iVar39 < param_3[6]) || (param_3[1] == 0)) {
        param_3[6] = iVar39;
      }
      if ((iVar38 < param_3[8]) || (param_3[1] == 0)) {
        param_3[8] = iVar38;
      }
      iVar36 = param_3[0xc];
      param_3[1] = 1;
    }
    param_3[0xc] = iVar36 + 1;
    uVar46 = 0;
    break;
  case 0x19:
    auVar56 = auVar10;
    if ((int)uVar46 < 8) goto LAB_004f27f4;
    pfVar33 = &local_170;
    lVar31 = 2;
    do {
      lVar43 = lVar31;
      pfVar32 = pfVar33;
      fVar47 = (float)*(undefined8 *)pfVar32 + (float)*(undefined8 *)(param_3 + 4);
      fVar49 = (float)((ulong)*(undefined8 *)pfVar32 >> 0x20) +
               (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
      iVar39 = (int)fVar47;
      *(ulong *)(param_3 + 4) = CONCAT44(fVar49,fVar47);
      iVar38 = (int)fVar49;
      if (*param_3 == 0) {
        iVar36 = param_3[0xc];
        puVar42 = (undefined2 *)(*(long *)(param_3 + 10) + (long)iVar36 * 0xe);
        *(undefined1 *)(puVar42 + 6) = 2;
        *puVar42 = (short)iVar39;
        puVar42[1] = (short)iVar38;
        *(undefined8 *)(puVar42 + 2) = 0;
      }
      else {
        if ((param_3[7] < iVar39) || (param_3[1] == 0)) {
          param_3[7] = iVar39;
          if (iVar38 <= param_3[9]) goto code_r0x004f1fd8;
code_r0x004f1ff0:
          param_3[9] = iVar38;
          if (iVar39 < param_3[6]) goto code_r0x004f2018;
code_r0x004f2000:
          if (param_3[1] == 0) goto code_r0x004f2018;
          if (param_3[8] <= iVar38) goto code_r0x004f2028;
code_r0x004f2030:
          param_3[8] = iVar38;
        }
        else {
          if (param_3[9] < iVar38) goto code_r0x004f1ff0;
code_r0x004f1fd8:
          if (param_3[1] == 0) goto code_r0x004f1ff0;
          if (param_3[6] <= iVar39) goto code_r0x004f2000;
code_r0x004f2018:
          param_3[6] = iVar39;
          if (iVar38 < param_3[8]) goto code_r0x004f2030;
code_r0x004f2028:
          if (param_3[1] == 0) goto code_r0x004f2030;
        }
        iVar36 = param_3[0xc];
        param_3[1] = 1;
      }
      param_3[0xc] = iVar36 + 1;
      pfVar33 = pfVar32 + 2;
      lVar31 = lVar43 + 2;
    } while (lVar43 + 1U < (ulong)(uVar46 - 6));
    auVar56 = auVar11;
    if ((int)uVar46 <= (int)(lVar43 + 5U)) goto LAB_004f27f4;
    fVar54 = afStack_184[(lVar43 + 5U & 0xffffffff) + 5];
    fVar47 = pfVar32[4];
    fVar52 = pfVar32[5];
    fVar48 = pfVar32[2];
    fVar50 = afStack_184[uVar46 & 0x7ffffffe];
    fVar53 = pfVar32[6];
code_r0x004f2310:
    func_0x004f2b18(fVar48,fVar50,fVar47,fVar52,fVar53,fVar54,param_3);
    uVar46 = 0;
    break;
  case 0x1a:
  case 0x1b:
    auVar56 = auVar9;
    if ((int)uVar46 < 4) goto LAB_004f27f4;
    if ((uVar46 & 1) + 3 < uVar46) {
      fVar47 = 0.0;
      if ((uVar46 & 1) != 0) {
        fVar47 = local_170;
      }
      uVar30 = (ulong)(uVar46 & 1);
      fVar49 = fStack_16c;
      if ((uVar46 & 1) == 0) {
        fVar49 = local_170;
      }
      uVar37 = (ulong)uVar46;
      if (bVar2 == 0x1b) {
        fVar51 = afStack_168[1];
        fVar54 = afStack_168[0];
        if ((uVar46 & 1) == 0) {
          fVar51 = afStack_168[0];
          fVar54 = fStack_16c;
        }
        func_0x004f2b18(fVar49,fVar47,fVar54,fVar51,afStack_168[uVar30 + 1],0,param_3);
        if (uVar30 + 7 < uVar37) {
          pfVar33 = afStack_168 + uVar30 + 5;
          uVar30 = uVar30 + 7;
          do {
            func_0x004f2b18(pfVar33[-3],0,pfVar33[-2],pfVar33[-1],*pfVar33,0,param_3);
            uVar30 = uVar30 + 4;
            pfVar33 = pfVar33 + 4;
          } while (uVar30 < uVar37);
        }
      }
      else {
        fVar51 = afStack_168[1];
        fVar54 = afStack_168[0];
        if ((uVar46 & 1) == 0) {
          fVar51 = afStack_168[0];
          fVar54 = fStack_16c;
        }
        func_0x004f2b18(fVar47,fVar49,fVar54,fVar51,0,afStack_168[uVar30 + 1],param_3);
        if (uVar30 + 7 < uVar37) {
          pfVar33 = afStack_168 + uVar30 + 5;
          uVar30 = uVar30 + 7;
          do {
            func_0x004f2b18(0,pfVar33[-3],pfVar33[-2],pfVar33[-1],0,*pfVar33,param_3);
            uVar30 = uVar30 + 4;
            pfVar33 = pfVar33 + 4;
          } while (uVar30 < uVar37);
        }
      }
      goto code_r0x004f1f10;
    }
code_r0x004f19c8:
    uVar46 = 0;
    break;
  case 0x1e:
    uVar27 = 0;
    if (3 < (int)uVar46) {
      lVar43 = 0;
      lVar31 = 3;
      if (3 < (int)uVar46) {
        do {
          fVar47 = 0.0;
          if (uVar46 - (int)lVar43 == 5) {
            fVar47 = afStack_168[lVar43 + 2];
          }
          func_0x004f2b18(0,afStack_184[lVar43 + 5],afStack_168[lVar43 + -1],afStack_168[lVar43],
                          afStack_184[lVar31 + 5],fVar47,param_3);
          lVar43 = (long)((int)lVar43 + 4);
          lVar31 = lVar43 + 3;
          if ((int)uVar46 <= (int)lVar31) break;
code_r0x004f27a4:
          fVar47 = 0.0;
          if (uVar46 - (int)lVar43 == 5) {
            fVar47 = afStack_168[lVar43 + 2];
          }
          func_0x004f2b18(afStack_184[lVar43 + 5],0,afStack_168[lVar43 + -1],afStack_168[lVar43],
                          fVar47,afStack_184[lVar31 + 5],param_3);
          lVar43 = (long)((int)lVar43 + 4);
          lVar31 = lVar43 + 3;
        } while ((int)lVar31 < (int)uVar46);
      }
      goto code_r0x004f2740;
    }
    goto code_r0x004f27f8;
  case 0x1f:
    uVar27 = 0;
    if ((int)uVar46 < 4) goto code_r0x004f27f8;
    lVar43 = 0;
    lVar31 = 3;
    if (3 < (int)uVar46) goto code_r0x004f27a4;
code_r0x004f2740:
    uVar46 = 0;
  }
  auVar56._8_8_ = local_220._8_8_;
  auVar56._0_8_ = local_220._0_8_;
  uVar30 = (ulong)(uint)local_220._12_4_;
  uVar45 = uVar44;
  if ((int)local_220._12_4_ <= (int)local_220._8_4_) goto LAB_004f27f4;
  goto LAB_004f19d8;
}

