// function: FUN_003cff28
// address: 0x3cff28
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 FUN_003cff28(byte *param_1,byte *param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  size_t sVar47;
  byte *pbVar48;
  short *psVar49;
  byte *pbVar50;
  size_t sVar51;
  byte *pbVar52;
  byte *pbVar53;
  undefined8 *puVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  ulong uVar66;
  ulong uVar67;
  long lVar68;
  undefined8 *puVar69;
  uint uVar70;
  byte *pbVar71;
  byte *pbVar72;
  uint uVar73;
  ulong uVar74;
  ulong *puVar75;
  uint uVar76;
  undefined1 (*pauVar77) [16];
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  byte bVar83;
  uint uVar84;
  long lVar85;
  ulong uVar86;
  byte *pbVar87;
  undefined8 uVar88;
  void *pvVar89;
  ulong uVar90;
  void *pvVar91;
  uint uVar92;
  uint uVar93;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  ulong local_43b0;
  ulong local_4320;
  ulong uStack_4318;
  byte *local_4310;
  undefined8 local_4300;
  ulong uStack_42f8;
  byte *local_42f0;
  ulong local_42e0;
  ulong uStack_42d8;
  byte *local_42d0;
  ulong local_42c0;
  ulong uStack_42b8;
  byte *local_42b0;
  ulong local_42a0;
  ulong uStack_4298;
  byte *local_4290;
  byte *local_4280;
  ulong uStack_4278;
  byte *local_4270;
  ulong local_4260;
  ulong uStack_4258;
  byte *local_4250;
  undefined8 local_4248;
  ulong local_4240;
  void *local_4238;
  undefined8 local_4230;
  ulong uStack_4228;
  byte *local_4220;
  undefined8 local_4210;
  ulong local_4208;
  void *local_4200;
  byte *local_41f0;
  ulong uStack_41e8;
  byte *local_41e0;
  ulong *puStack_41d8;
  ulong local_41d0;
  undefined8 uStack_41c8;
  undefined8 local_41c0;
  undefined8 uStack_41b8;
  undefined8 uStack_41b0;
  undefined8 uStack_41a8;
  undefined8 local_41a0;
  undefined8 uStack_4198;
  undefined8 uStack_4190;
  undefined8 uStack_4188;
  undefined1 auStack_4174 [4];
  undefined8 local_4170;
  ulong uStack_4168;
  byte *local_4160;
  uint local_4150;
  undefined1 local_414c;
  uint local_4140;
  ushort local_413c;
  uint local_4130;
  undefined1 local_412c;
  uint local_4120;
  undefined1 local_411c;
  ulong local_4110 [2];
  ulong local_4100;
  ulong uStack_40f8;
  undefined1 local_40f0;
  ulong local_40e0 [2];
  ulong local_40d0;
  ulong uStack_40c8;
  ushort local_40c0;
  uint7 local_40b0;
  byte bStack_40a9;
  uint local_40a8;
  byte local_40a4;
  byte local_40a3;
  undefined1 uStack_40a2;
  ulong local_4098;
  ulong uStack_4090;
  byte *local_4088;
  long local_98;
  
  lVar7 = tpidr_el0;
  local_98 = *(long *)(lVar7 + 0x28);
  uVar65 = 0;
  uVar92 = 0x7b03ee4a;
  uVar62 = 0xf4dac623;
  uVar63 = 0x61707865;
  uVar58 = 0xbbe22926;
  uVar61 = 0x3320646e;
  uVar59 = 0x79622d32;
  local_412c = 0;
  uVar60 = 0x4bee3988;
  uVar64 = 0x93ad20e9;
  uVar46 = 0x1238e50e;
  uVar84 = 0xc25665ba;
  uVar93 = 0x754a8186;
  uVar70 = 0x14a;
  uVar73 = 0xd29e4165;
  uVar76 = 0xb99ef3a0;
  iVar45 = 10;
  uVar55 = 0x6b206574;
  uVar81 = uVar58;
  uVar44 = uVar46;
  uVar78 = uVar84;
  uVar79 = uVar60;
  uVar56 = uVar92;
  uVar80 = uVar93;
  uVar57 = uVar64;
  uVar82 = uVar62;
  do {
    uVar65 = uVar65 ^ uVar63 + uVar81;
    uVar73 = uVar73 ^ uVar59 + uVar44;
    uVar76 = uVar76 ^ uVar61 + uVar79;
    uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
    uVar70 = uVar70 ^ uVar55 + uVar57;
    uVar4 = uVar73 >> 0x10 | uVar73 << 0x10;
    uVar5 = uVar76 >> 0x10 | uVar76 << 0x10;
    uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
    uVar78 = uVar3 + uVar78;
    iVar45 = iVar45 + -1;
    uVar80 = uVar4 + uVar80;
    uVar56 = uVar5 + uVar56;
    uVar65 = uVar78 ^ uVar81;
    uVar73 = uVar80 ^ uVar44;
    uVar82 = uVar70 + uVar82;
    uVar76 = uVar56 ^ uVar79;
    uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
    uVar65 = uVar82 ^ uVar57;
    uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
    uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
    uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
    uVar63 = uVar6 + uVar63 + uVar81;
    uVar61 = uVar76 + uVar61 + uVar79;
    uVar59 = uVar73 + uVar59 + uVar44;
    uVar55 = uVar65 + uVar55 + uVar57;
    uVar3 = uVar63 ^ uVar3;
    uVar5 = uVar61 ^ uVar5;
    uVar4 = uVar59 ^ uVar4;
    uVar44 = uVar3 >> 0x18 | uVar3 << 8;
    uVar70 = uVar55 ^ uVar70;
    uVar79 = uVar5 >> 0x18 | uVar5 << 8;
    uVar57 = uVar4 >> 0x18 | uVar4 << 8;
    uVar70 = uVar70 >> 0x18 | uVar70 << 8;
    uVar78 = uVar44 + uVar78;
    uVar56 = uVar79 + uVar56;
    uVar80 = uVar57 + uVar80;
    uVar6 = uVar78 ^ uVar6;
    uVar82 = uVar70 + uVar82;
    uVar76 = uVar56 ^ uVar76;
    uVar73 = uVar80 ^ uVar73;
    uVar65 = uVar82 ^ uVar65;
    uVar76 = uVar76 >> 0x19 | uVar76 << 7;
    uVar73 = uVar73 >> 0x19 | uVar73 << 7;
    uVar65 = uVar65 >> 0x19 | uVar65 << 7;
    uVar81 = uVar6 >> 0x19 | uVar6 << 7;
    uVar63 = uVar76 + uVar63;
    uVar61 = uVar73 + uVar61;
    uVar59 = uVar65 + uVar59;
    uVar55 = uVar55 + uVar81;
    uVar70 = uVar70 ^ uVar63;
    uVar44 = uVar61 ^ uVar44;
    uVar79 = uVar59 ^ uVar79;
    uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
    uVar57 = uVar55 ^ uVar57;
    uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
    uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
    uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
    uVar80 = uVar70 + uVar80;
    uVar82 = uVar44 + uVar82;
    uVar78 = uVar79 + uVar78;
    uVar76 = uVar80 ^ uVar76;
    uVar73 = uVar82 ^ uVar73;
    uVar65 = uVar78 ^ uVar65;
    uVar56 = uVar57 + uVar56;
    uVar3 = uVar76 >> 0x14 | uVar76 << 0xc;
    uVar5 = uVar73 >> 0x14 | uVar73 << 0xc;
    uVar81 = uVar56 ^ uVar81;
    uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
    uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
    uVar63 = uVar3 + uVar63;
    uVar61 = uVar5 + uVar61;
    uVar59 = uVar4 + uVar59;
    uVar55 = uVar81 + uVar55;
    uVar70 = uVar63 ^ uVar70;
    uVar44 = uVar61 ^ uVar44;
    uVar79 = uVar59 ^ uVar79;
    uVar70 = uVar70 >> 0x18 | uVar70 << 8;
    uVar57 = uVar55 ^ uVar57;
    uVar65 = uVar44 >> 0x18 | uVar44 << 8;
    uVar76 = uVar79 >> 0x18 | uVar79 << 8;
    uVar73 = uVar57 >> 0x18 | uVar57 << 8;
    uVar80 = uVar70 + uVar80;
    uVar82 = uVar65 + uVar82;
    uVar78 = uVar76 + uVar78;
    uVar3 = uVar80 ^ uVar3;
    uVar5 = uVar82 ^ uVar5;
    uVar56 = uVar73 + uVar56;
    uVar4 = uVar78 ^ uVar4;
    uVar44 = uVar5 >> 0x19 | uVar5 << 7;
    uVar81 = uVar56 ^ uVar81;
    uVar79 = uVar3 >> 0x19 | uVar3 << 7;
    uVar57 = uVar4 >> 0x19 | uVar4 << 7;
    uVar81 = uVar81 >> 0x19 | uVar81 << 7;
  } while (iVar45 != 0);
  uVar80 = uVar63 + 0x61707865 ^ 0x9e;
  uVar86 = *(ulong *)(param_1 + 8);
  pbVar87 = *(byte **)(param_1 + 0x10);
  local_4130 = CONCAT31((int3)(uVar63 + 0x61707865 >> 8),(char)uVar80) ^ 0xd8a33900;
  if ((*param_1 & 1) == 0) {
    pbVar87 = param_1 + 1;
    uVar86 = (ulong)(*param_1 >> 1);
  }
  sVar47 = strlen((char *)&local_4130);
  if (sVar47 != 0) {
    if ((long)sVar47 <= (long)uVar86) {
      pbVar48 = pbVar87;
      uVar66 = uVar86;
      do {
        pbVar48 = memchr(pbVar48,uVar80 & 0xff,(uVar66 - sVar47) + 1);
        if (pbVar48 == (byte *)0x0) break;
        iVar45 = memcmp(pbVar48,&local_4130,sVar47);
        if (iVar45 == 0) {
          uVar88 = 0;
          if ((pbVar48 == pbVar87 + uVar86) ||
             (uVar66 = (long)pbVar48 - (long)pbVar87, uVar66 == 0xffffffffffffffff))
          goto LAB_003d3fcc;
          goto LAB_003d0e28;
        }
        pbVar48 = pbVar48 + 1;
        uVar66 = (long)(pbVar87 + uVar86) - (long)pbVar48;
      } while ((long)sVar47 <= (long)uVar66);
    }
    uVar88 = 0;
LAB_003d3fcc:
    if (*(long *)(lVar7 + 0x28) == local_98) {
      return uVar88;
    }
    goto LAB_003d43e0;
  }
  uVar66 = 0;
LAB_003d0e28:
  if (uVar66 <= uVar86) {
    uVar86 = uVar66;
  }
  if (uVar86 < 0xfffffffffffffff8) {
    if (uVar86 < 0x17) {
      pvVar91 = (void *)((ulong)&local_4210 | 1);
      local_4210 = CONCAT71(local_4210._1_7_,(char)((int)uVar86 << 1));
      if (uVar86 != 0) goto LAB_003d0e84;
    }
    else {
      uVar67 = 0x19;
      if ((uVar86 | 7) != 0x17) {
        uVar67 = (uVar86 | 7) + 1;
      }
      pvVar91 = (void *)FUN_00860984(uVar67);
      local_4210 = uVar67 | 1;
      local_4208 = uVar86;
      local_4200 = pvVar91;
LAB_003d0e84:
      memmove(pvVar91,pbVar87,uVar86);
    }
    *(undefined1 *)((long)pvVar91 + uVar86) = 0;
    uVar66 = uVar66 + 4;
    bVar83 = *param_1;
    uVar86 = (ulong)(bVar83 >> 1);
    if ((bVar83 & 1) != 0) {
      uVar86 = *(ulong *)(param_1 + 8);
    }
    uVar67 = uVar86 - uVar66;
    if (uVar86 < uVar66) goto LAB_003d4124;
    pbVar87 = param_1 + 1;
    if ((bVar83 & 1) != 0) {
      pbVar87 = *(byte **)(param_1 + 0x10);
    }
    if (0xfffffffffffffff7 < uVar67) goto LAB_003d4140;
    if (uVar67 < 0x17) {
      pbVar48 = (byte *)((ulong)&local_4230 | 1);
      local_4230 = CONCAT71(local_4230._1_7_,(char)((int)uVar67 << 1));
      if (uVar86 != uVar66) goto LAB_003d0f20;
    }
    else {
      uVar86 = 0x19;
      if ((uVar67 | 7) != 0x17) {
        uVar86 = (uVar67 | 7) + 1;
      }
                    /* try { // try from 003d0f04 to 003d0f0b has its CatchHandler @ 003d4344 */
      pbVar48 = (byte *)FUN_00860984(uVar86);
      local_4230 = uVar86 | 1;
      uStack_4228 = uVar67;
      local_4220 = pbVar48;
LAB_003d0f20:
      memmove(pbVar48,pbVar87 + uVar66,uVar67);
    }
    pbVar48[uVar67] = 0;
    if ((local_4210 & 1) == 0) {
      uVar86 = local_4210 >> 1 & 0x7f;
      pvVar91 = (void *)((long)&local_4210 + 1);
    }
    else {
      uVar86 = local_4208;
      pvVar91 = local_4200;
    }
    if (1 < (long)uVar86) {
      pvVar89 = pvVar91;
      uVar66 = uVar86;
      do {
        psVar49 = memchr(pvVar89,0xd,uVar66 - 1);
        if (psVar49 == (short *)0x0) break;
        if (*psVar49 == 0xa0d) {
          if (psVar49 != (short *)((long)pvVar91 + uVar86)) {
            uVar66 = (long)psVar49 - (long)pvVar91;
            goto LAB_003d0fcc;
          }
          break;
        }
        pvVar89 = (void *)((long)psVar49 + 1);
        uVar66 = (long)((long)pvVar91 + uVar86) - (long)pvVar89;
      } while (1 < (long)uVar66);
    }
    uVar66 = 0xffffffffffffffff;
LAB_003d0fcc:
    if (uVar66 <= uVar86) {
      uVar86 = uVar66;
    }
    if (0xfffffffffffffff7 < uVar86) goto LAB_003d415c;
    if (uVar86 < 0x17) {
      pvVar89 = (void *)((ulong)&local_4248 | 1);
      local_4248 = CONCAT71(local_4248._1_7_,(char)((int)uVar86 << 1));
      if (uVar86 != 0) goto LAB_003d1028;
    }
    else {
      uVar67 = 0x19;
      if ((uVar86 | 7) != 0x17) {
        uVar67 = (uVar86 | 7) + 1;
      }
                    /* try { // try from 003d100c to 003d1013 has its CatchHandler @ 003d42f8 */
      pvVar89 = (void *)FUN_00860984(uVar67);
      local_4248 = uVar67 | 1;
      local_4240 = uVar86;
      local_4238 = pvVar89;
LAB_003d1028:
      memmove(pvVar89,pvVar91,uVar86);
    }
    uVar65 = 0;
    uVar70 = 0x14b;
    uVar76 = 0x272c7f0;
    uVar73 = 0x59bc0a32;
    iVar45 = 10;
    uVar63 = 0x61707865;
    uVar61 = 0x3320646e;
    uVar59 = 0x79622d32;
    uVar55 = 0x6b206574;
    *(undefined1 *)((long)pvVar89 + uVar86) = 0;
    uVar81 = uVar58;
    uVar78 = uVar84;
    uVar79 = uVar60;
    uVar44 = uVar46;
    uVar57 = uVar64;
    uVar82 = uVar62;
    uVar56 = uVar92;
    uVar80 = uVar93;
    do {
      uVar65 = uVar65 ^ uVar63 + uVar81;
      uVar73 = uVar73 ^ uVar61 + uVar79;
      uVar76 = uVar76 ^ uVar59 + uVar44;
      uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
      uVar70 = uVar70 ^ uVar55 + uVar57;
      uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
      uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar78 = uVar3 + uVar78;
      iVar45 = iVar45 + -1;
      uVar56 = uVar5 + uVar56;
      uVar80 = uVar4 + uVar80;
      uVar65 = uVar78 ^ uVar81;
      uVar82 = uVar70 + uVar82;
      uVar73 = uVar56 ^ uVar79;
      uVar76 = uVar80 ^ uVar44;
      uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar65 = uVar82 ^ uVar57;
      uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar63 = uVar6 + uVar63 + uVar81;
      uVar61 = uVar73 + uVar61 + uVar79;
      uVar59 = uVar76 + uVar59 + uVar44;
      uVar55 = uVar65 + uVar55 + uVar57;
      uVar3 = uVar63 ^ uVar3;
      uVar5 = uVar61 ^ uVar5;
      uVar4 = uVar59 ^ uVar4;
      uVar44 = uVar3 >> 0x18 | uVar3 << 8;
      uVar70 = uVar55 ^ uVar70;
      uVar79 = uVar5 >> 0x18 | uVar5 << 8;
      uVar57 = uVar4 >> 0x18 | uVar4 << 8;
      uVar70 = uVar70 >> 0x18 | uVar70 << 8;
      uVar78 = uVar44 + uVar78;
      uVar56 = uVar79 + uVar56;
      uVar80 = uVar57 + uVar80;
      uVar6 = uVar78 ^ uVar6;
      uVar82 = uVar70 + uVar82;
      uVar73 = uVar56 ^ uVar73;
      uVar76 = uVar80 ^ uVar76;
      uVar65 = uVar82 ^ uVar65;
      uVar73 = uVar73 >> 0x19 | uVar73 << 7;
      uVar76 = uVar76 >> 0x19 | uVar76 << 7;
      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
      uVar81 = uVar6 >> 0x19 | uVar6 << 7;
      uVar63 = uVar73 + uVar63;
      uVar61 = uVar76 + uVar61;
      uVar59 = uVar65 + uVar59;
      uVar55 = uVar55 + uVar81;
      uVar70 = uVar70 ^ uVar63;
      uVar44 = uVar61 ^ uVar44;
      uVar79 = uVar59 ^ uVar79;
      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
      uVar57 = uVar55 ^ uVar57;
      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
      uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
      uVar80 = uVar70 + uVar80;
      uVar82 = uVar44 + uVar82;
      uVar78 = uVar79 + uVar78;
      uVar73 = uVar80 ^ uVar73;
      uVar76 = uVar82 ^ uVar76;
      uVar65 = uVar78 ^ uVar65;
      uVar56 = uVar57 + uVar56;
      uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
      uVar5 = uVar76 >> 0x14 | uVar76 << 0xc;
      uVar81 = uVar56 ^ uVar81;
      uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
      uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
      uVar63 = uVar3 + uVar63;
      uVar61 = uVar5 + uVar61;
      uVar59 = uVar4 + uVar59;
      uVar55 = uVar81 + uVar55;
      uVar70 = uVar63 ^ uVar70;
      uVar44 = uVar61 ^ uVar44;
      uVar79 = uVar59 ^ uVar79;
      uVar70 = uVar70 >> 0x18 | uVar70 << 8;
      uVar57 = uVar55 ^ uVar57;
      uVar65 = uVar44 >> 0x18 | uVar44 << 8;
      uVar73 = uVar79 >> 0x18 | uVar79 << 8;
      uVar76 = uVar57 >> 0x18 | uVar57 << 8;
      uVar80 = uVar70 + uVar80;
      uVar82 = uVar65 + uVar82;
      uVar78 = uVar73 + uVar78;
      uVar3 = uVar80 ^ uVar3;
      uVar5 = uVar82 ^ uVar5;
      uVar56 = uVar76 + uVar56;
      uVar4 = uVar78 ^ uVar4;
      uVar44 = uVar5 >> 0x19 | uVar5 << 7;
      uVar81 = uVar56 ^ uVar81;
      uVar79 = uVar3 >> 0x19 | uVar3 << 7;
      uVar57 = uVar4 >> 0x19 | uVar4 << 7;
      uVar81 = uVar81 >> 0x19 | uVar81 << 7;
    } while (iVar45 != 0);
    iVar45 = uVar63 + 0x61707865;
    auVar97._4_4_ = iVar45;
    auVar97._0_4_ = iVar45;
    auVar97._8_4_ = iVar45;
    auVar97._12_4_ = iVar45;
    auVar97 = NEON_ushl(auVar97,ZEXT816(0xffffffe8fffffff0),4);
    local_413c = (ushort)(byte)((char)uVar61 + 0x6eU ^ 1);
    local_4140 = CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar45)) ^ 0xb8195cfc;
    sVar47 = strlen((char *)&local_4140);
    bVar83 = (byte)local_4248 & 1;
    uVar86 = (ulong)((byte)local_4248 >> 1);
    if ((local_4248 & 1) != 0) {
      uVar86 = local_4240;
    }
    if (sVar47 == 0xffffffffffffffff) goto LAB_003d4178;
    uVar67 = uVar86;
    if (4 < uVar86) {
      uVar67 = 5;
    }
    pvVar91 = local_4238;
    if ((local_4248 & 1) == 0) {
      pvVar91 = (void *)((long)&local_4248 + 1);
    }
    sVar51 = sVar47;
    if (uVar67 <= sVar47) {
      sVar51 = uVar67;
    }
    iVar45 = memcmp(pvVar91,&local_4140,sVar51);
    uVar88 = 0;
    if (((uVar67 != sVar47) || (iVar45 != 0)) || (uVar86 == 0)) {
LAB_003d3f88:
      if (bVar83 != 0) {
        free(local_4238);
      }
      if ((local_4230 & 1) != 0) {
        free(local_4220);
      }
      if ((local_4210 & 1) != 0) {
        free(local_4200);
      }
      goto LAB_003d3fcc;
    }
    pvVar89 = memchr(pvVar91,0x20,uVar86);
    uVar88 = 0;
    if ((pvVar89 == (void *)0x0) || ((long)pvVar89 - (long)pvVar91 == -1)) goto LAB_003d3f88;
    uVar67 = ((long)pvVar89 - (long)pvVar91) + 1;
    iVar45 = atoi((char *)(uVar67 + (long)pvVar91));
    *(int *)(param_3 + 4) = iVar45;
    if ((uVar86 < uVar67 || uVar86 - uVar67 == 0) ||
       ((pvVar89 = memchr((void *)((long)pvVar91 + uVar67),0x20,uVar86 - uVar67),
        pvVar89 == (void *)0x0 ||
        (uVar67 = (long)pvVar89 - (long)pvVar91, uVar67 == 0xffffffffffffffff)))) {
      uStack_4090 = 0;
      local_4098 = 0;
      local_4088 = (byte *)0x0;
      bVar83 = *(byte *)(param_3 + 8);
joined_r0x003d13a8:
      if ((bVar83 & 1) != 0) {
        free(*(void **)(param_3 + 0x18));
      }
      lVar68 = *(long *)(param_3 + 0x38);
      lVar85 = *(long *)(param_3 + 0x40);
      *(ulong *)(param_3 + 0x10) = uStack_4090;
      *(ulong *)(param_3 + 8) = local_4098;
      *(byte **)(param_3 + 0x18) = local_4088;
      for (; lVar68 != lVar85; lVar85 = lVar85 + -0x30) {
        if ((*(byte *)(lVar85 + -0x18) & 1) == 0) {
          bVar83 = *(byte *)(lVar85 + -0x30);
        }
        else {
          free(*(void **)(lVar85 + -8));
          bVar83 = *(byte *)(lVar85 + -0x30);
        }
        if ((bVar83 & 1) != 0) {
          free(*(void **)(lVar85 + -0x20));
        }
      }
      *(long *)(param_3 + 0x40) = lVar68;
      if (uVar66 == 0xffffffffffffffff) {
        uVar66 = (ulong)((byte)local_4210 >> 1);
        if ((local_4210 & 1) != 0) {
          uVar66 = local_4208;
        }
        bVar42 = (local_4210 & 1) == 0;
        uVar86 = (ulong)((byte)local_4210 >> 1);
        if (!bVar42) {
          uVar86 = local_4208;
        }
        if (uVar66 < uVar86) goto LAB_003d141c;
LAB_003d2f98:
        bVar41 = false;
        bVar43 = false;
        local_43b0 = 0xffffffffffffffff;
      }
      else {
        uVar66 = uVar66 + 2;
        bVar42 = (local_4210 & 1) == 0;
        uVar86 = (ulong)((byte)local_4210 >> 1);
        if (!bVar42) {
          uVar86 = local_4208;
        }
        if (uVar86 <= uVar66) goto LAB_003d2f98;
LAB_003d141c:
        pbVar87 = (byte *)((ulong)&local_4098 | 1);
        pbVar71 = (byte *)((ulong)&local_4260 | 1);
        bVar43 = false;
        pbVar48 = (byte *)((ulong)&local_4170 | 1);
        bVar41 = false;
        local_43b0 = 0xffffffffffffffff;
        do {
          uVar67 = uVar86 - uVar66;
          pvVar91 = (void *)((ulong)&local_4210 | 1);
          if (!bVar42) {
            pvVar91 = local_4200;
          }
          if (1 < (long)uVar67) {
            pvVar89 = (void *)((long)pvVar91 + uVar66);
            lVar68 = uVar86 - uVar66;
            while( true ) {
              psVar49 = memchr(pvVar89,0xd,lVar68 - 1);
              if (psVar49 == (short *)0x0) break;
              if (*psVar49 == 0xa0d) {
                if (psVar49 != (short *)((long)pvVar91 + uVar86)) {
                  uVar90 = (long)psVar49 - (long)pvVar91;
                  if (uVar90 != 0xffffffffffffffff) {
                    if (uVar90 - uVar66 <= uVar67) {
                      uVar67 = uVar90 - uVar66;
                    }
                    uVar86 = uVar90;
                  }
                }
                break;
              }
              pvVar89 = (void *)((long)psVar49 + 1);
              lVar68 = (long)((long)pvVar91 + uVar86) - (long)pvVar89;
              if (lVar68 < 2) break;
            }
          }
          if (0xfffffffffffffff7 < uVar67) {
            if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d40ac to 003d40b3 has its CatchHandler @ 003d4354 */
            FUN_001f3b50(&local_4098);
LAB_003d40b4:
            if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d40c8 to 003d40eb has its CatchHandler @ 003d430c */
            FUN_00267f60(&local_4260);
LAB_003d40d0:
            if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
            FUN_001f3b50(&local_4260);
LAB_003d40ec:
            if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d4100 to 003d4107 has its CatchHandler @ 003d42e8 */
            FUN_001f3b50(&local_41f0);
            goto LAB_003d4108;
          }
          if (uVar67 < 0x17) {
            local_4098 = CONCAT71(local_4098._1_7_,(char)((int)uVar67 << 1));
            pbVar50 = pbVar87;
            if (uVar67 != 0) goto LAB_003d15f4;
          }
          else {
            uVar90 = 0x19;
            if ((uVar67 | 7) != 0x17) {
              uVar90 = (uVar67 | 7) + 1;
            }
                    /* try { // try from 003d15d8 to 003d15df has its CatchHandler @ 003d4308 */
            pbVar50 = (byte *)FUN_00860984(uVar90);
            local_4098 = uVar90 | 1;
            uStack_4090 = uVar67;
            local_4088 = pbVar50;
LAB_003d15f4:
            memmove(pbVar50,(void *)((long)pvVar91 + uVar66),uVar67);
          }
          pbVar50[uVar67] = 0;
          bVar83 = (byte)local_4098 & 1;
          uVar66 = (ulong)((byte)local_4098 >> 1);
          if ((local_4098 & 1) != 0) {
            uVar66 = uStack_4090;
          }
          if (uVar66 != 0) {
            pbVar50 = pbVar87;
            if ((local_4098 & 1) != 0) {
              pbVar50 = local_4088;
            }
            pvVar91 = memchr(pbVar50,0x3a,uVar66);
            if ((pvVar91 != (void *)0x0) &&
               (uVar67 = (long)pvVar91 - (long)pbVar50, uVar67 != 0xffffffffffffffff)) {
              if (uVar67 <= uVar66) {
                uVar66 = uVar67;
              }
              if (0xfffffffffffffff7 < uVar66) goto LAB_003d40ec;
              if (uVar66 < 0x17) {
                local_41f0 = (byte *)CONCAT71(local_41f0._1_7_,(char)((int)uVar66 << 1));
                pbVar53 = (byte *)((ulong)&local_41f0 | 1);
                if (uVar67 != 0) goto LAB_003d16ac;
              }
              else {
                uVar90 = 0x19;
                if ((uVar66 | 7) != 0x17) {
                  uVar90 = (uVar66 | 7) + 1;
                }
                    /* try { // try from 003d168c to 003d1693 has its CatchHandler @ 003d42bc */
                pbVar53 = (byte *)FUN_00860984(uVar90);
                local_41f0 = (byte *)(uVar90 | 1);
                uStack_41e8 = uVar66;
                local_41e0 = pbVar53;
LAB_003d16ac:
                memmove(pbVar53,pbVar50,uVar66);
              }
              uVar90 = uVar67 + 1;
              pbVar53[uVar66] = 0;
              uVar66 = local_4098 >> 1 & 0x7f;
              if ((local_4098 & 1) != 0) {
                uVar66 = uStack_4090;
              }
              if (uVar90 < uVar66) {
                uVar67 = uVar66 - 1;
                pbVar50 = pbVar87;
                if ((local_4098 & 1) != 0) {
                  pbVar50 = local_4088;
                }
                do {
                  if ((pbVar50[uVar90] != 0x20) && (pbVar50[uVar90] != 9)) {
                    uVar67 = uVar90 - 1;
                    goto LAB_003d1728;
                  }
                  uVar90 = uVar90 + 1;
                } while (uVar66 != uVar90);
                uVar90 = uVar66;
              }
LAB_003d1728:
              if (uVar66 <= uVar67) goto LAB_003d40b4;
              uVar67 = uVar66 - uVar90;
              pbVar50 = pbVar87;
              if ((local_4098 & 1) != 0) {
                pbVar50 = local_4088;
              }
              if (0xfffffffffffffff7 < uVar67) goto LAB_003d40d0;
              if (uVar67 < 0x17) {
                local_4260 = CONCAT71(local_4260._1_7_,(char)((int)uVar67 << 1));
                pbVar53 = pbVar71;
                if (uVar66 != uVar90) goto LAB_003d17b8;
                pbVar71[uVar67] = 0;
                if (((ulong)local_41f0 & 1) == 0) goto LAB_003d1774;
LAB_003d17d4:
                    /* try { // try from 003d17dc to 003d17e3 has its CatchHandler @ 003d4284 */
                FUN_0024a7cc(&local_4280,local_41e0,uStack_41e8);
              }
              else {
                uVar66 = 0x19;
                if ((uVar67 | 7) != 0x17) {
                  uVar66 = (uVar67 | 7) + 1;
                }
                    /* try { // try from 003d179c to 003d17a3 has its CatchHandler @ 003d42ac */
                pbVar53 = (byte *)FUN_00860984(uVar66);
                local_4260 = uVar66 | 1;
                uStack_4258 = uVar67;
                local_4250 = pbVar53;
LAB_003d17b8:
                memmove(pbVar53,pbVar50 + uVar90,uVar67);
                pbVar53[uVar67] = 0;
                if (((ulong)local_41f0 & 1) != 0) goto LAB_003d17d4;
LAB_003d1774:
                uStack_4278 = uStack_41e8;
                local_4280 = local_41f0;
                local_4270 = local_41e0;
              }
              uVar67 = uStack_4278;
              pbVar53 = local_4280;
              bVar83 = (byte)local_4280;
              pbVar50 = (byte *)((ulong)&local_4280 | 1);
              uVar66 = (ulong)((byte)local_4280 >> 1);
              if (((ulong)local_4280 & 1) != 0) {
                pbVar50 = local_4270;
                uVar66 = uStack_4278;
              }
              if (uVar66 != 0) {
                pbVar52 = pbVar50;
                if (7 < uVar66) {
                  if (uVar66 < 0x20) {
                    uVar74 = 0;
                  }
                  else {
                    uVar74 = uVar66 & 0xffffffffffffffe0;
                    pbVar52 = pbVar50 + 0x10;
                    uVar90 = uVar66 & 0xffffffffffffffe0;
                    do {
                      bVar2 = pbVar52[-0x10];
                      bVar10 = pbVar52[-0xf];
                      bVar11 = pbVar52[-0xe];
                      bVar12 = pbVar52[-0xd];
                      bVar13 = pbVar52[-0xc];
                      bVar14 = pbVar52[-0xb];
                      bVar15 = pbVar52[-10];
                      bVar16 = pbVar52[-9];
                      bVar17 = pbVar52[-8];
                      bVar18 = pbVar52[-7];
                      bVar19 = pbVar52[-6];
                      bVar20 = pbVar52[-5];
                      bVar21 = pbVar52[-4];
                      bVar22 = pbVar52[-3];
                      bVar23 = pbVar52[-2];
                      bVar24 = pbVar52[-1];
                      bVar25 = *pbVar52;
                      bVar26 = pbVar52[1];
                      bVar27 = pbVar52[2];
                      bVar28 = pbVar52[3];
                      bVar29 = pbVar52[4];
                      bVar30 = pbVar52[5];
                      bVar31 = pbVar52[6];
                      bVar32 = pbVar52[7];
                      bVar33 = pbVar52[8];
                      bVar34 = pbVar52[9];
                      bVar35 = pbVar52[10];
                      bVar36 = pbVar52[0xb];
                      bVar37 = pbVar52[0xc];
                      bVar38 = pbVar52[0xd];
                      bVar39 = pbVar52[0xe];
                      bVar40 = pbVar52[0xf];
                      uVar90 = uVar90 - 0x20;
                      pbVar52[-8] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) &
                                             ~-((byte)(bVar17 + 0xa5) < 0xe6);
                      pbVar52[-7] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) &
                                             ~-((byte)(bVar18 + 0xa5) < 0xe6);
                      pbVar52[-6] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) &
                                             ~-((byte)(bVar19 + 0xa5) < 0xe6);
                      pbVar52[-5] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) &
                                             ~-((byte)(bVar20 + 0xa5) < 0xe6);
                      pbVar52[-4] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) &
                                             ~-((byte)(bVar21 + 0xa5) < 0xe6);
                      pbVar52[-3] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) &
                                             ~-((byte)(bVar22 + 0xa5) < 0xe6);
                      pbVar52[-2] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) &
                                             ~-((byte)(bVar23 + 0xa5) < 0xe6);
                      pbVar52[-1] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) &
                                             ~-((byte)(bVar24 + 0xa5) < 0xe6);
                      pbVar52[-0x10] =
                           bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) & ~-((byte)(bVar2 + 0xa5) < 0xe6);
                      pbVar52[-0xf] =
                           bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
                      pbVar52[-0xe] =
                           bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
                      pbVar52[-0xd] =
                           bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
                      pbVar52[-0xc] =
                           bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
                      pbVar52[-0xb] =
                           bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
                      pbVar52[-10] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) &
                                              ~-((byte)(bVar15 + 0xa5) < 0xe6);
                      pbVar52[-9] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) &
                                             ~-((byte)(bVar16 + 0xa5) < 0xe6);
                      pbVar52[8] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) &
                                            ~-((byte)(bVar33 + 0xa5) < 0xe6);
                      pbVar52[9] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) &
                                            ~-((byte)(bVar34 + 0xa5) < 0xe6);
                      pbVar52[10] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) &
                                             ~-((byte)(bVar35 + 0xa5) < 0xe6);
                      pbVar52[0xb] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) &
                                              ~-((byte)(bVar36 + 0xa5) < 0xe6);
                      pbVar52[0xc] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) &
                                              ~-((byte)(bVar37 + 0xa5) < 0xe6);
                      pbVar52[0xd] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) &
                                              ~-((byte)(bVar38 + 0xa5) < 0xe6);
                      pbVar52[0xe] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) &
                                              ~-((byte)(bVar39 + 0xa5) < 0xe6);
                      pbVar52[0xf] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) &
                                              ~-((byte)(bVar40 + 0xa5) < 0xe6);
                      *pbVar52 = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) &
                                          ~-((byte)(bVar25 + 0xa5) < 0xe6);
                      pbVar52[1] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) &
                                            ~-((byte)(bVar26 + 0xa5) < 0xe6);
                      pbVar52[2] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) &
                                            ~-((byte)(bVar27 + 0xa5) < 0xe6);
                      pbVar52[3] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) &
                                            ~-((byte)(bVar28 + 0xa5) < 0xe6);
                      pbVar52[4] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) &
                                            ~-((byte)(bVar29 + 0xa5) < 0xe6);
                      pbVar52[5] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) &
                                            ~-((byte)(bVar30 + 0xa5) < 0xe6);
                      pbVar52[6] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) &
                                            ~-((byte)(bVar31 + 0xa5) < 0xe6);
                      pbVar52[7] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) &
                                            ~-((byte)(bVar32 + 0xa5) < 0xe6);
                      pbVar52 = pbVar52 + 0x20;
                    } while (uVar90 != 0);
                    if (uVar66 == uVar74) goto LAB_003d18e0;
                    if ((uVar66 & 0x18) == 0) {
                      pbVar52 = pbVar50 + uVar74;
                      goto LAB_003d18bc;
                    }
                  }
                  uVar90 = uVar66 & 0xfffffffffffffff8;
                  pbVar52 = pbVar50 + uVar90;
                  lVar68 = uVar74 - uVar90;
                  puVar75 = (ulong *)(pbVar50 + uVar74);
                  do {
                    uVar74 = *puVar75;
                    lVar68 = lVar68 + 8;
                    *puVar75 = uVar74 ^ (uVar74 ^ (uVar74 | 0x2020202020202020)) &
                                        ~CONCAT17(-((byte)((char)(uVar74 >> 0x38) + 0xa5U) < 0xe6),
                                                  CONCAT16(-((byte)((char)(uVar74 >> 0x30) + 0xa5U)
                                                            < 0xe6),CONCAT15(-((byte)((char)(uVar74 
                                                  >> 0x28) + 0xa5U) < 0xe6),
                                                  CONCAT14(-((byte)((char)(uVar74 >> 0x20) + 0xa5U)
                                                            < 0xe6),CONCAT13(-((byte)((char)(uVar74 
                                                  >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar74 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar74 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar74 + 0xa5U) < 0xe6))))))));
                    puVar75 = puVar75 + 1;
                  } while (lVar68 != 0);
                  if (uVar66 == uVar90) goto LAB_003d18e0;
                }
