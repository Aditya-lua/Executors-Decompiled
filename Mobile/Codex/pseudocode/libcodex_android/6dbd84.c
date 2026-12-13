// function: FUN_006dbd84
// address: 0x6dbd84
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_006dbd84(long param_1,uint *param_2,uint param_3,long *param_4,long param_5,long param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint6 uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  size_t sVar15;
  void *pvVar16;
  long lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  long *plVar34;
  long *plVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  long *plVar48;
  byte *pbVar50;
  byte *pbVar49;
  void *pvVar51;
  uint uVar52;
  void *pvVar53;
  undefined1 auVar54 [16];
  void **ppvVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  uint local_4f0;
  undefined4 uStack_4ec;
  uint local_4e8;
  void *local_4e0;
  size_t sStack_4d8;
  void *local_4d0;
  void *local_4c8;
  void *local_4c0;
  void *local_4b8;
  long local_4b0;
  byte *local_4a8;
  byte *local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  byte local_488;
  undefined8 local_480;
  long *plStack_478;
  long *local_470;
  byte local_468 [16];
  void *local_458;
  void *local_450;
  size_t sStack_448;
  void *local_440;
  void *local_430;
  void *local_428;
  undefined8 local_420;
  undefined1 auStack_410 [360];
  ulong local_2a8;
  uint local_2a0;
  void *local_298;
  size_t sStack_290;
  void *local_288;
  void *local_280;
  void *local_278;
  void *local_270;
  long local_268;
  char local_260;
  void *local_258;
  size_t sStack_250;
  void *local_248;
  long local_218;
  ulong local_210;
  uint local_f0;
  undefined1 local_ec;
  uint local_e0;
  byte local_dc;
  byte local_db;
  undefined1 uStack_da;
  uint6 local_d0;
  ushort uStack_ca;
  uint local_c8;
  byte local_c4;
  undefined1 uStack_c3;
  ulong local_c0;
  uint7 uStack_b8;
  byte bStack_b1;
  byte bStack_b0;
  byte bStack_af;
  undefined1 uStack_ae;
  ulong local_a0;
  undefined1 local_98;
  long local_88;
  
  lVar8 = tpidr_el0;
  local_88 = *(long *)(lVar8 + 0x28);
  uVar32 = *(ulong *)(param_1 + 0x488);
  if (uVar32 != 0) {
    uVar37 = uVar32 - 1;
    uVar1 = *param_2;
    uVar25 = (ulong)uVar1;
    uVar30 = (uint)uVar32;
    if ((uVar32 & uVar37) == 0) {
      uVar29 = (ulong)(uVar30 - 1 & uVar1);
      plVar34 = *(long **)(*(long *)(param_1 + 0x480) + uVar29 * 8);
    }
    else {
      uVar29 = uVar25;
      if (uVar32 <= uVar25) {
        uVar20 = 0;
        if (uVar30 != 0) {
          uVar20 = uVar1 / uVar30;
        }
        uVar29 = (ulong)(uVar1 - uVar20 * uVar30);
      }
      plVar34 = *(long **)(*(long *)(param_1 + 0x480) + uVar29 * 8);
    }
    if ((plVar34 != (long *)0x0) && (plVar34 = (long *)*plVar34, plVar34 != (long *)0x0)) {
      if ((uVar32 & uVar37) == 0) {
        do {
          if (plVar34[1] == uVar25) {
            if (*(uint *)(plVar34 + 2) == uVar1) goto LAB_006dc2c4;
          }
          else if ((plVar34[1] & uVar37) != uVar29) break;
          plVar34 = (long *)*plVar34;
        } while (plVar34 != (long *)0x0);
      }
      else {
        do {
          uVar37 = plVar34[1];
          if (uVar37 == uVar25) {
            if (*(uint *)(plVar34 + 2) == uVar1) goto LAB_006dc2c4;
          }
          else {
            if (uVar32 <= uVar37) {
              uVar7 = 0;
              if (uVar32 != 0) {
                uVar7 = uVar37 / uVar32;
              }
              uVar37 = uVar37 - uVar7 * uVar32;
            }
            if (uVar37 != uVar29) break;
          }
          plVar34 = (long *)*plVar34;
        } while (plVar34 != (long *)0x0);
      }
    }
  }
LAB_006dc2d0:
  if (*(long *)(lVar8 + 0x28) == local_88) {
    return 0;
  }
LAB_006de274:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_006dc2c4:
  uVar1 = *(uint *)((long)plVar34 + 0x14);
  if (uVar1 <= param_3) {
    iVar56 = -0x37b95827;
    iVar57 = -0x37b95827;
    iVar58 = -0x37b95827;
    iVar59 = -0x37b95827;
    puVar14 = (undefined4 *)FUN_005cb1d8(param_1,uVar1);
    uVar18 = 0;
    if (puVar14 != (undefined4 *)0x0) {
      if (puVar14[2] == 0x18) {
        local_428 = (void *)0x0;
        local_430 = (void *)0x0;
        local_420 = 0;
                    /* try { // try from 006dc358 to 006dc40f has its CatchHandler @ 006de4dc */
        ppvVar55 = &local_430;
        uVar32 = FUN_006bf2b4(param_1,*param_2,*param_2,*puVar14,*puVar14,uVar1,uVar1,param_3,
                              param_6,ppvVar55,puVar14,iVar56,iVar57,iVar58,iVar59);
        if (((uVar32 & 1) == 0) && (*(long *)(param_1 + 0x5c8) != *(long *)(param_1 + 0x5d0))) {
          *(undefined1 *)(param_1 + 0x59c) = 1;
LAB_006dc420:
          *param_2 = param_3;
        }
        else {
          FUN_005deb18(param_1,*param_2,*puVar14,uVar1,param_4,param_5,1,0);
          FUN_006bfc68(param_1,*param_2,*puVar14,*puVar14,uVar1,&local_430,param_4,param_5,1,
                       (ulong)ppvVar55 & 0xffffffffffffff00);
          if (*(char *)(param_1 + 0x59c) == '\x01') goto LAB_006dc420;
          sStack_448 = 0;
          local_450 = (void *)0x0;
          local_440 = (void *)0x0;
          uVar28 = 0xbbe22926;
          uVar24 = ((iVar57 + 0x2e951c81U ^ 0xf6dbc45a) + 0x1238e50e) -
                   (iVar56 + 0x1b6c2081U ^ 0xe3b2c85a);
          uVar30 = 0x4bee3988;
          uVar46 = (iVar59 + 0xbc5d3be9U ^ 0x84a3e3c2) * 0x315d67b5 + 0x93ad20e9;
          uVar22 = 0xbd216dfc - iVar58;
          lVar17 = param_4[3];
          uVar47 = 0xc25665ba;
          uVar52 = 0x7b03ee4a;
          uVar20 = 0x754a8186;
          if (local_430 != local_428) {
            uVar27 = 0;
            uVar31 = 0xc;
            uVar33 = 0xf85c828a;
            uVar36 = 0xa0ca3cc7;
            iVar56 = 10;
            uVar38 = 0x61707865;
            uVar39 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar19 = 0x6b206574;
            local_98 = 0;
            uVar43 = uVar28;
            uVar42 = uVar47;
            uVar40 = uVar30;
            uVar13 = uVar24;
            uVar41 = uVar20;
            uVar44 = uVar22;
            uVar21 = uVar52;
            uVar23 = uVar46;
            do {
              uVar27 = uVar27 ^ uVar38 + uVar43;
              uVar33 = uVar33 ^ uVar45 + uVar13;
              uVar36 = uVar36 ^ uVar39 + uVar40;
              uVar3 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar31 = uVar31 ^ uVar19 + uVar23;
              uVar4 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar5 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar42 = uVar3 + uVar42;
              iVar56 = iVar56 + -1;
              uVar41 = uVar4 + uVar41;
              uVar21 = uVar5 + uVar21;
              uVar27 = uVar42 ^ uVar43;
              uVar33 = uVar41 ^ uVar13;
              uVar44 = uVar31 + uVar44;
              uVar36 = uVar21 ^ uVar40;
              uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar27 = uVar44 ^ uVar23;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar38 = uVar6 + uVar38 + uVar43;
              uVar39 = uVar36 + uVar39 + uVar40;
              uVar45 = uVar33 + uVar45 + uVar13;
              uVar19 = uVar27 + uVar19 + uVar23;
              uVar3 = uVar38 ^ uVar3;
              uVar5 = uVar39 ^ uVar5;
              uVar4 = uVar45 ^ uVar4;
              uVar13 = uVar3 >> 0x18 | uVar3 << 8;
              uVar31 = uVar19 ^ uVar31;
              uVar40 = uVar5 >> 0x18 | uVar5 << 8;
              uVar23 = uVar4 >> 0x18 | uVar4 << 8;
              uVar31 = uVar31 >> 0x18 | uVar31 << 8;
              uVar42 = uVar13 + uVar42;
              uVar21 = uVar40 + uVar21;
              uVar41 = uVar23 + uVar41;
              uVar6 = uVar42 ^ uVar6;
              uVar44 = uVar31 + uVar44;
              uVar36 = uVar21 ^ uVar36;
              uVar33 = uVar41 ^ uVar33;
              uVar27 = uVar44 ^ uVar27;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              uVar27 = uVar27 >> 0x19 | uVar27 << 7;
              uVar43 = uVar6 >> 0x19 | uVar6 << 7;
              uVar38 = uVar36 + uVar38;
              uVar39 = uVar33 + uVar39;
              uVar45 = uVar27 + uVar45;
              uVar19 = uVar19 + uVar43;
              uVar31 = uVar31 ^ uVar38;
              uVar13 = uVar39 ^ uVar13;
              uVar40 = uVar45 ^ uVar40;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar23 = uVar19 ^ uVar23;
              uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar41 = uVar31 + uVar41;
              uVar44 = uVar13 + uVar44;
              uVar42 = uVar40 + uVar42;
              uVar36 = uVar41 ^ uVar36;
              uVar33 = uVar44 ^ uVar33;
              uVar27 = uVar42 ^ uVar27;
              uVar21 = uVar23 + uVar21;
              uVar3 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar5 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar43 = uVar21 ^ uVar43;
              uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar38 = uVar3 + uVar38;
              uVar39 = uVar5 + uVar39;
              uVar45 = uVar4 + uVar45;
              uVar19 = uVar43 + uVar19;
              uVar31 = uVar38 ^ uVar31;
              uVar13 = uVar39 ^ uVar13;
              uVar40 = uVar45 ^ uVar40;
              uVar31 = uVar31 >> 0x18 | uVar31 << 8;
              uVar23 = uVar19 ^ uVar23;
              uVar27 = uVar13 >> 0x18 | uVar13 << 8;
              uVar36 = uVar40 >> 0x18 | uVar40 << 8;
              uVar33 = uVar23 >> 0x18 | uVar23 << 8;
              uVar41 = uVar31 + uVar41;
              uVar44 = uVar27 + uVar44;
              uVar42 = uVar36 + uVar42;
              uVar3 = uVar41 ^ uVar3;
              uVar5 = uVar44 ^ uVar5;
              uVar21 = uVar33 + uVar21;
              uVar4 = uVar42 ^ uVar4;
              uVar13 = uVar5 >> 0x19 | uVar5 << 7;
              uVar43 = uVar21 ^ uVar43;
              uVar40 = uVar3 >> 0x19 | uVar3 << 7;
              uVar23 = uVar4 >> 0x19 | uVar4 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            } while (iVar56 != 0);
            iVar56 = uVar39 + 0x3320646e;
            local_a0 = CONCAT17((char)((uint)iVar56 >> 0x18),
                                CONCAT16((char)((uint)iVar56 >> 0x10),
                                         CONCAT15((char)((uint)iVar56 >> 8),
                                                  CONCAT14((char)iVar56,uVar38 + 0x61707865)))) ^
                       0x80bf66df5fceec36;
                    /* try { // try from 006dd0b4 to 006dd0bf has its CatchHandler @ 006de340 */
            FUN_0029a058(local_468,&local_a0);
                    /* try { // try from 006dd0c0 to 006dd0d3 has its CatchHandler @ 006de328 */
            FUN_005d451c(&local_258,param_1 + 0x1e0,local_468);
            if (((ulong)local_450 & 1) != 0) {
              free(local_440);
            }
            local_450 = local_258;
            local_258 = (void *)((ulong)local_258 & 0xffffffffffff0000);
            sStack_448 = sStack_250;
            local_440 = local_248;
            if ((local_468[0] & 1) != 0) {
              free(local_458);
            }
            uStack_da = 0;
            uVar27 = 0;
            uVar31 = 1;
            uVar36 = 0x5b6aec9a;
            uVar33 = 0xa110ba9d;
            iVar56 = 10;
            uVar39 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar19 = 0x6b206574;
            uVar43 = uVar28;
            uVar42 = uVar47;
            uVar40 = uVar30;
            uVar13 = uVar24;
            uVar41 = uVar20;
            uVar44 = uVar22;
            uVar21 = uVar52;
            uVar23 = uVar46;
            do {
              uVar27 = uVar27 ^ uVar39 + uVar43;
              uVar33 = uVar33 ^ uVar38 + uVar40;
              uVar36 = uVar36 ^ uVar45 + uVar13;
              uVar3 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar31 = uVar31 ^ uVar19 + uVar23;
              uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar4 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar42 = uVar3 + uVar42;
              iVar56 = iVar56 + -1;
              uVar21 = uVar5 + uVar21;
              uVar41 = uVar4 + uVar41;
              uVar27 = uVar42 ^ uVar43;
              uVar44 = uVar31 + uVar44;
              uVar33 = uVar21 ^ uVar40;
              uVar36 = uVar41 ^ uVar13;
              uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar27 = uVar44 ^ uVar23;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar39 = uVar6 + uVar39 + uVar43;
              uVar38 = uVar33 + uVar38 + uVar40;
              uVar45 = uVar36 + uVar45 + uVar13;
              uVar19 = uVar27 + uVar19 + uVar23;
              uVar3 = uVar39 ^ uVar3;
              uVar5 = uVar38 ^ uVar5;
              uVar4 = uVar45 ^ uVar4;
              uVar31 = uVar19 ^ uVar31;
              uVar13 = uVar3 >> 0x18 | uVar3 << 8;
              uVar40 = uVar5 >> 0x18 | uVar5 << 8;
              uVar23 = uVar4 >> 0x18 | uVar4 << 8;
              uVar31 = uVar31 >> 0x18 | uVar31 << 8;
              uVar42 = uVar13 + uVar42;
              uVar21 = uVar40 + uVar21;
              uVar41 = uVar23 + uVar41;
              uVar44 = uVar31 + uVar44;
              uVar6 = uVar42 ^ uVar6;
              uVar33 = uVar21 ^ uVar33;
              uVar36 = uVar41 ^ uVar36;
              uVar27 = uVar44 ^ uVar27;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar27 = uVar27 >> 0x19 | uVar27 << 7;
              uVar43 = uVar6 >> 0x19 | uVar6 << 7;
              uVar39 = uVar33 + uVar39;
              uVar38 = uVar36 + uVar38;
              uVar45 = uVar27 + uVar45;
              uVar19 = uVar19 + uVar43;
              uVar31 = uVar31 ^ uVar39;
              uVar13 = uVar38 ^ uVar13;
              uVar40 = uVar45 ^ uVar40;
              uVar3 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar23 = uVar19 ^ uVar23;
              uVar31 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar40 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar41 = uVar3 + uVar41;
              uVar44 = uVar31 + uVar44;
              uVar42 = uVar13 + uVar42;
              uVar33 = uVar41 ^ uVar33;
              uVar36 = uVar44 ^ uVar36;
              uVar27 = uVar42 ^ uVar27;
              uVar21 = uVar40 + uVar21;
              uVar23 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar43 = uVar21 ^ uVar43;
              uVar5 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar38 = uVar23 + uVar38;
              uVar39 = uVar5 + uVar39;
              uVar45 = uVar4 + uVar45;
              uVar31 = uVar38 ^ uVar31;
              uVar19 = uVar43 + uVar19;
              uVar3 = uVar39 ^ uVar3;
              uVar13 = uVar45 ^ uVar13;
              uVar40 = uVar19 ^ uVar40;
              uVar27 = uVar31 >> 0x18 | uVar31 << 8;
              uVar31 = uVar3 >> 0x18 | uVar3 << 8;
              uVar33 = uVar13 >> 0x18 | uVar13 << 8;
              uVar36 = uVar40 >> 0x18 | uVar40 << 8;
              uVar44 = uVar27 + uVar44;
              uVar41 = uVar31 + uVar41;
              uVar42 = uVar33 + uVar42;
              uVar23 = uVar44 ^ uVar23;
              uVar21 = uVar36 + uVar21;
              uVar5 = uVar41 ^ uVar5;
              uVar4 = uVar42 ^ uVar4;
              uVar13 = uVar23 >> 0x19 | uVar23 << 7;
              uVar43 = uVar21 ^ uVar43;
              uVar40 = uVar5 >> 0x19 | uVar5 << 7;
              uVar23 = uVar4 >> 0x19 | uVar4 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            } while (iVar56 != 0);
            iVar56 = uVar39 + 0x61707865;
            auVar54[4] = (char)iVar56;
            auVar54._0_4_ = iVar56;
            auVar54[5] = (char)((uint)iVar56 >> 8);
            auVar54[6] = (char)((uint)iVar56 >> 0x10);
            auVar54[7] = (char)((uint)iVar56 >> 0x18);
            auVar54._8_4_ = iVar56;
            auVar54._12_4_ = iVar56;
            auVar54 = NEON_ushl(auVar54,ZEXT816(0xffffffe8fffffff0),4);
            local_dc = (byte)(uVar38 + 0x646e) ^ 0xb6;
            local_db = (byte)(uVar38 + 0x646e >> 8) ^ 0x38;
            local_e0 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar56)) ^ 0x2e3f04a3;
                    /* try { // try from 006dd390 to 006dd39f has its CatchHandler @ 006de320 */
            FUN_0081cea8(&local_2a8,&local_e0,&local_450);
            uVar27 = 0;
            uVar31 = 0xd;
            uVar33 = 0xa5e4e9b0;
            uVar36 = 0xa6e821e7;
            iVar56 = 10;
            uVar39 = 0x61707865;
            uVar38 = 0x3320646e;
            uVar45 = 0x79622d32;
            uVar19 = 0x6b206574;
            local_ec = 0;
            uVar40 = uVar30;
            uVar13 = uVar24;
            uVar41 = uVar20;
            uVar44 = uVar22;
            uVar43 = uVar28;
            uVar42 = uVar47;
            uVar23 = uVar46;
            uVar21 = uVar52;
            do {
              uVar27 = uVar27 ^ uVar39 + uVar43;
              uVar33 = uVar33 ^ uVar45 + uVar13;
              uVar36 = uVar36 ^ uVar38 + uVar40;
              uVar4 = uVar27 >> 0x10 | uVar27 << 0x10;
              uVar31 = uVar31 ^ uVar19 + uVar23;
              uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
              uVar3 = uVar36 >> 0x10 | uVar36 << 0x10;
              uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar42 = uVar4 + uVar42;
              iVar56 = iVar56 + -1;
              uVar41 = uVar5 + uVar41;
              uVar21 = uVar3 + uVar21;
              uVar27 = uVar42 ^ uVar43;
              uVar33 = uVar41 ^ uVar13;
              uVar44 = uVar31 + uVar44;
              uVar36 = uVar21 ^ uVar40;
              uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar27 = uVar44 ^ uVar23;
              uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar38 = uVar36 + uVar38 + uVar40;
              uVar39 = uVar6 + uVar39 + uVar43;
              uVar45 = uVar33 + uVar45 + uVar13;
              uVar19 = uVar27 + uVar19 + uVar23;
              uVar3 = uVar38 ^ uVar3;
              uVar5 = uVar45 ^ uVar5;
              uVar31 = uVar19 ^ uVar31;
              uVar4 = uVar39 ^ uVar4;
              uVar40 = uVar3 >> 0x18 | uVar3 << 8;
              uVar23 = uVar5 >> 0x18 | uVar5 << 8;
              uVar31 = uVar31 >> 0x18 | uVar31 << 8;
              uVar13 = uVar4 >> 0x18 | uVar4 << 8;
              uVar21 = uVar40 + uVar21;
              uVar41 = uVar23 + uVar41;
              uVar44 = uVar31 + uVar44;
              uVar42 = uVar13 + uVar42;
              uVar36 = uVar21 ^ uVar36;
              uVar33 = uVar41 ^ uVar33;
              uVar27 = uVar44 ^ uVar27;
              uVar6 = uVar42 ^ uVar6;
              uVar36 = uVar36 >> 0x19 | uVar36 << 7;
              uVar33 = uVar33 >> 0x19 | uVar33 << 7;
              uVar27 = uVar27 >> 0x19 | uVar27 << 7;
              uVar43 = uVar6 >> 0x19 | uVar6 << 7;
              uVar39 = uVar36 + uVar39;
              uVar38 = uVar33 + uVar38;
              uVar45 = uVar27 + uVar45;
              uVar19 = uVar19 + uVar43;
              uVar31 = uVar31 ^ uVar39;
              uVar13 = uVar38 ^ uVar13;
              uVar40 = uVar45 ^ uVar40;
              uVar3 = uVar31 >> 0x10 | uVar31 << 0x10;
              uVar23 = uVar19 ^ uVar23;
              uVar31 = uVar13 >> 0x10 | uVar13 << 0x10;
              uVar13 = uVar40 >> 0x10 | uVar40 << 0x10;
              uVar40 = uVar23 >> 0x10 | uVar23 << 0x10;
              uVar41 = uVar3 + uVar41;
              uVar44 = uVar31 + uVar44;
              uVar42 = uVar13 + uVar42;
              uVar36 = uVar41 ^ uVar36;
              uVar33 = uVar44 ^ uVar33;
              uVar27 = uVar42 ^ uVar27;
              uVar21 = uVar40 + uVar21;
              uVar23 = uVar33 >> 0x14 | uVar33 << 0xc;
              uVar43 = uVar21 ^ uVar43;
              uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
              uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
              uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
              uVar38 = uVar23 + uVar38;
              uVar39 = uVar5 + uVar39;
              uVar45 = uVar4 + uVar45;
              uVar31 = uVar38 ^ uVar31;
              uVar19 = uVar43 + uVar19;
              uVar3 = uVar39 ^ uVar3;
              uVar13 = uVar45 ^ uVar13;
              uVar40 = uVar19 ^ uVar40;
              uVar27 = uVar31 >> 0x18 | uVar31 << 8;
              uVar31 = uVar3 >> 0x18 | uVar3 << 8;
              uVar36 = uVar13 >> 0x18 | uVar13 << 8;
              uVar33 = uVar40 >> 0x18 | uVar40 << 8;
              uVar44 = uVar27 + uVar44;
              uVar41 = uVar31 + uVar41;
              uVar42 = uVar36 + uVar42;
              uVar23 = uVar44 ^ uVar23;
              uVar21 = uVar33 + uVar21;
              uVar5 = uVar41 ^ uVar5;
              uVar4 = uVar42 ^ uVar4;
              uVar13 = uVar23 >> 0x19 | uVar23 << 7;
              uVar43 = uVar21 ^ uVar43;
              uVar40 = uVar5 >> 0x19 | uVar5 << 7;
              uVar23 = uVar4 >> 0x19 | uVar4 << 7;
              uVar43 = uVar43 >> 0x19 | uVar43 << 7;
            } while (iVar56 != 0);
            iVar56 = uVar39 + 0x61707865;
            auVar9[4] = (char)iVar56;
            auVar9._0_4_ = iVar56;
            auVar9[5] = (char)((uint)iVar56 >> 8);
            auVar9[6] = (char)((uint)iVar56 >> 0x10);
            auVar9[7] = (char)((uint)iVar56 >> 0x18);
            auVar9._8_4_ = iVar56;
            auVar9._12_4_ = iVar56;
            auVar54 = NEON_ushl(auVar9,ZEXT816(0xffffffe8fffffff0),4);
            local_f0 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar56)) ^ 0xb3393f09;
                    /* try { // try from 006dd5cc to 006dd5db has its CatchHandler @ 006de308 */
            FUN_00311508(&local_258,&local_2a8,&local_f0);
                    /* try { // try from 006dd5dc to 006dd5e7 has its CatchHandler @ 006de2e8 */
            FUN_005dafcc(param_5,&local_258);
            if (((ulong)local_258 & 1) != 0) {
              free(local_248);
            }
            if ((local_2a8 & 1) != 0) {
              free(local_298);
            }
          }
          uVar27 = 0;
          uVar31 = 0x14;
          uVar36 = 0x4256bef1;
          uStack_c3 = 0;
          uVar33 = 0x5f11031b;
          iVar56 = 10;
          uVar38 = 0x61707865;
          uVar39 = 0x3320646e;
          uVar45 = 0x79622d32;
          uVar19 = 0x6b206574;
          uVar42 = uVar47;
          uVar43 = uVar28;
          uVar13 = uVar30;
          uVar21 = uVar52;
          uVar40 = uVar24;
          uVar41 = uVar20;
          uVar23 = uVar46;
          uVar44 = uVar22;
          do {
            uVar27 = uVar27 ^ uVar38 + uVar43;
            uVar33 = uVar33 ^ uVar39 + uVar13;
            uVar36 = uVar36 ^ uVar45 + uVar40;
            uVar3 = uVar27 >> 0x10 | uVar27 << 0x10;
            uVar31 = uVar31 ^ uVar19 + uVar23;
            uVar5 = uVar33 >> 0x10 | uVar33 << 0x10;
            uVar4 = uVar36 >> 0x10 | uVar36 << 0x10;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar42 = uVar3 + uVar42;
            iVar56 = iVar56 + -1;
            uVar21 = uVar5 + uVar21;
            uVar41 = uVar4 + uVar41;
            uVar27 = uVar42 ^ uVar43;
            uVar33 = uVar21 ^ uVar13;
            uVar44 = uVar31 + uVar44;
            uVar36 = uVar41 ^ uVar40;
            uVar6 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar27 = uVar44 ^ uVar23;
            uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar27 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar38 = uVar6 + uVar38 + uVar43;
            uVar39 = uVar33 + uVar39 + uVar13;
            uVar45 = uVar36 + uVar45 + uVar40;
            uVar19 = uVar27 + uVar19 + uVar23;
            uVar3 = uVar38 ^ uVar3;
            uVar5 = uVar39 ^ uVar5;
            uVar4 = uVar45 ^ uVar4;
            uVar13 = uVar3 >> 0x18 | uVar3 << 8;
            uVar31 = uVar19 ^ uVar31;
            uVar40 = uVar5 >> 0x18 | uVar5 << 8;
            uVar23 = uVar4 >> 0x18 | uVar4 << 8;
            uVar31 = uVar31 >> 0x18 | uVar31 << 8;
            uVar42 = uVar13 + uVar42;
            uVar21 = uVar40 + uVar21;
            uVar41 = uVar23 + uVar41;
            uVar6 = uVar42 ^ uVar6;
            uVar33 = uVar21 ^ uVar33;
            uVar44 = uVar31 + uVar44;
            uVar36 = uVar41 ^ uVar36;
            uVar33 = uVar33 >> 0x19 | uVar33 << 7;
            uVar27 = uVar44 ^ uVar27;
            uVar36 = uVar36 >> 0x19 | uVar36 << 7;
            uVar43 = uVar6 >> 0x19 | uVar6 << 7;
            uVar27 = uVar27 >> 0x19 | uVar27 << 7;
            uVar38 = uVar33 + uVar38;
            uVar39 = uVar36 + uVar39;
            uVar45 = uVar27 + uVar45;
            uVar19 = uVar19 + uVar43;
            uVar31 = uVar31 ^ uVar38;
            uVar13 = uVar39 ^ uVar13;
            uVar40 = uVar45 ^ uVar40;
            uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
            uVar23 = uVar19 ^ uVar23;
            uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
            uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            uVar41 = uVar31 + uVar41;
            uVar44 = uVar13 + uVar44;
            uVar42 = uVar40 + uVar42;
            uVar33 = uVar41 ^ uVar33;
            uVar21 = uVar23 + uVar21;
            uVar36 = uVar44 ^ uVar36;
            uVar27 = uVar42 ^ uVar27;
            uVar3 = uVar33 >> 0x14 | uVar33 << 0xc;
            uVar43 = uVar21 ^ uVar43;
            uVar5 = uVar36 >> 0x14 | uVar36 << 0xc;
            uVar4 = uVar27 >> 0x14 | uVar27 << 0xc;
            uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
            uVar38 = uVar3 + uVar38;
            uVar39 = uVar5 + uVar39;
            uVar45 = uVar4 + uVar45;
            uVar19 = uVar43 + uVar19;
            uVar31 = uVar38 ^ uVar31;
            uVar13 = uVar39 ^ uVar13;
            uVar40 = uVar45 ^ uVar40;
            uVar31 = uVar31 >> 0x18 | uVar31 << 8;
            uVar23 = uVar19 ^ uVar23;
            uVar27 = uVar13 >> 0x18 | uVar13 << 8;
            uVar33 = uVar40 >> 0x18 | uVar40 << 8;
            uVar36 = uVar23 >> 0x18 | uVar23 << 8;
            uVar41 = uVar31 + uVar41;
            uVar44 = uVar27 + uVar44;
            uVar42 = uVar33 + uVar42;
            uVar3 = uVar41 ^ uVar3;
            uVar21 = uVar36 + uVar21;
            uVar5 = uVar44 ^ uVar5;
            uVar4 = uVar42 ^ uVar4;
            uVar13 = uVar3 >> 0x19 | uVar3 << 7;
            uVar43 = uVar21 ^ uVar43;
            uVar40 = uVar5 >> 0x19 | uVar5 << 7;
            uVar23 = uVar4 >> 0x19 | uVar4 << 7;
            uVar43 = uVar43 >> 0x19 | uVar43 << 7;
          } while (iVar56 != 0);
          iVar56 = uVar45 + 0x79622d32;
          iVar57 = uVar39 + 0x3320646e;
          auVar10[4] = (char)iVar56;
          auVar10._0_4_ = iVar56;
          auVar10[5] = (char)((uint)iVar56 >> 8);
          auVar10[6] = (char)((uint)iVar56 >> 0x10);
          auVar10[7] = (char)((uint)iVar56 >> 0x18);
          auVar10._8_4_ = iVar56;
          auVar10._12_4_ = iVar56;
          auVar54 = NEON_ushl(auVar10,ZEXT816(0xffffffe8fffffff0),4);
          local_c4 = (char)uVar19 + 0x74U ^ 0x91;
          uVar11 = CONCAT15((char)((uint)iVar57 >> 8),CONCAT14((char)iVar57,uVar38 + 0x61707865));
          local_d0 = uVar11 ^ 0x28fbec749ba5;
          uStack_ca = (ushort)(CONCAT17((char)((uint)iVar57 >> 0x18),
                                        CONCAT16((char)((uint)iVar57 >> 0x10),uVar11)) >> 0x30) ^
                      0x5588;
          local_c8 = CONCAT13(auVar54[4],CONCAT12(auVar54[0],(short)iVar56)) ^ 0x7dcf98bb;
          sVar15 = strlen((char *)&local_d0);
          if (0xfffffffffffffff7 < sVar15) {
            if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_006de274;
                    /* try { // try from 006de28c to 006de293 has its CatchHandler @ 006de440 */
            FUN_001f3b50(&local_258);
LAB_006de294:
            if (*(long *)(lVar8 + 0x28) != local_88) goto LAB_006de274;
                    /* try { // try from 006de2a8 to 006de2b3 has its CatchHandler @ 006de400 */
            FUN_006de4ec(&local_4c8);
LAB_006de2b4:
            if (*(long *)(lVar8 + 0x28) == local_88) {
                    /* try { // try from 006de2c8 to 006de2d3 has its CatchHandler @ 006de3c4 */
              uVar18 = FUN_006de4ec(&local_280);
                    /* catch() { ... } // from try @ 006ddfdc with catch @ 006de2d4 */
                    /* catch() { ... } // from try @ 006de02c with catch @ 006de348 */
              if ((local_2a8 & 1) != 0) {
                free(local_298);
              }
              FUN_0069bf34(&local_258);
              FUN_006ce75c(&local_4f0);
              FUN_006624fc(&local_4a8);
              FUN_0067aa98(&local_470);
              if (((ulong)local_450 & 1) != 0) {
                free(local_440);
              }
              do {
                if (local_430 == (void *)0x0) {
                  if (*(long *)(lVar8 + 0x28) != local_88) break;
                }
                else {
                  local_428 = local_430;
                  free(local_430);
                  if (*(long *)(lVar8 + 0x28) != local_88) break;
                }
                uVar18 = FUN_0085cbfc(uVar18);
                    /* catch() { ... } // from try @ 006dc358 with catch @ 006de4dc */
              } while( true );
            }
            goto LAB_006de274;
          }
          if (sVar15 < 0x17) {
            pvVar53 = (void *)((ulong)&local_258 | 1);
            local_258 = (void *)CONCAT71(local_258._1_7_,(char)((int)sVar15 << 1));
            if (sVar15 != 0) goto LAB_006dd908;
          }
          else {
            uVar32 = 0x19;
            if ((sVar15 | 7) != 0x17) {
              uVar32 = (sVar15 | 7) + 1;
            }
                    /* try { // try from 006dd8ec to 006dd8f3 has its CatchHandler @ 006de440 */
            pvVar53 = (void *)FUN_00860984(uVar32);
            local_258 = (void *)(uVar32 | 1);
            sStack_250 = sVar15;
            local_248 = pvVar53;
LAB_006dd908:
            memcpy(pvVar53,&local_d0,sVar15);
          }
          *(undefined1 *)((long)pvVar53 + sVar15) = 0;
                    /* try { // try from 006dd91c to 006dd927 has its CatchHandler @ 006de3a4 */
          FUN_005dafcc(param_5,&local_258);
          if (((ulong)local_258 & 1) != 0) {
            free(local_248);
          }
                    /* try { // try from 006dd944 to 006dd94b has its CatchHandler @ 006de39c */
          plVar34 = (long *)FUN_00860984(0x20);
          *plVar34 = 0;
          plVar34[1] = 0;
          plVar34[2] = 0;
                    /* try { // try from 006dd978 to 006dd97b has its CatchHandler @ 006de388 */
          FUN_00654dd0();
          lVar26 = *(long *)(param_5 + 0x30);
          uVar18 = *(undefined8 *)(param_5 + 0x18);
          auVar54 = *(undefined1 (*) [16])(param_5 + 0x28);
          plVar34[3] = param_4[3];
          plStack_478 = auVar54._8_8_;
          local_470 = plVar34;
          if (lVar26 != 0) {
            FUN_0085c940(1,lVar26 + 8);
          }
          local_4a0 = (byte *)0x0;
          local_4a8 = (byte *)0x0;
          local_498 = 0;
          local_4f0 = *param_2;
          iVar56 = (int)((ulong)uVar18 >> 0x20) + 1;
          local_488 = 0;
          local_480 = auVar54._0_8_;
          local_490 = CONCAT17((char)((uint)iVar56 >> 0x18),
                               CONCAT16((char)((uint)iVar56 >> 0x10),
                                        CONCAT15((char)((uint)iVar56 >> 8),
                                                 CONCAT14((char)iVar56,(int)uVar18))));
          uStack_4ec = *puVar14;
          local_4e8 = uVar1;
          if (((ulong)local_450 & 1) == 0) {
            sStack_4d8 = sStack_448;
            local_4e0 = local_450;
            local_4d0 = local_440;
          }
          else {
                    /* try { // try from 006dda24 to 006dda2b has its CatchHandler @ 006de2e0 */
            FUN_0024a7cc(&local_4e0,local_440,sStack_448);
          }
          pvVar53 = local_430;
          local_4c0 = (void *)0x0;
          local_4c8 = (void *)0x0;
          sVar15 = (long)local_428 - (long)local_430;
          local_4b8 = (void *)0x0;
          if (sVar15 != 0) {
            if ((long)sVar15 < 0) goto LAB_006de294;
                    /* try { // try from 006dda4c to 006dda53 has its CatchHandler @ 006de400 */
            local_4c8 = (void *)FUN_00860984(sVar15);
            pvVar16 = (void *)((long)local_4c8 + sVar15);
            local_4c0 = local_4c8;
            local_4b8 = pvVar16;
            memcpy(local_4c8,pvVar53,sVar15);
            local_4c0 = pvVar16;
          }
          local_4b0 = param_6;
          if (*(char *)(param_6 + 0x48) == '\0') {
            local_4b0 = 0;
          }
                    /* try { // try from 006dda88 to 006dda93 has its CatchHandler @ 006de380 */
          FUN_005d6470(&local_258,param_1);
          local_2a8 = CONCAT44(uStack_4ec,local_4f0);
          uVar41 = *param_2;
          uVar2 = *puVar14;
          local_2a0 = local_4e8;
          if (((ulong)local_4e0 & 1) == 0) {
            sStack_290 = sStack_4d8;
            local_298 = local_4e0;
            local_288 = local_4d0;
          }
          else {
                    /* try { // try from 006ddadc to 006ddae3 has its CatchHandler @ 006de2dc */
            FUN_0024a7cc(&local_298,local_4d0,sStack_4d8);
          }
          pvVar53 = local_4c8;
          local_278 = (void *)0x0;
          local_280 = (void *)0x0;
          sVar15 = (long)local_4c0 - (long)local_4c8;
          local_270 = (void *)0x0;
          if (sVar15 != 0) {
            if ((long)sVar15 < 0) goto LAB_006de2b4;
                    /* try { // try from 006ddb04 to 006ddb0b has its CatchHandler @ 006de3c4 */
            local_280 = (void *)FUN_00860984(sVar15);
            pvVar16 = (void *)((long)local_280 + sVar15);
            local_278 = local_280;
            local_270 = pvVar16;
            memcpy(local_280,pvVar53,sVar15);
            local_278 = pvVar16;
          }
          local_260 = '\x01';
          local_268 = local_4b0;
                    /* try { // try from 006ddb3c to 006ddb5b has its CatchHandler @ 006de370 */
          FUN_00658000(param_1,uVar41,uVar2,plVar34,&local_4a8,&local_2a8,1);
          if (local_260 == '\x01') {
            if (local_280 != (void *)0x0) {
              local_278 = local_280;
              free(local_280);
            }
            if (((ulong)local_298 & 1) != 0) {
              free(local_288);
            }
          }
          for (plVar48 = *(long **)(param_1 + 0x2f8); plVar48 != (long *)0x0;
              plVar48 = (long *)*plVar48) {
            uVar32 = (ulong)*(byte *)(plVar48 + 2);
            uVar41 = (uint)*(byte *)(plVar48 + 2);
            if (local_210 != 0) {
              uVar25 = local_210 - 1;
              uVar44 = (uint)local_210;
              if ((local_210 & uVar25) == 0) {
                uVar37 = uVar44 - 1 & uVar32;
              }
              else {
                uVar37 = uVar32;
                if (local_210 <= uVar32) {
                  uVar42 = 0;
                  if (uVar44 != 0) {
                    uVar42 = uVar41 / uVar44;
                  }
                  uVar37 = (ulong)(uVar41 - uVar42 * uVar44);
                }
              }
              plVar35 = *(long **)(local_218 + uVar37 * 8);
              if ((plVar35 != (long *)0x0) && (plVar35 = (long *)*plVar35, plVar35 != (long *)0x0))
              {
                if ((local_210 & uVar25) == 0) {
                  do {
                    if (plVar35[1] == uVar32) {
                      if (*(byte *)(plVar35 + 2) == uVar41) goto LAB_006ddbac;
                    }
                    else if ((plVar35[1] & uVar25) != uVar37) break;
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
                else {
                  do {
                    uVar25 = plVar35[1];
                    if (uVar25 == uVar32) {
                      if (*(byte *)(plVar35 + 2) == uVar41) goto LAB_006ddbac;
                    }
                    else {
                      if (local_210 <= uVar25) {
                        uVar29 = 0;
                        if (local_210 != 0) {
                          uVar29 = uVar25 / local_210;
                        }
                        uVar25 = uVar25 - uVar29 * local_210;
                      }
                      if (uVar25 != uVar37) break;
                    }
                    plVar35 = (long *)*plVar35;
                  } while (plVar35 != (long *)0x0);
                }
              }
            }
            if ((uVar32 < (ulong)((plVar34[1] - *plVar34 >> 3) * 0x34f72c234f72c235)) &&
               (uVar32 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235))) {
                    /* try { // try from 006ddcac to 006ddcaf has its CatchHandler @ 006de44c */
              FUN_005f20e4(*plVar34 + uVar32 * 0xe8,*param_4 + uVar32 * 0xe8);
            }
LAB_006ddbac:
          }
          uVar41 = (int)((ulong)(plVar34[1] - *plVar34) >> 3) * 0x4f72c235;
          if (**(byte **)(param_1 + 0x10) <= uVar41) {
            uVar41 = (uint)**(byte **)(param_1 + 0x10);
          }
          if (uVar41 != 0) {
            uVar32 = 0;
            do {
              if ((uVar32 < (ulong)((param_4[1] - *param_4 >> 3) * 0x34f72c234f72c235)) &&
                 (*(int *)(*param_4 + uVar32 * 0xe8) == 0)) {
                    /* try { // try from 006ddd28 to 006ddd2b has its CatchHandler @ 006de448 */
                FUN_005f20e4(*plVar34 + uVar32 * 0xe8);
              }
              uVar32 = uVar32 + 1;
            } while (uVar32 != uVar41);
          }
          *(int *)(plVar34 + 3) = (int)lVar17;
          FUN_0069bc30(auStack_410,&local_258);
                    /* try { // try from 006ddd44 to 006ddd4f has its CatchHandler @ 006de360 */
          FUN_005d7154(param_1,auStack_410);
          FUN_0069bf34(auStack_410);
          if ((local_488 & 1) == 0) {
            uVar38 = 0;
            uStack_ae = 0;
            uVar19 = 0xf;
            uVar45 = 0x6e51f5fe;
            uVar39 = 0x565ca913;
            iVar56 = 10;
            uVar41 = 0x61707865;
            uVar44 = 0x3320646e;
            uVar42 = 0x79622d32;
            uVar21 = 0x6b206574;
            do {
              uVar38 = uVar38 ^ uVar41 + uVar28;
              uVar39 = uVar39 ^ uVar44 + uVar30;
              uVar45 = uVar45 ^ uVar42 + uVar24;
              uVar27 = uVar38 >> 0x10 | uVar38 << 0x10;
              uVar19 = uVar19 ^ uVar21 + uVar46;
              uVar33 = uVar39 >> 0x10 | uVar39 << 0x10;
              uVar36 = uVar45 >> 0x10 | uVar45 << 0x10;
              uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
              uVar47 = uVar27 + uVar47;
              iVar56 = iVar56 + -1;
              uVar52 = uVar33 + uVar52;
              uVar20 = uVar36 + uVar20;
              uVar38 = uVar47 ^ uVar28;
              uVar39 = uVar52 ^ uVar30;
              uVar22 = uVar19 + uVar22;
              uVar45 = uVar20 ^ uVar24;
              uVar31 = uVar38 >> 0x14 | uVar38 << 0xc;
              uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar38 = uVar22 ^ uVar46;
              uVar45 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
              uVar41 = uVar31 + uVar41 + uVar28;
              uVar44 = uVar39 + uVar44 + uVar30;
              uVar42 = uVar45 + uVar42 + uVar24;
              uVar21 = uVar38 + uVar21 + uVar46;
              uVar27 = uVar41 ^ uVar27;
              uVar33 = uVar44 ^ uVar33;
              uVar36 = uVar42 ^ uVar36;
              uVar46 = uVar27 >> 0x18 | uVar27 << 8;
              uVar19 = uVar21 ^ uVar19;
              uVar24 = uVar33 >> 0x18 | uVar33 << 8;
              uVar28 = uVar36 >> 0x18 | uVar36 << 8;
              uVar30 = uVar19 >> 0x18 | uVar19 << 8;
              uVar47 = uVar46 + uVar47;
              uVar52 = uVar24 + uVar52;
              uVar20 = uVar28 + uVar20;
              uVar31 = uVar47 ^ uVar31;
              uVar39 = uVar52 ^ uVar39;
              uVar22 = uVar30 + uVar22;
              uVar45 = uVar20 ^ uVar45;
              uVar39 = uVar39 >> 0x19 | uVar39 << 7;
              uVar38 = uVar22 ^ uVar38;
              uVar45 = uVar45 >> 0x19 | uVar45 << 7;
              uVar19 = uVar31 >> 0x19 | uVar31 << 7;
              uVar38 = uVar38 >> 0x19 | uVar38 << 7;
              uVar41 = uVar39 + uVar41;
              uVar44 = uVar45 + uVar44;
              uVar42 = uVar38 + uVar42;
              uVar21 = uVar21 + uVar19;
              uVar30 = uVar30 ^ uVar41;
              uVar46 = uVar44 ^ uVar46;
              uVar24 = uVar42 ^ uVar24;
              uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
              uVar28 = uVar21 ^ uVar28;
              uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
              uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
              uVar28 = uVar28 >> 0x10 | uVar28 << 0x10;
              uVar20 = uVar30 + uVar20;
              uVar22 = uVar46 + uVar22;
              uVar47 = uVar24 + uVar47;
              uVar39 = uVar20 ^ uVar39;
              uVar52 = uVar28 + uVar52;
              uVar45 = uVar22 ^ uVar45;
              uVar38 = uVar47 ^ uVar38;
              uVar27 = uVar39 >> 0x14 | uVar39 << 0xc;
              uVar19 = uVar52 ^ uVar19;
              uVar33 = uVar45 >> 0x14 | uVar45 << 0xc;
              uVar36 = uVar38 >> 0x14 | uVar38 << 0xc;
              uVar31 = uVar19 >> 0x14 | uVar19 << 0xc;
              uVar41 = uVar27 + uVar41;
              uVar44 = uVar33 + uVar44;
              uVar42 = uVar36 + uVar42;
              uVar21 = uVar31 + uVar21;
              uVar30 = uVar41 ^ uVar30;
              uVar46 = uVar44 ^ uVar46;
              uVar24 = uVar42 ^ uVar24;
              uVar28 = uVar21 ^ uVar28;
              uVar19 = uVar30 >> 0x18 | uVar30 << 8;
              uVar38 = uVar46 >> 0x18 | uVar46 << 8;
              uVar39 = uVar24 >> 0x18 | uVar24 << 8;
              uVar45 = uVar28 >> 0x18 | uVar28 << 8;
              uVar20 = uVar19 + uVar20;
              uVar22 = uVar38 + uVar22;
              uVar47 = uVar39 + uVar47;
              uVar52 = uVar45 + uVar52;
              uVar27 = uVar20 ^ uVar27;
              uVar33 = uVar22 ^ uVar33;
              uVar36 = uVar47 ^ uVar36;
              uVar31 = uVar52 ^ uVar31;
              uVar30 = uVar27 >> 0x19 | uVar27 << 7;
              uVar24 = uVar33 >> 0x19 | uVar33 << 7;
              uVar46 = uVar36 >> 0x19 | uVar36 << 7;
              uVar28 = uVar31 >> 0x19 | uVar31 << 7;
            } while (iVar56 != 0);
            iVar56 = uVar44 + 0x3320646e;
            iVar57 = uVar21 + 0x6b206574;
            bStack_b0 = (byte)(uVar28 + 0xbbe22926) ^ 0x1f;
            bStack_af = (byte)(uVar28 + 0xbbe22926 >> 8) ^ 0x1c;
            uStack_b8 = CONCAT16((char)((uint)iVar57 >> 0x10),
                                 CONCAT15((char)((uint)iVar57 >> 8),
                                          CONCAT14((char)iVar57,uVar42 + 0x79622d32))) ^
                        0xde123ec3d816fb;
            bStack_b1 = (byte)((uint)iVar57 >> 0x18) ^ 0x90;
            local_c0 = CONCAT17((char)((uint)iVar56 >> 0x18),
                                CONCAT16((char)((uint)iVar56 >> 0x10),
                                         CONCAT15((char)((uint)iVar56 >> 8),
                                                  CONCAT14((char)iVar56,uVar41 + 0x61707865)))) ^
                       0xf6c79777bf89062b;
                    /* try { // try from 006ddfd0 to 006ddfdb has its CatchHandler @ 006de2d8 */
            FUN_0029a058(&local_2a8,&local_c0);
                    /* try { // try from 006ddfdc to 006ddfe7 has its CatchHandler @ 006de2d4 */
            FUN_005dafcc(&local_4a8,&local_2a8);
            if ((local_2a8 & 1) != 0) {
              free(local_298);
            }
          }
                    /* try { // try from 006de004 to 006de013 has its CatchHandler @ 006de43c */
          FUN_00662260(param_5,&local_4a8);
          local_2a8 = CONCAT35(local_2a8._5_3_,0x646e6506);
                    /* try { // try from 006de02c to 006de037 has its CatchHandler @ 006de348 */
          FUN_005dafcc(param_5,&local_2a8);
          if ((local_2a8 & 1) != 0) {
            free(local_298);
          }
          plVar34 = local_470;
          pvVar53 = (void *)*param_4;
          if (pvVar53 != (void *)0x0) {
            pvVar51 = (void *)param_4[1];
            pvVar16 = pvVar53;
            if (pvVar53 != pvVar51) {
              do {
                pvVar51 = (void *)((long)pvVar51 + -0xe8);
                FUN_00526810(pvVar51);
              } while (pvVar51 != pvVar53);
              pvVar16 = (void *)*param_4;
            }
            param_4[1] = (long)pvVar53;
            free(pvVar16);
            *param_4 = 0;
            param_4[1] = 0;
            param_4[2] = 0;
          }
          lVar17 = *plVar34;
          param_4[1] = plVar34[1];
          *param_4 = lVar17;
          param_4[2] = plVar34[2];
          *plVar34 = 0;
          plVar34[1] = 0;
          plVar34[2] = 0;
          param_4[3] = plVar34[3];
          if ((*(byte *)(param_1 + 0x59c) & 1) == 0) {
            if (local_430 == local_428) {
              param_3 = uVar1;
              goto LAB_006de10c;
            }
                    /* try { // try from 006de0e4 to 006de103 has its CatchHandler @ 006de43c */
            FUN_006c3330(param_1,param_2,uVar1,param_3,&local_450,&local_430,param_4,param_5,param_6
                        );
          }
          else {
LAB_006de10c:
            *param_2 = param_3;
          }
          FUN_0069bf34(&local_258);
          if (local_4c8 != (void *)0x0) {
            local_4c0 = local_4c8;
            free(local_4c8);
          }
          if (((ulong)local_4e0 & 1) != 0) {
            free(local_4d0);
          }
          plVar34 = plStack_478;
          if ((plStack_478 != (long *)0x0) &&
             (lVar17 = FUN_0085c9a0(0xffffffffffffffff,plStack_478 + 1), lVar17 == 0)) {
            (**(code **)(*plVar34 + 0x10))(plVar34);
            FUN_0081a3bc(plVar34);
          }
          pbVar12 = local_4a8;
          if (local_4a8 != (byte *)0x0) {
            if (local_4a8 != local_4a0) {
              pbVar50 = local_4a0;
              do {
                pbVar49 = pbVar50 + -0x18;
                if ((*pbVar49 & 1) != 0) {
                  free(*(void **)(pbVar50 + -8));
                }
                pbVar50 = pbVar49;
              } while (pbVar49 != pbVar12);
            }
            local_4a0 = pbVar12;
            free(local_4a8);
          }
          plVar34 = local_470;
          local_470 = (long *)0x0;
          if (plVar34 != (long *)0x0) {
            pvVar53 = (void *)*plVar34;
            if (pvVar53 != (void *)0x0) {
              pvVar51 = (void *)plVar34[1];
              pvVar16 = pvVar53;
              if (pvVar53 != pvVar51) {
                do {
                  pvVar51 = (void *)((long)pvVar51 + -0xe8);
                  FUN_00526810(pvVar51);
                } while (pvVar51 != pvVar53);
                pvVar16 = (void *)*plVar34;
              }
              plVar34[1] = (long)pvVar53;
              free(pvVar16);
            }
            free(plVar34);
          }
          if (((ulong)local_450 & 1) != 0) {
            free(local_440);
          }
        }
        if (local_430 != (void *)0x0) {
          local_428 = local_430;
          free(local_430);
        }
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
    }
    if (*(long *)(lVar8 + 0x28) == local_88) {
      return uVar18;
    }
    goto LAB_006de274;
  }
  goto LAB_006dc2d0;
}