LAB_003d18bc:
                do {
                  bVar2 = *pbVar52;
                  if (0xffffffe5 < bVar2 - 0x5b) {
                    bVar2 = bVar2 | 0x20;
                  }
                  pbVar72 = pbVar52 + 1;
                  *pbVar52 = bVar2;
                  pbVar52 = pbVar72;
                } while (pbVar72 != pbVar50 + uVar66);
              }
LAB_003d18e0:
              uStack_4168 = uStack_4278;
              local_4170 = local_4280;
              uVar65 = 0;
              uVar70 = 0x100;
              uVar76 = 0x71dee1;
              local_4160 = local_4270;
              uVar73 = 0x51690eb1;
              iVar45 = 10;
              uVar63 = 0x61707865;
              uVar61 = 0x3320646e;
              uVar59 = 0x79622d32;
              uVar55 = 0x6b206574;
              local_4280 = (byte *)0x0;
              local_4270 = (byte *)0x0;
              uStack_4278 = 0;
              uVar82 = uVar62;
              uVar81 = uVar58;
              uVar78 = uVar84;
              uVar44 = uVar60;
              uVar79 = uVar46;
              uVar57 = uVar64;
              uVar56 = uVar92;
              uVar80 = uVar93;
              do {
                uVar65 = uVar65 ^ uVar63 + uVar81;
                uVar73 = uVar73 ^ uVar61 + uVar44;
                uVar76 = uVar76 ^ uVar59 + uVar79;
                uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                uVar70 = uVar70 ^ uVar55 + uVar57;
                uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                uVar78 = uVar3 + uVar78;
                iVar45 = iVar45 + -1;
                uVar56 = uVar5 + uVar56;
                uVar80 = uVar4 + uVar80;
                uVar65 = uVar78 ^ uVar81;
                uVar82 = uVar70 + uVar82;
                uVar73 = uVar56 ^ uVar44;
                uVar76 = uVar80 ^ uVar79;
                uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                uVar65 = uVar82 ^ uVar57;
                uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                uVar63 = uVar6 + uVar63 + uVar81;
                uVar61 = uVar73 + uVar61 + uVar44;
                uVar59 = uVar76 + uVar59 + uVar79;
                uVar55 = uVar65 + uVar55 + uVar57;
                uVar3 = uVar63 ^ uVar3;
                uVar5 = uVar61 ^ uVar5;
                uVar4 = uVar59 ^ uVar4;
                uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                uVar70 = uVar55 ^ uVar70;
                uVar79 = uVar5 >> 0x18 | uVar5 << 8;
                uVar57 = uVar4 >> 0x18 | uVar4 << 8;
                uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                uVar78 = uVar44 + uVar78;
                uVar56 = uVar79 + uVar56;
                uVar80 = uVar57 + uVar80;
                uVar6 = uVar78 ^ uVar6;
                uVar82 = uVar70 + uVar82;
                uVar73 = uVar56 ^ uVar73;
                uVar76 = uVar80 ^ uVar76;
                uVar65 = uVar82 ^ uVar65;
                uVar73 = uVar73 >> 0x19 | uVar73 << 7;
                uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                uVar81 = uVar6 >> 0x19 | uVar6 << 7;
                uVar63 = uVar73 + uVar63;
                uVar61 = uVar76 + uVar61;
                uVar59 = uVar65 + uVar59;
                uVar55 = uVar55 + uVar81;
                uVar70 = uVar70 ^ uVar63;
                uVar44 = uVar61 ^ uVar44;
                uVar79 = uVar59 ^ uVar79;
                uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                uVar57 = uVar55 ^ uVar57;
                uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
                uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                uVar80 = uVar70 + uVar80;
                uVar82 = uVar44 + uVar82;
                uVar78 = uVar79 + uVar78;
                uVar73 = uVar80 ^ uVar73;
                uVar76 = uVar82 ^ uVar76;
                uVar65 = uVar78 ^ uVar65;
                uVar56 = uVar57 + uVar56;
                uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
                uVar81 = uVar56 ^ uVar81;
                uVar5 = uVar76 >> 0x14 | uVar76 << 0xc;
                uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
                uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                uVar63 = uVar3 + uVar63;
                uVar61 = uVar5 + uVar61;
                uVar59 = uVar4 + uVar59;
                uVar55 = uVar81 + uVar55;
                uVar70 = uVar63 ^ uVar70;
                uVar44 = uVar61 ^ uVar44;
                uVar79 = uVar59 ^ uVar79;
                uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                uVar57 = uVar55 ^ uVar57;
                uVar65 = uVar44 >> 0x18 | uVar44 << 8;
                uVar73 = uVar79 >> 0x18 | uVar79 << 8;
                uVar76 = uVar57 >> 0x18 | uVar57 << 8;
                uVar80 = uVar70 + uVar80;
                uVar82 = uVar65 + uVar82;
                uVar78 = uVar73 + uVar78;
                uVar3 = uVar80 ^ uVar3;
                uVar56 = uVar76 + uVar56;
                uVar5 = uVar82 ^ uVar5;
                uVar4 = uVar78 ^ uVar4;
                uVar44 = uVar3 >> 0x19 | uVar3 << 7;
                uVar81 = uVar56 ^ uVar81;
                uVar79 = uVar5 >> 0x19 | uVar5 << 7;
                uVar57 = uVar4 >> 0x19 | uVar4 << 7;
                uVar81 = uVar81 >> 0x19 | uVar81 << 7;
              } while (iVar45 != 0);
              iVar45 = uVar61 + 0x3320646e;
              iVar1 = uVar55 + 0x6b206574;
              local_40d0 = CONCAT17((char)((uint)iVar45 >> 0x18),
                                    CONCAT16((char)((uint)iVar45 >> 0x10),
                                             CONCAT15((char)((uint)iVar45 >> 8),
                                                      CONCAT14((char)iVar45,uVar63 + 0x61707865))))
                           ^ 0xed5108b9da59e504;
              uStack_40c8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                     CONCAT16((char)((uint)iVar1 >> 0x10),
                                              CONCAT15((char)((uint)iVar1 >> 8),
                                                       CONCAT14((char)iVar1,uVar59 + 0x79622d32))))
                            ^ 0x7d062fb8201d5337;
              local_40c0 = (ushort)(byte)((char)uVar81 + 0x26U ^ 0x4f);
              sVar47 = (ulong)(bVar83 >> 1);
              if (((ulong)pbVar53 & 1) != 0) {
                sVar47 = uVar67;
              }
              sVar51 = strlen((char *)&local_40d0);
              if (sVar47 == sVar51) {
                pbVar50 = pbVar48;
                if (((ulong)pbVar53 & 1) != 0) {
                  pbVar50 = local_4160;
                }
                iVar45 = memcmp(pbVar50,&local_40d0,sVar47);
                if (iVar45 != 0) goto LAB_003d1ffc;
                if ((local_4260 & 1) == 0) {
                  uStack_42b8 = uStack_4258;
                  local_42c0 = local_4260;
                  local_42b0 = local_4250;
                }
                else {
                    /* try { // try from 003d1bcc to 003d1bd3 has its CatchHandler @ 003d4254 */
                  FUN_0024a7cc(&local_42c0,local_4250,uStack_4258);
                }
                pbVar53 = local_42b0;
                uStack_4298 = uStack_42b8;
                uVar67 = local_42c0;
                bVar83 = (byte)local_42c0;
                pbVar50 = (byte *)((ulong)&local_42c0 | 1);
                uVar66 = (ulong)((byte)local_42c0 >> 1);
                if ((local_42c0 & 1) != 0) {
                  pbVar50 = local_42b0;
                  uVar66 = uStack_42b8;
                }
                if (uVar66 != 0) {
                  pbVar52 = pbVar50;
                  if (7 < uVar66) {
                    if (uVar66 < 0x20) {
                      uVar74 = 0;
                    }
                    else {
                      uVar74 = uVar66 & 0xffffffffffffffe0;
                      pbVar52 = pbVar50 + 0x10;
                      uVar90 = uVar66 & 0xffffffffffffffe0;
                      do {
                        bVar2 = pbVar52[-0x10];
                        bVar10 = pbVar52[-0xf];
                        bVar11 = pbVar52[-0xe];
                        bVar12 = pbVar52[-0xd];
                        bVar13 = pbVar52[-0xc];
                        bVar14 = pbVar52[-0xb];
                        bVar15 = pbVar52[-10];
                        bVar16 = pbVar52[-9];
                        bVar17 = pbVar52[-8];
                        bVar18 = pbVar52[-7];
                        bVar19 = pbVar52[-6];
                        bVar20 = pbVar52[-5];
                        bVar21 = pbVar52[-4];
                        bVar22 = pbVar52[-3];
                        bVar23 = pbVar52[-2];
                        bVar24 = pbVar52[-1];
                        bVar25 = *pbVar52;
                        bVar26 = pbVar52[1];
                        bVar27 = pbVar52[2];
                        bVar28 = pbVar52[3];
                        bVar29 = pbVar52[4];
                        bVar30 = pbVar52[5];
                        bVar31 = pbVar52[6];
                        bVar32 = pbVar52[7];
                        bVar33 = pbVar52[8];
                        bVar34 = pbVar52[9];
                        bVar35 = pbVar52[10];
                        bVar36 = pbVar52[0xb];
                        bVar37 = pbVar52[0xc];
                        bVar38 = pbVar52[0xd];
                        bVar39 = pbVar52[0xe];
                        bVar40 = pbVar52[0xf];
                        uVar90 = uVar90 - 0x20;
                        pbVar52[-8] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) &
                                               ~-((byte)(bVar17 + 0xa5) < 0xe6);
                        pbVar52[-7] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) &
                                               ~-((byte)(bVar18 + 0xa5) < 0xe6);
                        pbVar52[-6] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) &
                                               ~-((byte)(bVar19 + 0xa5) < 0xe6);
                        pbVar52[-5] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) &
                                               ~-((byte)(bVar20 + 0xa5) < 0xe6);
                        pbVar52[-4] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) &
                                               ~-((byte)(bVar21 + 0xa5) < 0xe6);
                        pbVar52[-3] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) &
                                               ~-((byte)(bVar22 + 0xa5) < 0xe6);
                        pbVar52[-2] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) &
                                               ~-((byte)(bVar23 + 0xa5) < 0xe6);
                        pbVar52[-1] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) &
                                               ~-((byte)(bVar24 + 0xa5) < 0xe6);
                        pbVar52[-0x10] =
                             bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) & ~-((byte)(bVar2 + 0xa5) < 0xe6);
                        pbVar52[-0xf] =
                             bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) & ~-((byte)(bVar10 + 0xa5) < 0xe6);
                        pbVar52[-0xe] =
                             bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) & ~-((byte)(bVar11 + 0xa5) < 0xe6);
                        pbVar52[-0xd] =
                             bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) & ~-((byte)(bVar12 + 0xa5) < 0xe6);
                        pbVar52[-0xc] =
                             bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) & ~-((byte)(bVar13 + 0xa5) < 0xe6);
                        pbVar52[-0xb] =
                             bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) & ~-((byte)(bVar14 + 0xa5) < 0xe6);
                        pbVar52[-10] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) &
                                                ~-((byte)(bVar15 + 0xa5) < 0xe6);
                        pbVar52[-9] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) &
                                               ~-((byte)(bVar16 + 0xa5) < 0xe6);
                        pbVar52[8] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) &
                                              ~-((byte)(bVar33 + 0xa5) < 0xe6);
                        pbVar52[9] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) &
                                              ~-((byte)(bVar34 + 0xa5) < 0xe6);
                        pbVar52[10] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) &
                                               ~-((byte)(bVar35 + 0xa5) < 0xe6);
                        pbVar52[0xb] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) &
                                                ~-((byte)(bVar36 + 0xa5) < 0xe6);
                        pbVar52[0xc] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) &
                                                ~-((byte)(bVar37 + 0xa5) < 0xe6);
                        pbVar52[0xd] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) &
                                                ~-((byte)(bVar38 + 0xa5) < 0xe6);
                        pbVar52[0xe] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) &
                                                ~-((byte)(bVar39 + 0xa5) < 0xe6);
                        pbVar52[0xf] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) &
                                                ~-((byte)(bVar40 + 0xa5) < 0xe6);
                        *pbVar52 = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) &
                                            ~-((byte)(bVar25 + 0xa5) < 0xe6);
                        pbVar52[1] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) &
                                              ~-((byte)(bVar26 + 0xa5) < 0xe6);
                        pbVar52[2] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) &
                                              ~-((byte)(bVar27 + 0xa5) < 0xe6);
                        pbVar52[3] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) &
                                              ~-((byte)(bVar28 + 0xa5) < 0xe6);
                        pbVar52[4] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) &
                                              ~-((byte)(bVar29 + 0xa5) < 0xe6);
                        pbVar52[5] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) &
                                              ~-((byte)(bVar30 + 0xa5) < 0xe6);
                        pbVar52[6] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) &
                                              ~-((byte)(bVar31 + 0xa5) < 0xe6);
                        pbVar52[7] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) &
                                              ~-((byte)(bVar32 + 0xa5) < 0xe6);
                        pbVar52 = pbVar52 + 0x20;
                      } while (uVar90 != 0);
                      if (uVar66 == uVar74) goto LAB_003d1ccc;
                      if ((uVar66 & 0x18) == 0) {
                        pbVar52 = pbVar50 + uVar74;
                        goto LAB_003d1ca8;
                      }
                    }
                    uVar90 = uVar66 & 0xfffffffffffffff8;
                    pbVar52 = pbVar50 + uVar90;
                    lVar68 = uVar74 - uVar90;
                    puVar75 = (ulong *)(pbVar50 + uVar74);
                    do {
                      uVar74 = *puVar75;
                      lVar68 = lVar68 + 8;
                      *puVar75 = uVar74 ^ (uVar74 ^ (uVar74 | 0x2020202020202020)) &
                                          ~CONCAT17(-((byte)((char)(uVar74 >> 0x38) + 0xa5U) < 0xe6)
                                                    ,CONCAT16(-((byte)((char)(uVar74 >> 0x30) +
                                                                      0xa5U) < 0xe6),
                                                              CONCAT15(-((byte)((char)(uVar74 >>
                                                                                      0x28) + 0xa5U)
                                                                        < 0xe6),CONCAT14(-((byte)((
                                                  char)(uVar74 >> 0x20) + 0xa5U) < 0xe6),
                                                  CONCAT13(-((byte)((char)(uVar74 >> 0x18) + 0xa5U)
                                                            < 0xe6),CONCAT12(-((byte)((char)(uVar74 
                                                  >> 0x10) + 0xa5U) < 0xe6),
                                                  CONCAT11(-((byte)((char)(uVar74 >> 8) + 0xa5U) <
                                                            0xe6),-((byte)((char)uVar74 + 0xa5U) <
                                                                   0xe6))))))));
                      puVar75 = puVar75 + 1;
                    } while (lVar68 != 0);
                    if (uVar66 == uVar90) goto LAB_003d1ccc;
                  }
LAB_003d1ca8:
                  do {
                    bVar2 = *pbVar52;
                    if (0xffffffe5 < bVar2 - 0x5b) {
                      bVar2 = bVar2 | 0x20;
                    }
                    pbVar72 = pbVar52 + 1;
                    *pbVar52 = bVar2;
                    pbVar52 = pbVar72;
                  } while (pbVar72 != pbVar50 + uVar66);
                }
LAB_003d1ccc:
                uVar65 = 0;
                uVar70 = 0x14c;
                uVar76 = 0xc6720ba1;
                uVar73 = 0x515550ba;
                local_4290 = local_42b0;
                iVar45 = 10;
                uVar55 = 0x61707865;
                uVar63 = 0x3320646e;
                uVar61 = 0x79622d32;
                uVar59 = 0x6b206574;
                uStack_42b8 = 0;
                local_42b0 = (byte *)0x0;
                local_42a0 = local_42c0;
                local_42c0 = 0;
                uVar82 = uVar62;
                uVar81 = uVar58;
                uVar78 = uVar84;
                uVar44 = uVar60;
                uVar79 = uVar46;
                uVar57 = uVar64;
                uVar56 = uVar92;
                uVar80 = uVar93;
                do {
                  uVar65 = uVar65 ^ uVar55 + uVar81;
                  uVar73 = uVar73 ^ uVar63 + uVar44;
                  uVar76 = uVar76 ^ uVar61 + uVar79;
                  uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                  uVar70 = uVar70 ^ uVar59 + uVar57;
                  uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                  uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                  uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                  uVar78 = uVar3 + uVar78;
                  iVar45 = iVar45 + -1;
                  uVar56 = uVar5 + uVar56;
                  uVar80 = uVar4 + uVar80;
                  uVar65 = uVar78 ^ uVar81;
                  uVar73 = uVar56 ^ uVar44;
                  uVar76 = uVar80 ^ uVar79;
                  uVar82 = uVar70 + uVar82;
                  uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                  uVar65 = uVar82 ^ uVar57;
                  uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                  uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar55 = uVar6 + uVar55 + uVar81;
                  uVar63 = uVar73 + uVar63 + uVar44;
                  uVar61 = uVar76 + uVar61 + uVar79;
                  uVar59 = uVar65 + uVar59 + uVar57;
                  uVar3 = uVar55 ^ uVar3;
                  uVar5 = uVar63 ^ uVar5;
                  uVar4 = uVar61 ^ uVar4;
                  uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                  uVar70 = uVar59 ^ uVar70;
                  uVar79 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar57 = uVar4 >> 0x18 | uVar4 << 8;
                  uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                  uVar78 = uVar44 + uVar78;
                  uVar56 = uVar79 + uVar56;
                  uVar80 = uVar57 + uVar80;
                  uVar6 = uVar78 ^ uVar6;
                  uVar73 = uVar56 ^ uVar73;
                  uVar76 = uVar80 ^ uVar76;
                  uVar82 = uVar70 + uVar82;
                  uVar73 = uVar73 >> 0x19 | uVar73 << 7;
                  uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                  uVar65 = uVar82 ^ uVar65;
                  uVar81 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                  uVar55 = uVar73 + uVar55;
                  uVar63 = uVar76 + uVar63;
                  uVar61 = uVar65 + uVar61;
                  uVar59 = uVar59 + uVar81;
                  uVar70 = uVar70 ^ uVar55;
                  uVar44 = uVar63 ^ uVar44;
                  uVar79 = uVar61 ^ uVar79;
                  uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                  uVar57 = uVar59 ^ uVar57;
                  uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
                  uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                  uVar80 = uVar70 + uVar80;
                  uVar82 = uVar44 + uVar82;
                  uVar78 = uVar79 + uVar78;
                  uVar73 = uVar80 ^ uVar73;
                  uVar76 = uVar82 ^ uVar76;
                  uVar56 = uVar57 + uVar56;
                  uVar65 = uVar78 ^ uVar65;
                  uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
                  uVar81 = uVar56 ^ uVar81;
                  uVar5 = uVar76 >> 0x14 | uVar76 << 0xc;
                  uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                  uVar55 = uVar3 + uVar55;
                  uVar63 = uVar5 + uVar63;
                  uVar61 = uVar4 + uVar61;
                  uVar59 = uVar81 + uVar59;
                  uVar70 = uVar55 ^ uVar70;
                  uVar44 = uVar63 ^ uVar44;
                  uVar79 = uVar61 ^ uVar79;
                  uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                  uVar57 = uVar59 ^ uVar57;
                  uVar65 = uVar44 >> 0x18 | uVar44 << 8;
                  uVar73 = uVar79 >> 0x18 | uVar79 << 8;
                  uVar76 = uVar57 >> 0x18 | uVar57 << 8;
                  uVar80 = uVar70 + uVar80;
                  uVar82 = uVar65 + uVar82;
                  uVar78 = uVar73 + uVar78;
                  uVar3 = uVar80 ^ uVar3;
                  uVar56 = uVar76 + uVar56;
                  uVar5 = uVar82 ^ uVar5;
                  uVar4 = uVar78 ^ uVar4;
                  uVar44 = uVar3 >> 0x19 | uVar3 << 7;
                  uVar81 = uVar56 ^ uVar81;
                  uVar79 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar57 = uVar4 >> 0x19 | uVar4 << 7;
                  uVar81 = uVar81 >> 0x19 | uVar81 << 7;
                } while (iVar45 != 0);
                uVar55 = uVar55 + 0x61707865;
                bVar42 = (uVar67 & 1) != 0;
                uVar88 = NEON_ushl(CONCAT44(uVar55,uVar55),0xffffffe8fffffff0,4);
                iVar45 = uVar63 + 0x3320646e;
                pbVar50 = (byte *)((ulong)&local_42a0 | 1);
                if (bVar42) {
                  pbVar50 = pbVar53;
                }
                uVar66 = (ulong)(bVar83 >> 1);
                if (bVar42) {
                  uVar66 = uStack_4298;
                }
                local_40e0[0] =
                     (ulong)(CONCAT16((char)((uint)iVar45 >> 0x10),
                                      CONCAT42(CONCAT13((char)((uint)iVar45 >> 8),
                                                        CONCAT12((char)iVar45,
                                                                 CONCAT11((char)((ulong)uVar88 >>
                                                                                0x20),(char)uVar88))
                                                       ),
                                               CONCAT11((char)(uVar55 >> 8),(char)(uVar55 ^ 0xa5))))
                            ^ 0xfba6c500) ^ 0x50a6f700000000;
                sVar47 = strlen((char *)local_40e0);
                if (sVar47 == 0) {
                  bVar42 = true;
                }
                else {
                  if ((long)sVar47 <= (long)uVar66) {
                    pbVar72 = pbVar50 + uVar66;
                    pbVar52 = pbVar50;
                    do {
                      pbVar52 = memchr(pbVar52,(uVar55 ^ 0xa5) & 0xff,(uVar66 - sVar47) + 1);
                      if (pbVar52 == (byte *)0x0) break;
                      iVar45 = memcmp(pbVar52,local_40e0,sVar47);
                      if (iVar45 == 0) {
                        if (pbVar52 != pbVar72) {
                          lVar68 = (long)pbVar52 - (long)pbVar50;
                          goto LAB_003d29c4;
                        }
                        break;
                      }
                      pbVar52 = pbVar52 + 1;
                      uVar66 = (long)pbVar72 - (long)pbVar52;
                    } while ((long)sVar47 <= (long)uVar66);
                  }
                  lVar68 = -1;
LAB_003d29c4:
                  bVar42 = lVar68 != -1;
                }
                if ((uVar67 & 1) != 0) {
                  free(pbVar53);
                }
                if ((local_42c0 & 1) != 0) {
                  free(local_42b0);
                }
                if (!bVar42) goto LAB_003d1ffc;
                bVar41 = true;
LAB_003d2eb8:
                puVar69 = *(undefined8 **)(param_3 + 0x40);
                if (puVar69 < *(undefined8 **)(param_3 + 0x48)) goto LAB_003d25a0;
LAB_003d2ec8:
                    /* try { // try from 003d2ec8 to 003d2ed7 has its CatchHandler @ 003d425c */
                puVar54 = (undefined8 *)
                          FUN_003dec24((long *)(param_3 + 0x38),&local_41f0,&local_4260);
              }
              else {
LAB_003d1ffc:
                pbVar50 = local_4170;
                uStack_40a2 = 0;
                uVar65 = 0;
                uVar70 = 0xff;
                uVar76 = 0x25fcb1c;
                uVar73 = 0x3ec8bd3e;
                iVar45 = 10;
                uVar63 = 0x61707865;
                uVar61 = 0x3320646e;
                uVar59 = 0x79622d32;
                uVar55 = 0x6b206574;
                uVar81 = uVar58;
                uVar78 = uVar84;
                uVar44 = uVar60;
                uVar79 = uVar46;
                uVar57 = uVar64;
                uVar82 = uVar62;
                uVar56 = uVar92;
                uVar80 = uVar93;
                do {
                  uVar65 = uVar65 ^ uVar63 + uVar81;
                  uVar73 = uVar73 ^ uVar61 + uVar44;
                  uVar76 = uVar76 ^ uVar59 + uVar79;
                  uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                  uVar70 = uVar70 ^ uVar55 + uVar57;
                  uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                  uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                  uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                  uVar78 = uVar3 + uVar78;
                  iVar45 = iVar45 + -1;
                  uVar56 = uVar5 + uVar56;
                  uVar80 = uVar4 + uVar80;
                  uVar65 = uVar78 ^ uVar81;
                  uVar73 = uVar56 ^ uVar44;
                  uVar82 = uVar70 + uVar82;
                  uVar76 = uVar80 ^ uVar79;
                  uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                  uVar65 = uVar82 ^ uVar57;
                  uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                  uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar63 = uVar6 + uVar63 + uVar81;
                  uVar61 = uVar73 + uVar61 + uVar44;
                  uVar59 = uVar76 + uVar59 + uVar79;
                  uVar55 = uVar65 + uVar55 + uVar57;
                  uVar3 = uVar63 ^ uVar3;
                  uVar5 = uVar61 ^ uVar5;
                  uVar4 = uVar59 ^ uVar4;
                  uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                  uVar70 = uVar55 ^ uVar70;
                  uVar79 = uVar5 >> 0x18 | uVar5 << 8;
                  uVar57 = uVar4 >> 0x18 | uVar4 << 8;
                  uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                  uVar78 = uVar44 + uVar78;
                  uVar56 = uVar79 + uVar56;
                  uVar80 = uVar57 + uVar80;
                  uVar6 = uVar78 ^ uVar6;
                  uVar73 = uVar56 ^ uVar73;
                  uVar82 = uVar70 + uVar82;
                  uVar76 = uVar80 ^ uVar76;
                  uVar73 = uVar73 >> 0x19 | uVar73 << 7;
                  uVar65 = uVar82 ^ uVar65;
                  uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                  uVar81 = uVar6 >> 0x19 | uVar6 << 7;
                  uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                  uVar63 = uVar73 + uVar63;
                  uVar61 = uVar76 + uVar61;
                  uVar59 = uVar65 + uVar59;
                  uVar55 = uVar55 + uVar81;
                  uVar70 = uVar70 ^ uVar63;
                  uVar44 = uVar61 ^ uVar44;
                  uVar79 = uVar59 ^ uVar79;
                  uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                  uVar57 = uVar55 ^ uVar57;
                  uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                  uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
                  uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                  uVar80 = uVar70 + uVar80;
                  uVar82 = uVar44 + uVar82;
                  uVar78 = uVar79 + uVar78;
                  uVar73 = uVar80 ^ uVar73;
                  uVar56 = uVar57 + uVar56;
                  uVar76 = uVar82 ^ uVar76;
                  uVar65 = uVar78 ^ uVar65;
                  uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
                  uVar81 = uVar56 ^ uVar81;
                  uVar5 = uVar76 >> 0x14 | uVar76 << 0xc;
                  uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
                  uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                  uVar63 = uVar3 + uVar63;
                  uVar61 = uVar5 + uVar61;
                  uVar59 = uVar4 + uVar59;
                  uVar55 = uVar81 + uVar55;
                  uVar70 = uVar63 ^ uVar70;
                  uVar44 = uVar61 ^ uVar44;
                  uVar79 = uVar59 ^ uVar79;
                  uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                  uVar57 = uVar55 ^ uVar57;
                  uVar65 = uVar44 >> 0x18 | uVar44 << 8;
                  uVar73 = uVar79 >> 0x18 | uVar79 << 8;
                  uVar76 = uVar57 >> 0x18 | uVar57 << 8;
                  uVar80 = uVar70 + uVar80;
                  uVar82 = uVar65 + uVar82;
                  uVar78 = uVar73 + uVar78;
                  uVar3 = uVar80 ^ uVar3;
                  uVar56 = uVar76 + uVar56;
                  uVar5 = uVar82 ^ uVar5;
                  uVar4 = uVar78 ^ uVar4;
                  uVar44 = uVar3 >> 0x19 | uVar3 << 7;
                  uVar81 = uVar56 ^ uVar81;
                  uVar79 = uVar5 >> 0x19 | uVar5 << 7;
                  uVar57 = uVar4 >> 0x19 | uVar4 << 7;
                  uVar81 = uVar81 >> 0x19 | uVar81 << 7;
                } while (iVar45 != 0);
                iVar45 = uVar59 + 0x79622d32;
                auVar94._4_4_ = iVar45;
                auVar94._0_4_ = iVar45;
                auVar94._8_4_ = iVar45;
                auVar94._12_4_ = iVar45;
                iVar1 = uVar61 + 0x3320646e;
                auVar97 = NEON_ushl(auVar94,ZEXT816(0xffffffe8fffffff0),4);
                local_40a4 = (byte)(uVar55 + 0x6574) ^ 0x6e;
                local_40a8 = CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar45)) ^ 0x30df228e;
                local_40b0 = CONCAT16((char)((uint)iVar1 >> 0x10),
                                      CONCAT15((char)((uint)iVar1 >> 8),
                                               CONCAT14((char)iVar1,uVar63 + 0x61707865))) ^
                             0xbb5accae68958;
                bStack_40a9 = (byte)((uint)iVar1 >> 0x18) ^ 0x31;
                local_40a3 = (byte)(uVar55 + 0x6574 >> 8) ^ 0x71;
                sVar47 = (ulong)local_4170 >> 1 & 0x7f;
                if (((ulong)local_4170 & 1) != 0) {
                  sVar47 = uStack_4168;
                }
                sVar51 = strlen((char *)&local_40b0);
                if (sVar47 == sVar51) {
                  pbVar53 = pbVar48;
                  if (((ulong)pbVar50 & 1) != 0) {
                    pbVar53 = local_4160;
                  }
                  iVar45 = memcmp(pbVar53,&local_40b0,sVar47);
                  if (iVar45 != 0) goto LAB_003d22c8;
                  pbVar50 = pbVar71;
                  if ((local_4260 & 1) != 0) {
                    pbVar50 = local_4250;
                  }
                  local_43b0 = atoll((char *)pbVar50);
                }
                else {
LAB_003d22c8:
                  uVar65 = 0;
                  uVar70 = 0x14d;
                  uVar76 = 0xd9dff52e;
                  uVar73 = 0x8bd6355a;
                  iVar45 = 10;
                  uVar61 = 0x61707865;
                  uVar63 = 0x3320646e;
                  uVar59 = 0x79622d32;
                  uVar55 = 0x6b206574;
                  local_40f0 = 0;
                  uVar81 = uVar58;
                  uVar78 = uVar84;
                  uVar79 = uVar60;
                  uVar44 = uVar46;
                  uVar57 = uVar64;
                  uVar82 = uVar62;
                  uVar56 = uVar92;
                  uVar80 = uVar93;
                  do {
                    uVar65 = uVar65 ^ uVar61 + uVar81;
                    uVar73 = uVar73 ^ uVar63 + uVar79;
                    uVar76 = uVar76 ^ uVar59 + uVar44;
                    uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                    uVar70 = uVar70 ^ uVar55 + uVar57;
                    uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                    uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                    uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                    uVar78 = uVar3 + uVar78;
                    iVar45 = iVar45 + -1;
                    uVar56 = uVar5 + uVar56;
                    uVar80 = uVar4 + uVar80;
                    uVar65 = uVar78 ^ uVar81;
                    uVar82 = uVar70 + uVar82;
                    uVar73 = uVar56 ^ uVar79;
                    uVar76 = uVar80 ^ uVar44;
                    uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                    uVar65 = uVar82 ^ uVar57;
                    uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                    uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                    uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                    uVar61 = uVar6 + uVar61 + uVar81;
                    uVar63 = uVar73 + uVar63 + uVar79;
                    uVar59 = uVar76 + uVar59 + uVar44;
                    uVar55 = uVar65 + uVar55 + uVar57;
                    uVar3 = uVar61 ^ uVar3;
                    uVar5 = uVar63 ^ uVar5;
                    uVar4 = uVar59 ^ uVar4;
                    uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                    uVar70 = uVar55 ^ uVar70;
                    uVar79 = uVar5 >> 0x18 | uVar5 << 8;
                    uVar57 = uVar4 >> 0x18 | uVar4 << 8;
                    uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                    uVar78 = uVar44 + uVar78;
                    uVar56 = uVar79 + uVar56;
                    uVar80 = uVar57 + uVar80;
                    uVar6 = uVar78 ^ uVar6;
                    uVar82 = uVar70 + uVar82;
                    uVar73 = uVar56 ^ uVar73;
                    uVar76 = uVar80 ^ uVar76;
                    uVar65 = uVar82 ^ uVar65;
                    uVar73 = uVar73 >> 0x19 | uVar73 << 7;
                    uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                    uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                    uVar81 = uVar6 >> 0x19 | uVar6 << 7;
                    uVar61 = uVar73 + uVar61;
                    uVar63 = uVar76 + uVar63;
                    uVar59 = uVar65 + uVar59;
                    uVar55 = uVar55 + uVar81;
                    uVar70 = uVar70 ^ uVar61;
                    uVar44 = uVar63 ^ uVar44;
                    uVar79 = uVar59 ^ uVar79;
                    uVar3 = uVar70 >> 0x10 | uVar70 << 0x10;
                    uVar57 = uVar55 ^ uVar57;
                    uVar70 = uVar44 >> 0x10 | uVar44 << 0x10;
                    uVar44 = uVar79 >> 0x10 | uVar79 << 0x10;
                    uVar79 = uVar57 >> 0x10 | uVar57 << 0x10;
                    uVar80 = uVar3 + uVar80;
                    uVar82 = uVar70 + uVar82;
                    uVar78 = uVar44 + uVar78;
                    uVar73 = uVar80 ^ uVar73;
                    uVar76 = uVar82 ^ uVar76;
                    uVar65 = uVar78 ^ uVar65;
                    uVar56 = uVar79 + uVar56;
                    uVar57 = uVar76 >> 0x14 | uVar76 << 0xc;
                    uVar81 = uVar56 ^ uVar81;
                    uVar5 = uVar73 >> 0x14 | uVar73 << 0xc;
                    uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
                    uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                    uVar63 = uVar57 + uVar63;
                    uVar61 = uVar5 + uVar61;
                    uVar59 = uVar4 + uVar59;
                    uVar55 = uVar81 + uVar55;
                    uVar70 = uVar63 ^ uVar70;
                    uVar3 = uVar61 ^ uVar3;
                    uVar44 = uVar59 ^ uVar44;
                    uVar79 = uVar55 ^ uVar79;
                    uVar65 = uVar70 >> 0x18 | uVar70 << 8;
                    uVar70 = uVar3 >> 0x18 | uVar3 << 8;
                    uVar73 = uVar44 >> 0x18 | uVar44 << 8;
                    uVar76 = uVar79 >> 0x18 | uVar79 << 8;
                    uVar82 = uVar65 + uVar82;
                    uVar80 = uVar70 + uVar80;
                    uVar78 = uVar73 + uVar78;
                    uVar57 = uVar82 ^ uVar57;
                    uVar56 = uVar76 + uVar56;
                    uVar5 = uVar80 ^ uVar5;
                    uVar4 = uVar78 ^ uVar4;
                    uVar44 = uVar57 >> 0x19 | uVar57 << 7;
                    uVar81 = uVar56 ^ uVar81;
                    uVar79 = uVar5 >> 0x19 | uVar5 << 7;
                    uVar57 = uVar4 >> 0x19 | uVar4 << 7;
                    uVar81 = uVar81 >> 0x19 | uVar81 << 7;
                  } while (iVar45 != 0);
                  iVar45 = uVar63 + 0x3320646e;
                  iVar1 = uVar55 + 0x6b206574;
                  local_4100 = CONCAT17((char)((uint)iVar45 >> 0x18),
                                        CONCAT16((char)((uint)iVar45 >> 0x10),
                                                 CONCAT15((char)((uint)iVar45 >> 8),
                                                          CONCAT14((char)iVar45,uVar61 + 0x61707865)
                                                         ))) ^ 0x5eaadbf6f5aee438;
                  uStack_40f8 = CONCAT17((char)((uint)iVar1 >> 0x18),
                                         CONCAT16((char)((uint)iVar1 >> 0x10),
                                                  CONCAT15((char)((uint)iVar1 >> 8),
                                                           CONCAT14((char)iVar1,uVar59 + 0x79622d32)
                                                          ))) ^ 0xccd2e7cd40c14bc4;
                  sVar51 = strlen((char *)&local_4100);
                  if (sVar47 == sVar51) {
                    pbVar53 = pbVar48;
                    if (((ulong)pbVar50 & 1) != 0) {
                      pbVar53 = local_4160;
                    }
                    iVar45 = memcmp(pbVar53,&local_4100,sVar47);
                    if (iVar45 != 0) goto LAB_003d2eb8;
                    if ((local_4260 & 1) == 0) {
                      uStack_42d8 = uStack_4258;
                      local_42e0 = local_4260;
                      local_42d0 = local_4250;
                    }
                    else {
                    /* try { // try from 003d25e8 to 003d25ef has its CatchHandler @ 003d424c */
                      FUN_0024a7cc(&local_42e0,local_4250,uStack_4258);
                    }
                    pbVar53 = local_42d0;
                    uStack_4298 = uStack_42d8;
                    local_42a0 = local_42e0;
                    bVar83 = (byte)local_42e0;
                    pbVar50 = (byte *)((ulong)&local_42e0 | 1);
                    uVar66 = (ulong)((byte)local_42e0 >> 1);
                    if ((local_42e0 & 1) != 0) {
                      pbVar50 = local_42d0;
                      uVar66 = uStack_42d8;
                    }
                    if (uVar66 != 0) {
                      pbVar52 = pbVar50;
                      if (7 < uVar66) {
                        if (uVar66 < 0x20) {
                          uVar90 = 0;
                        }
                        else {
                          uVar90 = uVar66 & 0xffffffffffffffe0;
                          pauVar77 = (undefined1 (*) [16])(pbVar50 + 0x10);
                          uVar67 = uVar66 & 0xffffffffffffffe0;
                          do {
                            bVar2 = pauVar77[-1][0];
                            bVar10 = pauVar77[-1][1];
                            bVar11 = pauVar77[-1][2];
                            bVar12 = pauVar77[-1][3];
                            bVar13 = pauVar77[-1][4];
                            bVar14 = pauVar77[-1][5];
                            bVar15 = pauVar77[-1][6];
                            bVar16 = pauVar77[-1][7];
                            bVar17 = pauVar77[-1][8];
                            bVar18 = pauVar77[-1][9];
                            bVar19 = pauVar77[-1][10];
                            bVar20 = pauVar77[-1][0xb];
                            bVar21 = pauVar77[-1][0xc];
                            bVar22 = pauVar77[-1][0xd];
                            bVar23 = pauVar77[-1][0xe];
                            bVar24 = pauVar77[-1][0xf];
                            auVar97 = *pauVar77;
                            uVar67 = uVar67 - 0x20;
                            auVar9[8] = auVar97[8] | 0x20;
                            auVar9._0_8_ = auVar97._0_8_ | 0x2020202020202020;
                            auVar9[9] = auVar97[9] | 0x20;
                            auVar9[10] = auVar97[10] | 0x20;
                            auVar9[0xb] = auVar97[0xb] | 0x20;
                            auVar9[0xc] = auVar97[0xc] | 0x20;
                            auVar9[0xd] = auVar97[0xd] | 0x20;
                            auVar9[0xe] = auVar97[0xe] | 0x20;
                            auVar9[0xf] = auVar97[0xf] | 0x20;
                            auVar8[1] = -((byte)(auVar97[1] + 0xa5U) < 0xe6);
                            auVar8[0] = -((byte)(auVar97[0] + 0xa5U) < 0xe6);
                            auVar8[2] = -((byte)(auVar97[2] + 0xa5U) < 0xe6);
                            auVar8[3] = -((byte)(auVar97[3] + 0xa5U) < 0xe6);
                            auVar8[4] = -((byte)(auVar97[4] + 0xa5U) < 0xe6);
                            auVar8[5] = -((byte)(auVar97[5] + 0xa5U) < 0xe6);
                            auVar8[6] = -((byte)(auVar97[6] + 0xa5U) < 0xe6);
                            auVar8[7] = -((byte)(auVar97[7] + 0xa5U) < 0xe6);
                            auVar8[8] = -((byte)(auVar97[8] + 0xa5) < 0xe6);
                            auVar8[9] = -((byte)(auVar97[9] + 0xa5) < 0xe6);
                            auVar8[10] = -((byte)(auVar97[10] + 0xa5) < 0xe6);
                            auVar8[0xb] = -((byte)(auVar97[0xb] + 0xa5) < 0xe6);
                            auVar8[0xc] = -((byte)(auVar97[0xc] + 0xa5) < 0xe6);
                            auVar8[0xd] = -((byte)(auVar97[0xd] + 0xa5) < 0xe6);
                            auVar8[0xe] = -((byte)(auVar97[0xe] + 0xa5) < 0xe6);
                            auVar8[0xf] = -((byte)(auVar97[0xf] + 0xa5) < 0xe6);
                            auVar97 = auVar97 ^ (auVar97 ^ auVar9) & ~auVar8;
                            pauVar77[-1][8] =
                                 bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) &
                                          ~-((byte)(bVar17 + 0xa5) < 0xe6);
                            pauVar77[-1][9] =
                                 bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) &
                                          ~-((byte)(bVar18 + 0xa5) < 0xe6);
                            pauVar77[-1][10] =
                                 bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) &
                                          ~-((byte)(bVar19 + 0xa5) < 0xe6);
                            pauVar77[-1][0xb] =
                                 bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) &
                                          ~-((byte)(bVar20 + 0xa5) < 0xe6);
                            pauVar77[-1][0xc] =
                                 bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) &
                                          ~-((byte)(bVar21 + 0xa5) < 0xe6);
                            pauVar77[-1][0xd] =
                                 bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) &
                                          ~-((byte)(bVar22 + 0xa5) < 0xe6);
                            pauVar77[-1][0xe] =
                                 bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) &
                                          ~-((byte)(bVar23 + 0xa5) < 0xe6);
                            pauVar77[-1][0xf] =
                                 bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) &
                                          ~-((byte)(bVar24 + 0xa5) < 0xe6);
                            pauVar77[-1][0] =
                                 bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) & ~-((byte)(bVar2 + 0xa5) < 0xe6);
                            pauVar77[-1][1] =
                                 bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) &
                                          ~-((byte)(bVar10 + 0xa5) < 0xe6);
                            pauVar77[-1][2] =
                                 bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) &
                                          ~-((byte)(bVar11 + 0xa5) < 0xe6);
                            pauVar77[-1][3] =
                                 bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) &
                                          ~-((byte)(bVar12 + 0xa5) < 0xe6);
                            pauVar77[-1][4] =
                                 bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) &
                                          ~-((byte)(bVar13 + 0xa5) < 0xe6);
                            pauVar77[-1][5] =
                                 bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) &
                                          ~-((byte)(bVar14 + 0xa5) < 0xe6);
                            pauVar77[-1][6] =
                                 bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) &
                                          ~-((byte)(bVar15 + 0xa5) < 0xe6);
                            pauVar77[-1][7] =
                                 bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) &
                                          ~-((byte)(bVar16 + 0xa5) < 0xe6);
                            *(long *)(*pauVar77 + 8) = auVar97._8_8_;
                            *(long *)*pauVar77 = auVar97._0_8_;
                            pauVar77 = pauVar77 + 2;
                          } while (uVar67 != 0);
                          if (uVar66 == uVar90) goto LAB_003d26e8;
                          if ((uVar66 & 0x18) == 0) {
                            pbVar52 = pbVar50 + uVar90;
                            goto LAB_003d26c4;
                          }
                        }
                        uVar67 = uVar66 & 0xfffffffffffffff8;
                        pbVar52 = pbVar50 + uVar67;
                        lVar68 = uVar90 - uVar67;
                        puVar75 = (ulong *)(pbVar50 + uVar90);
                        do {
                          uVar90 = *puVar75;
                          lVar68 = lVar68 + 8;
                          *puVar75 = uVar90 ^ (uVar90 ^ (uVar90 | 0x2020202020202020)) &
                                              ~CONCAT17(-((byte)((char)(uVar90 >> 0x38) + 0xa5U) <
                                                         0xe6),CONCAT16(-((byte)((char)(uVar90 >>
                                                                                       0x30) + 0xa5U
                                                                                ) < 0xe6),
                                                                        CONCAT15(-((byte)((char)(
                                                  uVar90 >> 0x28) + 0xa5U) < 0xe6),
                                                  CONCAT14(-((byte)((char)(uVar90 >> 0x20) + 0xa5U)
                                                            < 0xe6),CONCAT13(-((byte)((char)(uVar90 
                                                  >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar90 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar90 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar90 + 0xa5U) < 0xe6))))))));
                          puVar75 = puVar75 + 1;
                        } while (lVar68 != 0);
                        if (uVar66 == uVar67) goto LAB_003d26e8;
                      }
LAB_003d26c4:
                      do {
                        bVar2 = *pbVar52;
                        if (0xffffffe5 < bVar2 - 0x5b) {
                          bVar2 = bVar2 | 0x20;
                        }
                        pbVar72 = pbVar52 + 1;
                        *pbVar52 = bVar2;
                        pbVar52 = pbVar72;
                      } while (pbVar72 != pbVar50 + uVar66);
                    }
LAB_003d26e8:
                    uVar65 = 0;
                    uVar70 = 0x14e;
                    uVar73 = 0xa2bbb5d6;
                    local_4290 = local_42d0;
                    uVar76 = 0x92265784;
                    iVar45 = 10;
                    uVar63 = 0x61707865;
                    uVar61 = 0x3320646e;
                    uVar59 = 0x79622d32;
                    uVar55 = 0x6b206574;
                    local_42e0 = 0;
                    uStack_42d8 = 0;
                    local_42d0 = (byte *)0x0;
                    local_414c = 0;
                    uVar82 = uVar62;
                    uVar81 = uVar58;
                    uVar78 = uVar84;
                    uVar79 = uVar60;
                    uVar44 = uVar46;
                    uVar57 = uVar64;
                    uVar56 = uVar92;
                    uVar80 = uVar93;
                    do {
                      uVar65 = uVar65 ^ uVar63 + uVar81;
                      uVar73 = uVar73 ^ uVar59 + uVar44;
                      uVar76 = uVar76 ^ uVar61 + uVar79;
                      uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                      uVar70 = uVar70 ^ uVar55 + uVar57;
                      uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                      uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                      uVar78 = uVar3 + uVar78;
                      iVar45 = iVar45 + -1;
                      uVar80 = uVar5 + uVar80;
                      uVar56 = uVar4 + uVar56;
                      uVar65 = uVar78 ^ uVar81;
                      uVar73 = uVar80 ^ uVar44;
                      uVar82 = uVar70 + uVar82;
                      uVar76 = uVar56 ^ uVar79;
                      uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                      uVar65 = uVar82 ^ uVar57;
                      uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                      uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                      uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                      uVar63 = uVar6 + uVar63 + uVar81;
                      uVar59 = uVar73 + uVar59 + uVar44;
                      uVar61 = uVar76 + uVar61 + uVar79;
                      uVar55 = uVar65 + uVar55 + uVar57;
                      uVar3 = uVar63 ^ uVar3;
                      uVar5 = uVar59 ^ uVar5;
                      uVar4 = uVar61 ^ uVar4;
                      uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                      uVar70 = uVar55 ^ uVar70;
                      uVar57 = uVar5 >> 0x18 | uVar5 << 8;
                      uVar79 = uVar4 >> 0x18 | uVar4 << 8;
                      uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                      uVar78 = uVar44 + uVar78;
                      uVar80 = uVar57 + uVar80;
                      uVar56 = uVar79 + uVar56;
                      uVar6 = uVar78 ^ uVar6;
                      uVar73 = uVar80 ^ uVar73;
                      uVar82 = uVar70 + uVar82;
                      uVar76 = uVar56 ^ uVar76;
                      uVar81 = uVar73 >> 0x19 | uVar73 << 7;
                      uVar65 = uVar82 ^ uVar65;
                      uVar73 = uVar76 >> 0x19 | uVar76 << 7;
                      uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                      uVar76 = uVar6 >> 0x19 | uVar6 << 7;
                      uVar63 = uVar73 + uVar63;
                      uVar61 = uVar81 + uVar61;
                      uVar59 = uVar65 + uVar59;
                      uVar55 = uVar55 + uVar76;
                      uVar70 = uVar70 ^ uVar63;
                      uVar44 = uVar61 ^ uVar44;
                      uVar79 = uVar59 ^ uVar79;
                      uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                      uVar57 = uVar55 ^ uVar57;
                      uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                      uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
                      uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                      uVar80 = uVar70 + uVar80;
                      uVar82 = uVar44 + uVar82;
                      uVar78 = uVar79 + uVar78;
                      uVar73 = uVar80 ^ uVar73;
                      uVar81 = uVar82 ^ uVar81;
                      uVar65 = uVar78 ^ uVar65;
                      uVar56 = uVar57 + uVar56;
                      uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
                      uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                      uVar76 = uVar56 ^ uVar76;
                      uVar5 = uVar65 >> 0x14 | uVar65 << 0xc;
                      uVar4 = uVar76 >> 0x14 | uVar76 << 0xc;
                      uVar63 = uVar3 + uVar63;
                      uVar61 = uVar81 + uVar61;
                      uVar59 = uVar5 + uVar59;
                      uVar55 = uVar4 + uVar55;
                      uVar70 = uVar63 ^ uVar70;
                      uVar44 = uVar61 ^ uVar44;
                      uVar79 = uVar59 ^ uVar79;
                      uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                      uVar57 = uVar55 ^ uVar57;
                      uVar65 = uVar44 >> 0x18 | uVar44 << 8;
                      uVar76 = uVar79 >> 0x18 | uVar79 << 8;
                      uVar73 = uVar57 >> 0x18 | uVar57 << 8;
                      uVar80 = uVar70 + uVar80;
                      uVar82 = uVar65 + uVar82;
                      uVar78 = uVar76 + uVar78;
                      uVar3 = uVar80 ^ uVar3;
                      uVar81 = uVar82 ^ uVar81;
                      uVar56 = uVar73 + uVar56;
                      uVar5 = uVar78 ^ uVar5;
                      uVar44 = uVar81 >> 0x19 | uVar81 << 7;
                      uVar4 = uVar56 ^ uVar4;
                      uVar79 = uVar3 >> 0x19 | uVar3 << 7;
                      uVar57 = uVar5 >> 0x19 | uVar5 << 7;
                      uVar81 = uVar4 >> 0x19 | uVar4 << 7;
                    } while (iVar45 != 0);
                    uVar80 = uVar63 + 0x61707865 ^ 0x1c;
                    bVar42 = (local_42a0 & 1) != 0;
                    pbVar50 = (byte *)((ulong)&local_42a0 | 1);
                    if (bVar42) {
                      pbVar50 = pbVar53;
                    }
                    local_4150 = CONCAT31((int3)(uVar63 + 0x61707865 >> 8),(char)uVar80) ^
                                 0x94340700;
                    uVar66 = (ulong)(bVar83 >> 1);
                    if (bVar42) {
                      uVar66 = uStack_4298;
                    }
                    sVar47 = strlen((char *)&local_4150);
                    if (sVar47 == 0) {
LAB_003d2a00:
                      bVar43 = true;
                    }
                    else {
                      if ((long)sVar47 <= (long)uVar66) {
                        pbVar52 = pbVar50 + uVar66;
                        pbVar53 = pbVar50;
                        while (pbVar53 = memchr(pbVar53,uVar80 & 0xff,(uVar66 - sVar47) + 1),
                              pbVar53 != (byte *)0x0) {
                          iVar45 = memcmp(pbVar53,&local_4150,sVar47);
                          if (iVar45 == 0) {
                            if ((pbVar53 != pbVar52) && ((long)pbVar53 - (long)pbVar50 != -1))
                            goto LAB_003d2a00;
                            break;
                          }
                          pbVar53 = pbVar53 + 1;
                          uVar66 = (long)pbVar52 - (long)pbVar53;
                          if ((long)uVar66 < (long)sVar47) break;
                        }
                      }
                      if ((local_4260 & 1) == 0) {
                        uStack_4318 = uStack_4258;
                        local_4320 = local_4260;
                        local_4310 = local_4250;
                      }
                      else {
                    /* try { // try from 003d2a34 to 003d2a3b has its CatchHandler @ 003d41e0 */
                        FUN_0024a7cc(&local_4320,local_4250,uStack_4258);
                      }
                      pbVar53 = local_4310;
                      uStack_42f8 = uStack_4318;
                      uVar67 = local_4320;
                      bVar83 = (byte)local_4320;
                      pbVar50 = (byte *)((ulong)&local_4320 | 1);
                      uVar66 = (ulong)((byte)local_4320 >> 1);
                      if ((local_4320 & 1) != 0) {
                        pbVar50 = local_4310;
                        uVar66 = uStack_4318;
                      }
                      if (uVar66 != 0) {
                        pbVar52 = pbVar50;
                        if (7 < uVar66) {
                          if (uVar66 < 0x20) {
                            uVar74 = 0;
                          }
                          else {
                            uVar74 = uVar66 & 0xffffffffffffffe0;
                            pbVar52 = pbVar50 + 0x10;
                            uVar90 = uVar66 & 0xffffffffffffffe0;
                            do {
                              bVar2 = pbVar52[-0x10];
                              bVar10 = pbVar52[-0xf];
                              bVar11 = pbVar52[-0xe];
                              bVar12 = pbVar52[-0xd];
                              bVar13 = pbVar52[-0xc];
                              bVar14 = pbVar52[-0xb];
                              bVar15 = pbVar52[-10];
                              bVar16 = pbVar52[-9];
                              bVar17 = pbVar52[-8];
                              bVar18 = pbVar52[-7];
                              bVar19 = pbVar52[-6];
                              bVar20 = pbVar52[-5];
                              bVar21 = pbVar52[-4];
                              bVar22 = pbVar52[-3];
                              bVar23 = pbVar52[-2];
                              bVar24 = pbVar52[-1];
                              bVar25 = *pbVar52;
                              bVar26 = pbVar52[1];
                              bVar27 = pbVar52[2];
                              bVar28 = pbVar52[3];
                              bVar29 = pbVar52[4];
                              bVar30 = pbVar52[5];
                              bVar31 = pbVar52[6];
                              bVar32 = pbVar52[7];
                              bVar33 = pbVar52[8];
                              bVar34 = pbVar52[9];
                              bVar35 = pbVar52[10];
                              bVar36 = pbVar52[0xb];
                              bVar37 = pbVar52[0xc];
                              bVar38 = pbVar52[0xd];
                              bVar39 = pbVar52[0xe];
                              bVar40 = pbVar52[0xf];
                              uVar90 = uVar90 - 0x20;
                              pbVar52[-8] = bVar17 ^ (bVar17 ^ (bVar17 | 0x20)) &
                                                     ~-((byte)(bVar17 + 0xa5) < 0xe6);
                              pbVar52[-7] = bVar18 ^ (bVar18 ^ (bVar18 | 0x20)) &
                                                     ~-((byte)(bVar18 + 0xa5) < 0xe6);
                              pbVar52[-6] = bVar19 ^ (bVar19 ^ (bVar19 | 0x20)) &
                                                     ~-((byte)(bVar19 + 0xa5) < 0xe6);
                              pbVar52[-5] = bVar20 ^ (bVar20 ^ (bVar20 | 0x20)) &
                                                     ~-((byte)(bVar20 + 0xa5) < 0xe6);
                              pbVar52[-4] = bVar21 ^ (bVar21 ^ (bVar21 | 0x20)) &
                                                     ~-((byte)(bVar21 + 0xa5) < 0xe6);
                              pbVar52[-3] = bVar22 ^ (bVar22 ^ (bVar22 | 0x20)) &
                                                     ~-((byte)(bVar22 + 0xa5) < 0xe6);
                              pbVar52[-2] = bVar23 ^ (bVar23 ^ (bVar23 | 0x20)) &
                                                     ~-((byte)(bVar23 + 0xa5) < 0xe6);
                              pbVar52[-1] = bVar24 ^ (bVar24 ^ (bVar24 | 0x20)) &
                                                     ~-((byte)(bVar24 + 0xa5) < 0xe6);
                              pbVar52[-0x10] =
                                   bVar2 ^ (bVar2 ^ (bVar2 | 0x20)) &
                                           ~-((byte)(bVar2 + 0xa5) < 0xe6);
                              pbVar52[-0xf] =
                                   bVar10 ^ (bVar10 ^ (bVar10 | 0x20)) &
                                            ~-((byte)(bVar10 + 0xa5) < 0xe6);
                              pbVar52[-0xe] =
                                   bVar11 ^ (bVar11 ^ (bVar11 | 0x20)) &
                                            ~-((byte)(bVar11 + 0xa5) < 0xe6);
                              pbVar52[-0xd] =
                                   bVar12 ^ (bVar12 ^ (bVar12 | 0x20)) &
                                            ~-((byte)(bVar12 + 0xa5) < 0xe6);
                              pbVar52[-0xc] =
                                   bVar13 ^ (bVar13 ^ (bVar13 | 0x20)) &
                                            ~-((byte)(bVar13 + 0xa5) < 0xe6);
                              pbVar52[-0xb] =
                                   bVar14 ^ (bVar14 ^ (bVar14 | 0x20)) &
                                            ~-((byte)(bVar14 + 0xa5) < 0xe6);
                              pbVar52[-10] = bVar15 ^ (bVar15 ^ (bVar15 | 0x20)) &
                                                      ~-((byte)(bVar15 + 0xa5) < 0xe6);
                              pbVar52[-9] = bVar16 ^ (bVar16 ^ (bVar16 | 0x20)) &
                                                     ~-((byte)(bVar16 + 0xa5) < 0xe6);
                              pbVar52[8] = bVar33 ^ (bVar33 ^ (bVar33 | 0x20)) &
                                                    ~-((byte)(bVar33 + 0xa5) < 0xe6);
                              pbVar52[9] = bVar34 ^ (bVar34 ^ (bVar34 | 0x20)) &
                                                    ~-((byte)(bVar34 + 0xa5) < 0xe6);
                              pbVar52[10] = bVar35 ^ (bVar35 ^ (bVar35 | 0x20)) &
                                                     ~-((byte)(bVar35 + 0xa5) < 0xe6);
                              pbVar52[0xb] = bVar36 ^ (bVar36 ^ (bVar36 | 0x20)) &
                                                      ~-((byte)(bVar36 + 0xa5) < 0xe6);
                              pbVar52[0xc] = bVar37 ^ (bVar37 ^ (bVar37 | 0x20)) &
                                                      ~-((byte)(bVar37 + 0xa5) < 0xe6);
                              pbVar52[0xd] = bVar38 ^ (bVar38 ^ (bVar38 | 0x20)) &
                                                      ~-((byte)(bVar38 + 0xa5) < 0xe6);
                              pbVar52[0xe] = bVar39 ^ (bVar39 ^ (bVar39 | 0x20)) &
                                                      ~-((byte)(bVar39 + 0xa5) < 0xe6);
                              pbVar52[0xf] = bVar40 ^ (bVar40 ^ (bVar40 | 0x20)) &
                                                      ~-((byte)(bVar40 + 0xa5) < 0xe6);
                              *pbVar52 = bVar25 ^ (bVar25 ^ (bVar25 | 0x20)) &
                                                  ~-((byte)(bVar25 + 0xa5) < 0xe6);
                              pbVar52[1] = bVar26 ^ (bVar26 ^ (bVar26 | 0x20)) &
                                                    ~-((byte)(bVar26 + 0xa5) < 0xe6);
                              pbVar52[2] = bVar27 ^ (bVar27 ^ (bVar27 | 0x20)) &
                                                    ~-((byte)(bVar27 + 0xa5) < 0xe6);
                              pbVar52[3] = bVar28 ^ (bVar28 ^ (bVar28 | 0x20)) &
                                                    ~-((byte)(bVar28 + 0xa5) < 0xe6);
                              pbVar52[4] = bVar29 ^ (bVar29 ^ (bVar29 | 0x20)) &
                                                    ~-((byte)(bVar29 + 0xa5) < 0xe6);
                              pbVar52[5] = bVar30 ^ (bVar30 ^ (bVar30 | 0x20)) &
                                                    ~-((byte)(bVar30 + 0xa5) < 0xe6);
                              pbVar52[6] = bVar31 ^ (bVar31 ^ (bVar31 | 0x20)) &
                                                    ~-((byte)(bVar31 + 0xa5) < 0xe6);
                              pbVar52[7] = bVar32 ^ (bVar32 ^ (bVar32 | 0x20)) &
                                                    ~-((byte)(bVar32 + 0xa5) < 0xe6);
                              pbVar52 = pbVar52 + 0x20;
                            } while (uVar90 != 0);
                            if (uVar66 == uVar74) goto LAB_003d2b34;
                            if ((uVar66 & 0x18) == 0) {
                              pbVar52 = pbVar50 + uVar74;
                              goto LAB_003d2b10;
                            }
                          }
                          uVar90 = uVar66 & 0xfffffffffffffff8;
                          pbVar52 = pbVar50 + uVar90;
                          lVar68 = uVar74 - uVar90;
                          puVar75 = (ulong *)(pbVar50 + uVar74);
                          do {
                            uVar74 = *puVar75;
                            lVar68 = lVar68 + 8;
                            *puVar75 = uVar74 ^ (uVar74 ^ (uVar74 | 0x2020202020202020)) &
                                                ~CONCAT17(-((byte)((char)(uVar74 >> 0x38) + 0xa5U) <
                                                           0xe6),CONCAT16(-((byte)((char)(uVar74 >>
                                                                                         0x30) +
                                                                                  0xa5U) < 0xe6),
                                                                          CONCAT15(-((byte)((char)(
                                                  uVar74 >> 0x28) + 0xa5U) < 0xe6),
                                                  CONCAT14(-((byte)((char)(uVar74 >> 0x20) + 0xa5U)
                                                            < 0xe6),CONCAT13(-((byte)((char)(uVar74 
                                                  >> 0x18) + 0xa5U) < 0xe6),
                                                  CONCAT12(-((byte)((char)(uVar74 >> 0x10) + 0xa5U)
                                                            < 0xe6),CONCAT11(-((byte)((char)(uVar74 
                                                  >> 8) + 0xa5U) < 0xe6),
                                                  -((byte)((char)uVar74 + 0xa5U) < 0xe6))))))));
                            puVar75 = puVar75 + 1;
                          } while (lVar68 != 0);
                          if (uVar66 == uVar90) goto LAB_003d2b34;
                        }
LAB_003d2b10:
                        do {
                          bVar2 = *pbVar52;
                          if (0xffffffe5 < bVar2 - 0x5b) {
                            bVar2 = bVar2 | 0x20;
                          }
                          pbVar72 = pbVar52 + 1;
                          *pbVar52 = bVar2;
                          pbVar52 = pbVar72;
                        } while (pbVar72 != pbVar50 + uVar66);
                      }
LAB_003d2b34:
                      uVar65 = 0;
                      uVar70 = 0x14f;
                      uVar76 = 0x3734977e;
                      uVar73 = 0x628b6c20;
                      local_42f0 = local_4310;
                      iVar45 = 10;
                      uVar55 = 0x61707865;
                      uVar63 = 0x3320646e;
                      uVar61 = 0x79622d32;
                      uVar59 = 0x6b206574;
                      uStack_4318 = 0;
                      local_4310 = (byte *)0x0;
                      local_4300 = local_4320;
                      local_4320 = 0;
                      uVar82 = uVar62;
                      uVar81 = uVar58;
                      uVar78 = uVar84;
                      uVar44 = uVar60;
                      uVar79 = uVar46;
                      uVar57 = uVar64;
                      uVar56 = uVar92;
                      uVar80 = uVar93;
                      do {
                        uVar65 = uVar65 ^ uVar55 + uVar81;
                        uVar73 = uVar73 ^ uVar63 + uVar44;
                        uVar76 = uVar76 ^ uVar61 + uVar79;
                        uVar3 = uVar65 >> 0x10 | uVar65 << 0x10;
                        uVar70 = uVar70 ^ uVar59 + uVar57;
                        uVar5 = uVar73 >> 0x10 | uVar73 << 0x10;
                        uVar4 = uVar76 >> 0x10 | uVar76 << 0x10;
                        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                        uVar78 = uVar3 + uVar78;
                        iVar45 = iVar45 + -1;
                        uVar56 = uVar5 + uVar56;
                        uVar80 = uVar4 + uVar80;
                        uVar65 = uVar78 ^ uVar81;
                        uVar73 = uVar56 ^ uVar44;
                        uVar76 = uVar80 ^ uVar79;
                        uVar82 = uVar70 + uVar82;
                        uVar6 = uVar65 >> 0x14 | uVar65 << 0xc;
                        uVar73 = uVar73 >> 0x14 | uVar73 << 0xc;
                        uVar65 = uVar82 ^ uVar57;
                        uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
                        uVar65 = uVar65 >> 0x14 | uVar65 << 0xc;
                        uVar55 = uVar6 + uVar55 + uVar81;
                        uVar63 = uVar73 + uVar63 + uVar44;
                        uVar61 = uVar76 + uVar61 + uVar79;
                        uVar59 = uVar65 + uVar59 + uVar57;
                        uVar3 = uVar55 ^ uVar3;
                        uVar5 = uVar63 ^ uVar5;
                        uVar4 = uVar61 ^ uVar4;
                        uVar44 = uVar3 >> 0x18 | uVar3 << 8;
                        uVar70 = uVar59 ^ uVar70;
                        uVar79 = uVar5 >> 0x18 | uVar5 << 8;
                        uVar57 = uVar4 >> 0x18 | uVar4 << 8;
                        uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                        uVar78 = uVar44 + uVar78;
                        uVar56 = uVar79 + uVar56;
                        uVar80 = uVar57 + uVar80;
                        uVar6 = uVar78 ^ uVar6;
                        uVar73 = uVar56 ^ uVar73;
                        uVar76 = uVar80 ^ uVar76;
                        uVar82 = uVar70 + uVar82;
                        uVar73 = uVar73 >> 0x19 | uVar73 << 7;
                        uVar76 = uVar76 >> 0x19 | uVar76 << 7;
                        uVar65 = uVar82 ^ uVar65;
                        uVar81 = uVar6 >> 0x19 | uVar6 << 7;
                        uVar65 = uVar65 >> 0x19 | uVar65 << 7;
                        uVar55 = uVar73 + uVar55;
                        uVar63 = uVar76 + uVar63;
                        uVar61 = uVar65 + uVar61;
                        uVar59 = uVar59 + uVar81;
                        uVar70 = uVar70 ^ uVar55;
                        uVar44 = uVar63 ^ uVar44;
                        uVar79 = uVar61 ^ uVar79;
                        uVar70 = uVar70 >> 0x10 | uVar70 << 0x10;
                        uVar57 = uVar59 ^ uVar57;
                        uVar44 = uVar44 >> 0x10 | uVar44 << 0x10;
                        uVar79 = uVar79 >> 0x10 | uVar79 << 0x10;
                        uVar57 = uVar57 >> 0x10 | uVar57 << 0x10;
                        uVar80 = uVar70 + uVar80;
                        uVar82 = uVar44 + uVar82;
                        uVar78 = uVar79 + uVar78;
                        uVar73 = uVar80 ^ uVar73;
                        uVar76 = uVar82 ^ uVar76;
                        uVar56 = uVar57 + uVar56;
                        uVar65 = uVar78 ^ uVar65;
                        uVar3 = uVar73 >> 0x14 | uVar73 << 0xc;
                        uVar81 = uVar56 ^ uVar81;
                        uVar5 = uVar76 >> 0x14 | uVar76 << 0xc;
                        uVar4 = uVar65 >> 0x14 | uVar65 << 0xc;
                        uVar81 = uVar81 >> 0x14 | uVar81 << 0xc;
                        uVar55 = uVar3 + uVar55;
                        uVar63 = uVar5 + uVar63;
                        uVar61 = uVar4 + uVar61;
                        uVar59 = uVar81 + uVar59;
                        uVar70 = uVar55 ^ uVar70;
                        uVar44 = uVar63 ^ uVar44;
                        uVar79 = uVar61 ^ uVar79;
                        uVar70 = uVar70 >> 0x18 | uVar70 << 8;
                        uVar57 = uVar59 ^ uVar57;
                        uVar65 = uVar44 >> 0x18 | uVar44 << 8;
                        uVar73 = uVar79 >> 0x18 | uVar79 << 8;
                        uVar76 = uVar57 >> 0x18 | uVar57 << 8;
                        uVar80 = uVar70 + uVar80;
                        uVar82 = uVar65 + uVar82;
                        uVar78 = uVar73 + uVar78;
                        uVar3 = uVar80 ^ uVar3;
                        uVar56 = uVar76 + uVar56;
                        uVar5 = uVar82 ^ uVar5;
                        uVar4 = uVar78 ^ uVar4;
                        uVar44 = uVar3 >> 0x19 | uVar3 << 7;
                        uVar81 = uVar56 ^ uVar81;
                        uVar79 = uVar5 >> 0x19 | uVar5 << 7;
                        uVar57 = uVar4 >> 0x19 | uVar4 << 7;
                        uVar81 = uVar81 >> 0x19 | uVar81 << 7;
                      } while (iVar45 != 0);
                      uVar55 = uVar55 + 0x61707865;
                      uVar88 = NEON_ushl(CONCAT44(uVar55,uVar55),0xffffffe8fffffff0,4);
                      iVar45 = uVar63 + 0x3320646e;
                      uVar66 = (ulong)(bVar83 >> 1);
                      pbVar50 = (byte *)((ulong)&local_4300 | 1);
                      if ((uVar67 & 1) != 0) {
                        uVar66 = uStack_42f8;
                        pbVar50 = pbVar53;
                      }
                      local_4110[0] =
                           (ulong)(CONCAT16((char)((uint)iVar45 >> 0x10),
                                            CONCAT42(CONCAT13((char)((uint)iVar45 >> 8),
                                                              CONCAT12((char)iVar45,
                                                                       CONCAT11((char)((ulong)uVar88
                                                                                      >> 0x20),
                                                                                (char)uVar88))),
                                                     CONCAT11((char)(uVar55 >> 8),
                                                              (char)(uVar55 ^ 0x1c)))) ^ 0x475f3300)
                           ^ 0xd41b1200000000;
                      sVar47 = strlen((char *)local_4110);
                      if (sVar47 == 0) {
                        bVar43 = true;
                      }
                      else {
                        if ((long)sVar47 <= (long)uVar66) {
                          pbVar72 = pbVar50 + uVar66;
                          pbVar52 = pbVar50;
                          do {
                            pbVar52 = memchr(pbVar52,(uVar55 ^ 0x1c) & 0xff,(uVar66 - sVar47) + 1);
                            if (pbVar52 == (byte *)0x0) break;
                            iVar45 = memcmp(pbVar52,local_4110,sVar47);
                            if (iVar45 == 0) {
                              if (pbVar52 != pbVar72) {
                                lVar68 = (long)pbVar52 - (long)pbVar50;
                                goto LAB_003d2e48;
                              }
                              break;
                            }
                            pbVar52 = pbVar52 + 1;
                            uVar66 = (long)pbVar72 - (long)pbVar52;
                          } while ((long)sVar47 <= (long)uVar66);
                        }
                        lVar68 = -1;
LAB_003d2e48:
                        bVar43 = lVar68 != -1;
                      }
                      if ((uVar67 & 1) != 0) {
                        free(pbVar53);
                      }
                      if ((local_4320 & 1) != 0) {
                        free(local_4310);
                      }
                      bVar83 = (byte)local_42a0;
                    }
                    if ((bVar83 & 1) != 0) {
                      free(local_4290);
                    }
                    if ((local_42e0 & 1) != 0) {
                      free(local_42d0);
                    }
                    goto LAB_003d2eb8;
                  }
                }
                puVar69 = *(undefined8 **)(param_3 + 0x40);
                if (*(undefined8 **)(param_3 + 0x48) <= puVar69) goto LAB_003d2ec8;
LAB_003d25a0:
                puVar54 = puVar69 + 6;
                puVar69[2] = local_41e0;
                puVar69[1] = uStack_41e8;
                *puVar69 = local_41f0;
                local_41e0 = (byte *)0x0;
                uStack_41e8 = 0;
                local_41f0 = (byte *)0x0;
                puVar69[4] = uStack_4258;
                puVar69[3] = local_4260;
                puVar69[5] = local_4250;
                uStack_4258 = 0;
                local_4260 = 0;
                local_4250 = (byte *)0x0;
              }
              *(undefined8 **)(param_3 + 0x40) = puVar54;
              if (((ulong)local_4170 & 1) != 0) {
                free(local_4160);
              }
              if ((local_4260 & 1) != 0) {
                free(local_4250);
              }
              if (((ulong)local_41f0 & 1) != 0) {
                free(local_41e0);
              }
              bVar83 = (byte)local_4098 & 1;
            }
          }
          if (bVar83 != 0) {
            free(local_4088);
          }
          uVar66 = uVar86 + 2;
          bVar42 = (local_4210 & 1) == 0;
          uVar86 = local_4210 >> 1 & 0x7f;
          if (!bVar42) {
            uVar86 = local_4208;
          }
        } while (uVar66 < uVar86);
      }
      uVar63 = 0;
      uVar55 = 0x102;
      uVar59 = 0xc9861cf4;
      uVar61 = 0x454279ee;
      iVar45 = 10;
      uVar80 = 0x61707865;
      uVar82 = 0x3320646e;
      uVar78 = 0x79622d32;
      uVar56 = 0x6b206574;
      local_411c = 0;
      do {
        uVar63 = uVar63 ^ uVar80 + uVar58;
        uVar61 = uVar61 ^ uVar82 + uVar60;
        uVar59 = uVar59 ^ uVar78 + uVar46;
        uVar65 = uVar63 >> 0x10 | uVar63 << 0x10;
        uVar55 = uVar55 ^ uVar56 + uVar64;
        uVar73 = uVar61 >> 0x10 | uVar61 << 0x10;
        uVar76 = uVar59 >> 0x10 | uVar59 << 0x10;
        uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
        uVar84 = uVar65 + uVar84;
        iVar45 = iVar45 + -1;
        uVar92 = uVar73 + uVar92;
        uVar93 = uVar76 + uVar93;
        uVar63 = uVar84 ^ uVar58;
        uVar61 = uVar92 ^ uVar60;
        uVar62 = uVar55 + uVar62;
        uVar59 = uVar93 ^ uVar46;
        uVar70 = uVar63 >> 0x14 | uVar63 << 0xc;
        uVar61 = uVar61 >> 0x14 | uVar61 << 0xc;
        uVar63 = uVar62 ^ uVar64;
        uVar59 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar63 = uVar63 >> 0x14 | uVar63 << 0xc;
        uVar80 = uVar70 + uVar80 + uVar58;
        uVar82 = uVar61 + uVar82 + uVar60;
        uVar78 = uVar59 + uVar78 + uVar46;
        uVar56 = uVar63 + uVar56 + uVar64;
        uVar65 = uVar80 ^ uVar65;
        uVar73 = uVar82 ^ uVar73;
        uVar76 = uVar78 ^ uVar76;
        uVar65 = uVar65 >> 0x18 | uVar65 << 8;
        uVar55 = uVar56 ^ uVar55;
        uVar73 = uVar73 >> 0x18 | uVar73 << 8;
        uVar76 = uVar76 >> 0x18 | uVar76 << 8;
        uVar46 = uVar55 >> 0x18 | uVar55 << 8;
        uVar84 = uVar65 + uVar84;
        uVar92 = uVar73 + uVar92;
        uVar93 = uVar76 + uVar93;
        uVar70 = uVar84 ^ uVar70;
        uVar61 = uVar92 ^ uVar61;
        uVar62 = uVar46 + uVar62;
        uVar59 = uVar93 ^ uVar59;
        uVar61 = uVar61 >> 0x19 | uVar61 << 7;
        uVar63 = uVar62 ^ uVar63;
        uVar59 = uVar59 >> 0x19 | uVar59 << 7;
        uVar55 = uVar70 >> 0x19 | uVar70 << 7;
        uVar63 = uVar63 >> 0x19 | uVar63 << 7;
        uVar80 = uVar61 + uVar80;
        uVar82 = uVar59 + uVar82;
        uVar78 = uVar63 + uVar78;
        uVar56 = uVar56 + uVar55;
        uVar46 = uVar46 ^ uVar80;
        uVar65 = uVar82 ^ uVar65;
        uVar73 = uVar78 ^ uVar73;
        uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
        uVar76 = uVar56 ^ uVar76;
        uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
        uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
        uVar76 = uVar76 >> 0x10 | uVar76 << 0x10;
        uVar93 = uVar46 + uVar93;
        uVar62 = uVar65 + uVar62;
        uVar84 = uVar73 + uVar84;
        uVar61 = uVar93 ^ uVar61;
        uVar92 = uVar76 + uVar92;
        uVar59 = uVar62 ^ uVar59;
        uVar63 = uVar84 ^ uVar63;
        uVar70 = uVar61 >> 0x14 | uVar61 << 0xc;
        uVar55 = uVar92 ^ uVar55;
        uVar44 = uVar59 >> 0x14 | uVar59 << 0xc;
        uVar79 = uVar63 >> 0x14 | uVar63 << 0xc;
        uVar57 = uVar55 >> 0x14 | uVar55 << 0xc;
        uVar80 = uVar70 + uVar80;
        uVar82 = uVar44 + uVar82;
        uVar78 = uVar79 + uVar78;
        uVar56 = uVar57 + uVar56;
        uVar46 = uVar80 ^ uVar46;
        uVar65 = uVar82 ^ uVar65;
        uVar73 = uVar78 ^ uVar73;
        uVar55 = uVar46 >> 0x18 | uVar46 << 8;
        uVar76 = uVar56 ^ uVar76;
        uVar63 = uVar65 >> 0x18 | uVar65 << 8;
        uVar61 = uVar73 >> 0x18 | uVar73 << 8;
        uVar59 = uVar76 >> 0x18 | uVar76 << 8;
        uVar93 = uVar55 + uVar93;
        uVar62 = uVar63 + uVar62;
        uVar84 = uVar61 + uVar84;
        uVar70 = uVar93 ^ uVar70;
        uVar92 = uVar59 + uVar92;
        uVar44 = uVar62 ^ uVar44;
        uVar79 = uVar84 ^ uVar79;
        uVar60 = uVar70 >> 0x19 | uVar70 << 7;
        uVar57 = uVar92 ^ uVar57;
        uVar46 = uVar44 >> 0x19 | uVar44 << 7;
        uVar64 = uVar79 >> 0x19 | uVar79 << 7;
        uVar58 = uVar57 >> 0x19 | uVar57 << 7;
      } while (iVar45 != 0);
      iVar45 = uVar80 + 0x61707865;
      auVar95._4_4_ = iVar45;
      auVar95._0_4_ = iVar45;
      auVar95._8_4_ = iVar45;
      auVar95._12_4_ = iVar45;
      bVar83 = *param_2;
      auVar97 = NEON_ushl(auVar95,ZEXT816(0xffffffe8fffffff0),4);
      sVar47 = (ulong)(bVar83 >> 1);
      if ((bVar83 & 1) != 0) {
        sVar47 = *(size_t *)(param_2 + 8);
      }
      local_4120 = CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar45)) ^ 0xae1ad116;
      sVar51 = strlen((char *)&local_4120);
      if (sVar47 == sVar51) {
        pbVar87 = *(byte **)(param_2 + 0x10);
        if ((bVar83 & 1) == 0) {
          pbVar87 = param_2 + 1;
        }
        iVar45 = memcmp(pbVar87,&local_4120,sVar47);
        if (iVar45 != 0) goto LAB_003d3210;
LAB_003d3228:
        if ((local_4230 & 1) == 0) {
          local_4230 = local_4230 & 0xffffffffffff0000;
        }
        else {
          *local_4220 = 0;
          uStack_4228 = 0;
        }
      }
      else {
LAB_003d3210:
        if ((*(int *)(param_3 + 4) == 0x130) || (*(int *)(param_3 + 4) == 0xcc)) goto LAB_003d3228;
        if (bVar41) {
          uStack_4090 = 0;
          local_4098 = 0;
          local_4088 = (byte *)0x0;
                    /* try { // try from 003d327c to 003d3287 has its CatchHandler @ 003d41d0 */
          FUN_003de9f8(&local_4230,&local_4098);
          if ((local_4230 & 1) != 0) {
            free(local_4220);
          }
          uStack_4228 = uStack_4090;
          local_4230 = local_4098;
          local_4220 = local_4088;
        }
        else if (-1 < (long)local_43b0) {
          uVar86 = local_4230 >> 1 & 0x7f;
          if ((local_4230 & 1) != 0) {
            uVar86 = uStack_4228;
          }
          if (local_43b0 < uVar86) {
                    /* try { // try from 003d4038 to 003d403f has its CatchHandler @ 003d41cc */
            FUN_00248678(&local_4230);
          }
        }
      }
      uVar46 = 0x61707865;
      uVar80 = 0x3320646e;
      if (bVar43) {
        uVar86 = local_4230 >> 1 & 0x7f;
        if ((local_4230 & 1) != 0) {
          uVar86 = uStack_4228;
        }
        if (uVar86 != 0) {
          uStack_4258 = 0;
          local_4260 = 0;
          local_4250 = (byte *)0x0;
          local_42a0 = CONCAT44(local_42a0._4_4_,0xd454310b);
          local_4300 = CONCAT44(local_4300._4_4_,(int)auStack_4174) ^ 0x9f7f28f3;
          uVar76 = 0xbbe22926;
          uVar55 = 0;
          uVar65 = 0x1238e50e;
          uVar92 = 0x4bee3988;
          uVar73 = 0x93ad20e9;
          uVar56 = 0xc25665ba;
          uVar63 = 0x7b03ee4a;
          uVar82 = 0x754a8186;
          local_4170 = (byte *)CONCAT26(local_4170._6_2_,0x4800000000);
          uVar78 = 0xf4dac623;
          uVar84 = 0x150;
          uVar62 = 0x752f9ed3;
          uVar93 = 0x92c23e93;
          iVar45 = 10;
          uVar59 = 0x6b206574;
          uVar61 = 0x79622d32;
          puStack_41d8 = (ulong *)0x0;
          local_41e0 = (byte *)0x0;
          uStack_41c8 = 0;
          local_41d0 = 0;
          uStack_41b8 = 0;
          local_41c0 = 0;
          uStack_41a8 = 0;
          uStack_41b0 = 0;
          uStack_4198 = 0;
          local_41a0 = 0;
          uStack_4188 = 0;
          uStack_4190 = 0;
          uStack_41e8 = 0;
          local_41f0 = (byte *)0x0;
          do {
            uVar55 = uVar55 ^ uVar46 + uVar76;
            uVar93 = uVar93 ^ uVar80 + uVar92;
            uVar62 = uVar62 ^ uVar61 + uVar65;
            uVar70 = uVar55 >> 0x10 | uVar55 << 0x10;
            uVar84 = uVar84 ^ uVar59 + uVar73;
            uVar44 = uVar93 >> 0x10 | uVar93 << 0x10;
            uVar79 = uVar62 >> 0x10 | uVar62 << 0x10;
            uVar84 = uVar84 >> 0x10 | uVar84 << 0x10;
            uVar56 = uVar70 + uVar56;
            iVar45 = iVar45 + -1;
            uVar63 = uVar44 + uVar63;
            uVar82 = uVar79 + uVar82;
            uVar55 = uVar56 ^ uVar76;
            uVar93 = uVar63 ^ uVar92;
            uVar62 = uVar82 ^ uVar65;
            uVar78 = uVar84 + uVar78;
            uVar57 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar81 = uVar93 >> 0x14 | uVar93 << 0xc;
            uVar55 = uVar78 ^ uVar73;
            uVar93 = uVar62 >> 0x14 | uVar62 << 0xc;
            uVar55 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar46 = uVar57 + uVar46 + uVar76;
            uVar80 = uVar81 + uVar80 + uVar92;
            uVar61 = uVar93 + uVar61 + uVar65;
            uVar59 = uVar55 + uVar59 + uVar73;
            uVar70 = uVar46 ^ uVar70;
            uVar44 = uVar80 ^ uVar44;
            uVar79 = uVar61 ^ uVar79;
            uVar92 = uVar70 >> 0x18 | uVar70 << 8;
            uVar84 = uVar59 ^ uVar84;
            uVar65 = uVar44 >> 0x18 | uVar44 << 8;
            uVar73 = uVar79 >> 0x18 | uVar79 << 8;
            uVar62 = uVar84 >> 0x18 | uVar84 << 8;
            uVar56 = uVar92 + uVar56;
            uVar63 = uVar65 + uVar63;
            uVar82 = uVar73 + uVar82;
            uVar57 = uVar56 ^ uVar57;
            uVar93 = uVar82 ^ uVar93;
            uVar78 = uVar62 + uVar78;
            uVar81 = uVar63 ^ uVar81;
            uVar84 = uVar93 >> 0x19 | uVar93 << 7;
            uVar55 = uVar78 ^ uVar55;
            uVar93 = uVar81 >> 0x19 | uVar81 << 7;
            uVar76 = uVar57 >> 0x19 | uVar57 << 7;
            uVar55 = uVar55 >> 0x19 | uVar55 << 7;
            uVar46 = uVar93 + uVar46;
            uVar80 = uVar84 + uVar80;
            uVar61 = uVar55 + uVar61;
            uVar59 = uVar59 + uVar76;
            uVar62 = uVar62 ^ uVar46;
            uVar92 = uVar80 ^ uVar92;
            uVar65 = uVar61 ^ uVar65;
            uVar62 = uVar62 >> 0x10 | uVar62 << 0x10;
            uVar73 = uVar59 ^ uVar73;
            uVar92 = uVar92 >> 0x10 | uVar92 << 0x10;
            uVar65 = uVar65 >> 0x10 | uVar65 << 0x10;
            uVar73 = uVar73 >> 0x10 | uVar73 << 0x10;
            uVar82 = uVar62 + uVar82;
            uVar78 = uVar92 + uVar78;
            uVar56 = uVar65 + uVar56;
            uVar93 = uVar82 ^ uVar93;
            uVar84 = uVar78 ^ uVar84;
            uVar55 = uVar56 ^ uVar55;
            uVar63 = uVar73 + uVar63;
            uVar70 = uVar93 >> 0x14 | uVar93 << 0xc;
            uVar44 = uVar84 >> 0x14 | uVar84 << 0xc;
            uVar76 = uVar63 ^ uVar76;
            uVar79 = uVar55 >> 0x14 | uVar55 << 0xc;
            uVar76 = uVar76 >> 0x14 | uVar76 << 0xc;
            uVar46 = uVar70 + uVar46;
            uVar80 = uVar44 + uVar80;
            uVar61 = uVar79 + uVar61;
            uVar59 = uVar76 + uVar59;
            uVar62 = uVar46 ^ uVar62;
            uVar92 = uVar80 ^ uVar92;
            uVar65 = uVar61 ^ uVar65;
            uVar84 = uVar62 >> 0x18 | uVar62 << 8;
            uVar73 = uVar59 ^ uVar73;
            uVar55 = uVar92 >> 0x18 | uVar92 << 8;
            uVar93 = uVar65 >> 0x18 | uVar65 << 8;
            uVar62 = uVar73 >> 0x18 | uVar73 << 8;
            uVar82 = uVar84 + uVar82;
            uVar78 = uVar55 + uVar78;
            uVar56 = uVar93 + uVar56;
            uVar70 = uVar82 ^ uVar70;
            uVar44 = uVar78 ^ uVar44;
            uVar63 = uVar62 + uVar63;
            uVar79 = uVar56 ^ uVar79;
            uVar65 = uVar44 >> 0x19 | uVar44 << 7;
            uVar76 = uVar63 ^ uVar76;
            uVar92 = uVar70 >> 0x19 | uVar70 << 7;
            uVar73 = uVar79 >> 0x19 | uVar79 << 7;
            uVar76 = uVar76 >> 0x19 | uVar76 << 7;
          } while (iVar45 != 0);
          iVar45 = uVar46 + 0x61707865;
          auVar96._4_4_ = iVar45;
          auVar96._0_4_ = iVar45;
          auVar96._8_4_ = iVar45;
          auVar96._12_4_ = iVar45;
          auVar97 = NEON_ushl(auVar96,ZEXT816(0xffffffe8fffffff0),4);
          local_4170 = (byte *)(CONCAT44(CONCAT31(local_4170._5_3_,(char)uVar80 + 'n'),
                                         CONCAT13(auVar97[4],CONCAT12(auVar97[0],(short)iVar45))) ^
                               0x4858cde7fe);
                    /* try { // try from 003d3e40 to 003d3e53 has its CatchHandler @ 003d4250 */
          iVar45 = inflateInit2_(&local_41f0,0x2f,&local_4170,0x70);
          if (iVar45 == 0) {
            if ((local_4230 & 1) == 0) {
              uVar86 = local_4230 >> 1 & 0x7f;
              local_41f0 = (byte *)((long)&local_4230 + 1);
            }
            else {
              uVar86 = uStack_4228;
              local_41f0 = local_4220;
            }
            uStack_41e8 = CONCAT44(uStack_41e8._4_4_,(int)uVar86);
            while( true ) {
              local_41d0 = CONCAT44(local_41d0._4_4_,0x4000);
                    /* try { // try from 003d3e98 to 003d3ec3 has its CatchHandler @ 003d42cc */
              puStack_41d8 = &local_4098;
              uVar46 = inflate(&local_41f0,0);
              if (1 < uVar46) break;
              FUN_0081c200(&local_4260,&local_4098,0x4000 - (local_41d0 & 0xffffffff));
              if ((uVar46 != 0) || ((local_4260 & 1) != 0 && 0x4000000 < uStack_4258)) break;
            }
                    /* try { // try from 003d3ee0 to 003d3ee7 has its CatchHandler @ 003d4250 */
            inflateEnd(&local_41f0);
            if (uVar46 == 1) {
              if ((local_4230 & 1) != 0) {
                free(local_4220);
              }
              local_4230 = local_4260;
              local_4260 = local_4260 & 0xffffffffffff0000;
              uStack_4228 = uStack_4258;
              local_4220 = local_4250;
            }
          }
          if ((local_4260 & 1) != 0) {
            free(local_4250);
          }
        }
      }
      if ((*(byte *)(param_3 + 0x20) & 1) != 0) {
        free(*(void **)(param_3 + 0x30));
      }
      uVar86 = local_4230;
      uVar88 = 1;
      local_4230 = local_4230 & 0xffffffffffff0000;
      *(ulong *)(param_3 + 0x28) = uStack_4228;
      *(ulong *)(param_3 + 0x20) = uVar86;
      *(byte **)(param_3 + 0x30) = local_4220;
      bVar83 = (byte)local_4248 & 1;
      *(bool *)param_3 = *(int *)(param_3 + 4) - 200U < 100;
      goto LAB_003d3f88;
    }
    if (uVar86 <= uVar67) goto LAB_003d4194;
    uVar67 = uVar67 + 1;
    uVar90 = uVar86 - uVar67;
    if (uVar90 < 0xfffffffffffffff8) {
      if (uVar90 < 0x17) {
        pbVar87 = (byte *)((ulong)&local_4098 | 1);
        local_4098 = CONCAT71(local_4098._1_7_,(char)((int)uVar90 << 1));
        if (uVar86 != uVar67) goto LAB_003d4070;
      }
      else {
        uVar86 = 0x19;
        if ((uVar90 | 7) != 0x17) {
          uVar86 = (uVar90 | 7) + 1;
        }
                    /* try { // try from 003d4054 to 003d405b has its CatchHandler @ 003d4258 */
        pbVar87 = (byte *)FUN_00860984(uVar86);
        local_4098 = uVar86 | 1;
        uStack_4090 = uVar90;
        local_4088 = pbVar87;
LAB_003d4070:
        memmove(pbVar87,(void *)((long)pvVar91 + uVar67),uVar90);
      }
      pbVar87[uVar90] = 0;
      bVar83 = *(byte *)(param_3 + 8);
      goto joined_r0x003d13a8;
    }
  }
  else {
LAB_003d4108:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
    FUN_001f3b50(&local_4210);
LAB_003d4124:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d4138 to 003d415b has its CatchHandler @ 003d4344 */
    FUN_00267f60(&local_4230);
LAB_003d4140:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
    FUN_001f3b50(&local_4230);
LAB_003d415c:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d4170 to 003d4177 has its CatchHandler @ 003d42f8 */
    FUN_001f3b50(&local_4248);
LAB_003d4178:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d418c to 003d4193 has its CatchHandler @ 003d42e4 */
    FUN_00267f60(&local_4248);
LAB_003d4194:
    if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
                    /* try { // try from 003d41a8 to 003d41cb has its CatchHandler @ 003d4258 */
    FUN_00267f60(&local_4098);
  }
  if (*(long *)(lVar7 + 0x28) == local_98) {
    uVar88 = FUN_001f3b50(&local_4098);
                    /* catch() { ... } // from try @ 003d4038 with catch @ 003d41cc */
                    /* catch() { ... } // from try @ 003d40ac with catch @ 003d4354 */
    if ((local_4248 & 1) != 0) goto LAB_003d438c;
    if ((local_4230 & 1) != 0) goto LAB_003d43a4;
LAB_003d4368:
    if ((local_4210 & 1) != 0) goto LAB_003d43bc;
    while (*(long *)(lVar7 + 0x28) == local_98) {
      while( true ) {
        FUN_0085cbfc(uVar88);
LAB_003d438c:
        free(local_4238);
        if ((local_4230 & 1) == 0) goto LAB_003d4368;
LAB_003d43a4:
        free(local_4220);
        if ((local_4210 & 1) == 0) break;
LAB_003d43bc:
        free(local_4200);
        if (*(long *)(lVar7 + 0x28) != local_98) goto LAB_003d43e0;
      }
    }
  }
LAB_003d43e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

