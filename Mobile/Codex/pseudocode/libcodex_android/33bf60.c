// function: FUN_0033bf60
// address: 0x33bf60
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0033bf60(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong *puVar6;
  byte **ppbVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  int iVar15;
  uint uVar16;
  __pid_t _Var17;
  char *__s1;
  ulong *puVar18;
  long lVar19;
  undefined8 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  byte *pbVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  size_t __n;
  undefined1 *__dest;
  ulong *puVar54;
  uint uVar55;
  uint uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  byte *local_100;
  byte *local_f8;
  byte *local_f0;
  undefined8 local_e8;
  byte *local_e0 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  ulong local_90;
  ulong uStack_88;
  byte **local_80;
  ulong uStack_78;
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar30 = 0x93ad20e9;
  uVar50 = 0xbbe22926;
  uVar24 = 0x4bee3988;
  uVar27 = 0x1238e50e;
  uVar23 = 0xc25665ba;
  uVar49 = 0x7b03ee4a;
  local_e0[0] = (byte *)CONCAT44(local_e0[0]._4_4_,0xbcbdc295);
  local_e8 = (byte *)(CONCAT44(local_e8._4_4_,(int)&local_f0) ^ 0xa66df23a);
  uVar44 = 0x754a8186;
  uVar29 = 0xf4dac623;
  iVar15 = FUN_00412de0(param_2,1);
  if (iVar15 == 8) {
    uVar31 = 0;
    uVar36 = 0x61707865;
    uVar26 = 0xbbe22926;
    uVar28 = 0x4bee3988;
    uVar56 = 0x1238e50e;
    uVar42 = 0x79622d32;
    uVar55 = 0x93ad20e9;
    uVar46 = 0xc25665ba;
    uVar48 = 0x754a8186;
    uVar45 = 0x7b03ee4a;
    uVar53 = 0xf4dac623;
    local_d0 = (byte *)CONCAT17(local_d0._7_1_,0x790a4b000000);
    uVar20 = local_d0;
    uVar34 = 0x2e;
    uVar35 = 0xe246b9bf;
    uVar37 = 0x47cd091;
    iVar15 = 10;
    uVar38 = 0x3320646e;
    uVar22 = 0x6b206574;
    uVar21 = uVar56;
    uVar43 = uVar26;
    uVar41 = uVar48;
    uVar40 = uVar28;
    uVar39 = uVar46;
    uVar16 = uVar53;
    uVar33 = uVar45;
    uVar25 = uVar55;
    do {
      uVar31 = uVar31 ^ uVar36 + uVar43;
      uVar37 = uVar37 ^ uVar38 + uVar40;
      uVar35 = uVar35 ^ uVar42 + uVar21;
      uVar9 = uVar31 >> 0x10 | uVar31 << 0x10;
      uVar34 = uVar34 ^ uVar22 + uVar25;
      uVar10 = uVar37 >> 0x10 | uVar37 << 0x10;
      uVar11 = uVar35 >> 0x10 | uVar35 << 0x10;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar39 = uVar9 + uVar39;
      iVar15 = iVar15 + -1;
      uVar33 = uVar10 + uVar33;
      uVar41 = uVar11 + uVar41;
      uVar31 = uVar39 ^ uVar43;
      uVar16 = uVar34 + uVar16;
      uVar37 = uVar33 ^ uVar40;
      uVar35 = uVar41 ^ uVar21;
      uVar12 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar31 = uVar16 ^ uVar25;
      uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar35 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar31 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar36 = uVar12 + uVar36 + uVar43;
      uVar38 = uVar37 + uVar38 + uVar40;
      uVar42 = uVar35 + uVar42 + uVar21;
      uVar22 = uVar31 + uVar22 + uVar25;
      uVar9 = uVar36 ^ uVar9;
      uVar10 = uVar38 ^ uVar10;
      uVar11 = uVar42 ^ uVar11;
      uVar21 = uVar9 >> 0x18 | uVar9 << 8;
      uVar34 = uVar22 ^ uVar34;
      uVar40 = uVar10 >> 0x18 | uVar10 << 8;
      uVar25 = uVar11 >> 0x18 | uVar11 << 8;
      uVar34 = uVar34 >> 0x18 | uVar34 << 8;
      uVar39 = uVar21 + uVar39;
      uVar33 = uVar40 + uVar33;
      uVar41 = uVar25 + uVar41;
      uVar12 = uVar39 ^ uVar12;
      uVar16 = uVar34 + uVar16;
      uVar37 = uVar33 ^ uVar37;
      uVar35 = uVar41 ^ uVar35;
      uVar31 = uVar16 ^ uVar31;
      uVar37 = uVar37 >> 0x19 | uVar37 << 7;
      uVar35 = uVar35 >> 0x19 | uVar35 << 7;
      uVar31 = uVar31 >> 0x19 | uVar31 << 7;
      uVar43 = uVar12 >> 0x19 | uVar12 << 7;
      uVar36 = uVar37 + uVar36;
      uVar38 = uVar35 + uVar38;
      uVar42 = uVar31 + uVar42;
      uVar22 = uVar22 + uVar43;
      uVar34 = uVar34 ^ uVar36;
      uVar21 = uVar38 ^ uVar21;
      uVar40 = uVar42 ^ uVar40;
      uVar34 = uVar34 >> 0x10 | uVar34 << 0x10;
      uVar25 = uVar22 ^ uVar25;
      uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar40 = uVar40 >> 0x10 | uVar40 << 0x10;
      uVar25 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar41 = uVar34 + uVar41;
      uVar16 = uVar21 + uVar16;
      uVar39 = uVar40 + uVar39;
      uVar37 = uVar41 ^ uVar37;
      uVar35 = uVar16 ^ uVar35;
      uVar31 = uVar39 ^ uVar31;
      uVar33 = uVar25 + uVar33;
      uVar9 = uVar37 >> 0x14 | uVar37 << 0xc;
      uVar10 = uVar35 >> 0x14 | uVar35 << 0xc;
      uVar43 = uVar33 ^ uVar43;
      uVar11 = uVar31 >> 0x14 | uVar31 << 0xc;
      uVar43 = uVar43 >> 0x14 | uVar43 << 0xc;
      uVar36 = uVar9 + uVar36;
      uVar38 = uVar10 + uVar38;
      uVar42 = uVar11 + uVar42;
      uVar22 = uVar43 + uVar22;
      uVar34 = uVar36 ^ uVar34;
      uVar21 = uVar38 ^ uVar21;
      uVar40 = uVar42 ^ uVar40;
      uVar34 = uVar34 >> 0x18 | uVar34 << 8;
      uVar25 = uVar22 ^ uVar25;
      uVar31 = uVar21 >> 0x18 | uVar21 << 8;
      uVar37 = uVar40 >> 0x18 | uVar40 << 8;
      uVar35 = uVar25 >> 0x18 | uVar25 << 8;
      uVar41 = uVar34 + uVar41;
      uVar16 = uVar31 + uVar16;
      uVar39 = uVar37 + uVar39;
      uVar9 = uVar41 ^ uVar9;
      uVar10 = uVar16 ^ uVar10;
      uVar33 = uVar35 + uVar33;
      uVar11 = uVar39 ^ uVar11;
      uVar21 = uVar10 >> 0x19 | uVar10 << 7;
      uVar43 = uVar33 ^ uVar43;
      uVar40 = uVar9 >> 0x19 | uVar9 << 7;
      uVar25 = uVar11 >> 0x19 | uVar11 << 7;
      uVar43 = uVar43 >> 0x19 | uVar43 << 7;
    } while (iVar15 != 0);
    iVar15 = uVar36 + 0x61707865;
    uVar57 = (undefined1)iVar15;
    uVar58 = (undefined1)((uint)iVar15 >> 8);
    uVar59 = (undefined1)((uint)iVar15 >> 0x10);
    uVar60 = (undefined1)((uint)iVar15 >> 0x18);
    auVar61[4] = uVar57;
    auVar61._0_4_ = iVar15;
    auVar61[5] = uVar58;
    auVar61[6] = uVar59;
    auVar61[7] = uVar60;
    auVar61[8] = uVar57;
    auVar61[9] = uVar58;
    auVar61[10] = uVar59;
    auVar61[0xb] = uVar60;
    auVar61[0xc] = uVar57;
    auVar61[0xd] = uVar58;
    auVar61[0xe] = uVar59;
    auVar61[0xf] = uVar60;
    auVar61 = NEON_ushl(auVar61,ZEXT816(0xffffffe8fffffff0),4);
    local_d0._0_5_ = (uint5)(uVar38 + 0x3320646e & 0xff ^ 10) << 0x20;
    local_d0._6_2_ = SUB82(uVar20,6);
    local_d0 = (byte *)(CONCAT44((int)(CONCAT26(local_d0._6_2_,
                                                CONCAT15((char)(uVar38 + 0x3320646e >> 8),
                                                         (int5)local_d0)) >> 0x20),
                                 CONCAT13(auVar61[4],CONCAT12(auVar61[0],(short)iVar15))) ^
                       0x79004b742e8d);
    iVar15 = FUN_00416ad0(param_2,1,&local_d0);
    if (iVar15 != 0) {
      __s1 = (char *)FUN_004134b4(param_2,0xffffffff,0);
      if (__s1 != (char *)0x0) {
        uVar36 = 0;
        uVar22 = 0x2c;
        iVar15 = 10;
        uVar41 = 0x61707865;
        uVar16 = 0x3320646e;
        uVar38 = 0x828832d0;
        uVar39 = 0x79622d32;
        uVar42 = 0x3353e5a6;
        uVar33 = 0x6b206574;
        do {
          uVar36 = uVar36 ^ uVar41 + uVar26;
          uVar38 = uVar38 ^ uVar16 + uVar28;
          uVar42 = uVar42 ^ uVar39 + uVar56;
          uVar31 = uVar36 >> 0x10 | uVar36 << 0x10;
          uVar22 = uVar22 ^ uVar33 + uVar55;
          uVar37 = uVar38 >> 0x10 | uVar38 << 0x10;
          uVar35 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar46 = uVar31 + uVar46;
          iVar15 = iVar15 + -1;
          uVar45 = uVar37 + uVar45;
          uVar48 = uVar35 + uVar48;
          uVar36 = uVar46 ^ uVar26;
          uVar38 = uVar45 ^ uVar28;
          uVar53 = uVar22 + uVar53;
          uVar42 = uVar48 ^ uVar56;
          uVar34 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar38 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar36 = uVar53 ^ uVar55;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar41 = uVar34 + uVar41 + uVar26;
          uVar16 = uVar38 + uVar16 + uVar28;
          uVar39 = uVar42 + uVar39 + uVar56;
          uVar33 = uVar36 + uVar33 + uVar55;
          uVar31 = uVar41 ^ uVar31;
          uVar37 = uVar16 ^ uVar37;
          uVar35 = uVar39 ^ uVar35;
          uVar31 = uVar31 >> 0x18 | uVar31 << 8;
          uVar22 = uVar33 ^ uVar22;
          uVar37 = uVar37 >> 0x18 | uVar37 << 8;
          uVar35 = uVar35 >> 0x18 | uVar35 << 8;
          uVar55 = uVar22 >> 0x18 | uVar22 << 8;
          uVar46 = uVar31 + uVar46;
          uVar45 = uVar37 + uVar45;
          uVar48 = uVar35 + uVar48;
          uVar34 = uVar46 ^ uVar34;
          uVar38 = uVar45 ^ uVar38;
          uVar53 = uVar55 + uVar53;
          uVar42 = uVar48 ^ uVar42;
          uVar38 = uVar38 >> 0x19 | uVar38 << 7;
          uVar36 = uVar53 ^ uVar36;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar22 = uVar34 >> 0x19 | uVar34 << 7;
          uVar36 = uVar36 >> 0x19 | uVar36 << 7;
          uVar41 = uVar38 + uVar41;
          uVar16 = uVar42 + uVar16;
          uVar39 = uVar36 + uVar39;
          uVar33 = uVar33 + uVar22;
          uVar55 = uVar55 ^ uVar41;
          uVar31 = uVar16 ^ uVar31;
          uVar37 = uVar39 ^ uVar37;
          uVar55 = uVar55 >> 0x10 | uVar55 << 0x10;
          uVar35 = uVar33 ^ uVar35;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar37 = uVar37 >> 0x10 | uVar37 << 0x10;
          uVar35 = uVar35 >> 0x10 | uVar35 << 0x10;
          uVar48 = uVar55 + uVar48;
          uVar53 = uVar31 + uVar53;
          uVar46 = uVar37 + uVar46;
          uVar38 = uVar48 ^ uVar38;
          uVar45 = uVar35 + uVar45;
          uVar42 = uVar53 ^ uVar42;
          uVar36 = uVar46 ^ uVar36;
          uVar34 = uVar38 >> 0x14 | uVar38 << 0xc;
          uVar22 = uVar45 ^ uVar22;
          uVar21 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar40 = uVar36 >> 0x14 | uVar36 << 0xc;
          uVar25 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar41 = uVar34 + uVar41;
          uVar16 = uVar21 + uVar16;
          uVar39 = uVar40 + uVar39;
          uVar33 = uVar25 + uVar33;
          uVar55 = uVar41 ^ uVar55;
          uVar31 = uVar16 ^ uVar31;
          uVar37 = uVar39 ^ uVar37;
          uVar22 = uVar55 >> 0x18 | uVar55 << 8;
          uVar35 = uVar33 ^ uVar35;
          uVar36 = uVar31 >> 0x18 | uVar31 << 8;
          uVar38 = uVar37 >> 0x18 | uVar37 << 8;
          uVar42 = uVar35 >> 0x18 | uVar35 << 8;
          uVar48 = uVar22 + uVar48;
          uVar53 = uVar36 + uVar53;
          uVar46 = uVar38 + uVar46;
          uVar34 = uVar48 ^ uVar34;
          uVar45 = uVar42 + uVar45;
          uVar21 = uVar53 ^ uVar21;
          uVar40 = uVar46 ^ uVar40;
          uVar28 = uVar34 >> 0x19 | uVar34 << 7;
          uVar25 = uVar45 ^ uVar25;
          uVar56 = uVar21 >> 0x19 | uVar21 << 7;
          uVar55 = uVar40 >> 0x19 | uVar40 << 7;
          uVar26 = uVar25 >> 0x19 | uVar25 << 7;
        } while (iVar15 != 0);
        iVar15 = uVar39 + 0x79622d32;
        uVar57 = (undefined1)iVar15;
        uVar58 = (undefined1)((uint)iVar15 >> 8);
        uVar59 = (undefined1)((uint)iVar15 >> 0x10);
        uVar60 = (undefined1)((uint)iVar15 >> 0x18);
        iVar1 = uVar16 + 0x3320646e;
        auVar14[4] = uVar57;
        auVar14._0_4_ = iVar15;
        auVar14[5] = uVar58;
        auVar14[6] = uVar59;
        auVar14[7] = uVar60;
        auVar14[8] = uVar57;
        auVar14[9] = uVar58;
        auVar14[10] = uVar59;
        auVar14[0xb] = uVar60;
        auVar14[0xc] = uVar57;
        auVar14[0xd] = uVar58;
        auVar14[0xe] = uVar59;
        auVar14[0xf] = uVar60;
        auVar61 = NEON_ushl(auVar14,ZEXT816(0xffffffe8fffffff0),4);
        local_80 = (byte **)(CONCAT17((char)((uint)iVar1 >> 0x18),
                                      CONCAT16((char)((uint)iVar1 >> 0x10),
                                               CONCAT15((char)((uint)iVar1 >> 8),
                                                        CONCAT14((char)iVar1,uVar41 + 0x61707865))))
                            ^ 0x2219ef4b915ed4a2);
        uStack_78 = (ulong)CONCAT16((char)(uVar33 + 0x6b206574 >> 0x10),
                                    (int6)CONCAT44((int)(CONCAT26(0x6a,(uint6)(ushort)((ushort)(
                                                  uVar33 + 0x6b206574) ^ 0xf) << 0x20) >> 0x20),
                                                  CONCAT13(auVar61[4],
                                                           CONCAT12(auVar61[0],(short)iVar15)))) ^
                    0x6ab300251ad76a;
        iVar15 = strcmp(__s1,(char *)&local_80);
        FUN_004127dc(param_2,0xfffffffe);
        if (iVar15 != 0) goto LAB_0033e348;
        iVar15 = FUN_00412de0(param_2,1);
        if ((iVar15 == 8) && (puVar18 = (ulong *)FUN_00413788(param_2,1), puVar18 != (ulong *)0x0))
        {
          local_e0[0] = (byte *)0x0;
          if ((byte *)*puVar18 != (byte *)0x0) {
            local_80 = local_e0;
            uStack_78 = 8;
            uStack_c8 = 8;
            local_d0 = (byte *)*puVar18;
            _Var17 = getpid();
            lVar19 = process_vm_readv(_Var17,&local_80,1,&local_d0,1,0);
            if ((lVar19 == 8) && ((ulong)local_e0[0] >> 0x10 != 0)) {
              local_80 = (byte **)&local_e8;
              local_d0 = local_e0[0] + 0x60;
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              local_f0 = (byte *)0x0;
              local_e8 = (byte *)0x0;
              uStack_78 = 8;
              uStack_c8 = 8;
                    /* try { // try from 0033dd18 to 0033dd6f has its CatchHandler @ 0033e658 */
              _Var17 = getpid();
              lVar19 = process_vm_readv(_Var17,&local_80,1,&local_d0,1,0);
              if (lVar19 == 8) {
                local_80 = &local_f0;
                uStack_78 = 8;
                local_d0 = local_e0[0] + 0x68;
                uStack_c8 = 8;
                _Var17 = getpid();
                lVar19 = process_vm_readv(_Var17,&local_80,1,&local_d0,1,0);
                if (((((lVar19 == 8) && (local_e8 != (byte *)0x0)) && (local_e8 <= local_f0)) &&
                    (((ulong)((long)local_f0 - (long)local_e8) < 0xe70 &&
                     ((ulong)((long)local_f0 - (long)local_e8) % 0x70 == 0)))) &&
                   (local_e8 < local_f0)) {
                  pbVar47 = local_e8;
                  while( true ) {
                    local_d0 = pbVar47 + 8;
                    local_100 = (byte *)0x0;
                    local_f8 = (byte *)0x0;
                    uStack_78 = 8;
                    uStack_c8 = 8;
                    local_80 = &local_f8;
                    /* try { // try from 0033de34 to 0033de8b has its CatchHandler @ 0033e654 */
                    _Var17 = getpid();
                    lVar19 = process_vm_readv(_Var17,&local_80,1,&local_d0,1,0);
                    if ((lVar19 != 8) || (local_f8 < (byte *)0x10000)) break;
                    local_d0 = local_f8 + 8;
                    uStack_78 = 8;
                    uStack_c8 = 8;
                    local_80 = &local_100;
                    _Var17 = getpid();
                    lVar19 = process_vm_readv(_Var17,&local_80,1,&local_d0,1,0);
                    if ((lVar19 != 8) || ((ulong)local_100 >> 0x10 == 0)) break;
                    bVar8 = *local_100;
                    if ((bVar8 & 1) == 0) {
                      if (bVar8 < 0x2d) {
                        uStack_78 = (ulong)(bVar8 >> 1);
                        local_80 = (byte **)(local_100 + 1);
                        puVar18 = (ulong *)param_1[1];
                        if (puVar18 < (ulong *)param_1[2]) goto LAB_0033df00;
                      }
                      else {
                        puVar18 = (ulong *)param_1[1];
                        local_80 = (byte **)0x0;
                        uStack_78 = 0;
                        if (puVar18 < (ulong *)param_1[2]) {
                          uVar51 = 0;
                          __dest = (undefined1 *)((long)puVar18 + 1);
                          *(undefined1 *)puVar18 = 0;
                          goto LAB_0033df94;
                        }
                      }
LAB_0033df3c:
                    /* try { // try from 0033df3c to 0033df47 has its CatchHandler @ 0033e64c */
                      uVar20 = FUN_0033e684(param_1,&local_80);
                      param_1[1] = uVar20;
                    }
                    else {
                      uVar51 = *(ulong *)(local_100 + 8);
                      ppbVar7 = *(byte ***)(local_100 + 0x10);
                      local_80 = (byte **)0x0;
                      if (ppbVar7 != (byte **)0x0 && uVar51 < 0x1001) {
                        local_80 = ppbVar7;
                      }
                      uStack_78 = 0;
                      if (ppbVar7 != (byte **)0x0 && uVar51 < 0x1001) {
                        uStack_78 = uVar51;
                      }
                      puVar18 = (ulong *)param_1[1];
                      if ((ulong *)param_1[2] <= puVar18) goto LAB_0033df3c;
LAB_0033df00:
                      uVar51 = uStack_78;
                      ppbVar7 = local_80;
                      if (0xfffffffffffffff7 < uStack_78) goto LAB_0033e5e8;
                      if (uStack_78 < 0x17) {
                        __dest = (undefined1 *)((long)puVar18 + 1);
                        *(char *)puVar18 = (char)((int)uStack_78 << 1);
                        if (uStack_78 == 0) goto LAB_0033df94;
                      }
                      else {
                        uVar32 = 0x19;
                        if ((uStack_78 | 7) != 0x17) {
                          uVar32 = (uStack_78 | 7) + 1;
                        }
                    /* try { // try from 0033df68 to 0033df6f has its CatchHandler @ 0033e638 */
                        __dest = (undefined1 *)FUN_00860984(uVar32);
                        puVar18[1] = uVar51;
                        puVar18[2] = (ulong)__dest;
                        *puVar18 = uVar32 | 1;
                      }
                      memmove(__dest,ppbVar7,uVar51);
LAB_0033df94:
                      __dest[uVar51] = 0;
                      param_1[1] = puVar18 + 3;
                    }
                    if (param_3 != (undefined8 *)0x0) {
                      puVar6 = (ulong *)param_3[1];
                      if (puVar6 < (ulong *)param_3[2]) {
                        puVar54 = puVar6 + 1;
                        *puVar6 = (ulong)local_f8;
                      }
                      else {
                        puVar18 = (ulong *)*param_3;
                        __n = (long)puVar6 - (long)puVar18;
                        uVar51 = ((long)__n >> 3) + 1;
                        if (uVar51 >> 0x3d != 0) goto LAB_0033e61c;
                        uVar52 = (long)param_3[2] - (long)puVar18;
                        uVar32 = (long)uVar52 >> 2;
                        if (uVar32 <= uVar51) {
                          uVar32 = uVar51;
                        }
                        if (0x7ffffffffffffff7 < uVar52) {
                          uVar32 = 0x1fffffffffffffff;
                        }
                        if (uVar32 >> 0x3d != 0) goto LAB_0033e604;
                    /* try { // try from 0033dff8 to 0033dffb has its CatchHandler @ 0033e654 */
                        lVar19 = FUN_00860984(uVar32 << 3);
                        puVar6 = (ulong *)(lVar19 + __n);
                        puVar54 = puVar6 + 1;
                        *puVar6 = (ulong)local_f8;
                        memcpy(puVar6 + -((long)__n >> 3),puVar18,__n);
                        *param_3 = puVar6 + -((long)__n >> 3);
                        param_3[1] = puVar54;
                        param_3[2] = lVar19 + uVar32 * 8;
                        if (puVar18 != (ulong *)0x0) {
                          free(puVar18);
                        }
                      }
                      param_3[1] = puVar54;
                    }
                    pbVar47 = pbVar47 + 0x70;
                    if (local_f0 <= pbVar47) break;
                  }
                }
              }
              if (*(long *)(lVar13 + 0x28) == local_70) {
                return;
              }
              goto LAB_0033e680;
            }
          }
        }
        else {
          local_e0[0] = (byte *)0x0;
        }
        uVar42 = 0;
        uVar53 = 0x2d;
        uVar48 = 0x72f75309;
        uVar22 = 0xe885dee2;
        iVar15 = 10;
        uVar38 = 0x6b206574;
        uVar36 = 0x79622d32;
        uVar33 = 0x3320646e;
        uVar39 = 0x61707865;
        uVar16 = uVar23;
        uVar31 = uVar30;
        uVar37 = uVar50;
        uVar55 = uVar44;
        uVar41 = uVar29;
        uVar45 = uVar27;
        uVar46 = uVar24;
        do {
          uVar42 = uVar42 ^ uVar39 + uVar37;
          uVar22 = uVar22 ^ uVar33 + uVar46;
          uVar48 = uVar48 ^ uVar36 + uVar45;
          uVar35 = uVar42 >> 0x10 | uVar42 << 0x10;
          uVar53 = uVar53 ^ uVar38 + uVar31;
          uVar34 = uVar22 >> 0x10 | uVar22 << 0x10;
          uVar21 = uVar48 >> 0x10 | uVar48 << 0x10;
          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar16 = uVar35 + uVar16;
          iVar15 = iVar15 + -1;
          uVar49 = uVar34 + uVar49;
          uVar55 = uVar21 + uVar55;
          uVar42 = uVar16 ^ uVar37;
          uVar41 = uVar53 + uVar41;
          uVar22 = uVar49 ^ uVar46;
          uVar48 = uVar55 ^ uVar45;
          uVar40 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar42 = uVar41 ^ uVar31;
          uVar22 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar48 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar42 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar39 = uVar40 + uVar39 + uVar37;
          uVar33 = uVar22 + uVar33 + uVar46;
          uVar36 = uVar48 + uVar36 + uVar45;
          uVar38 = uVar42 + uVar38 + uVar31;
          uVar35 = uVar39 ^ uVar35;
          uVar34 = uVar33 ^ uVar34;
          uVar21 = uVar36 ^ uVar21;
          uVar46 = uVar35 >> 0x18 | uVar35 << 8;
          uVar53 = uVar38 ^ uVar53;
          uVar45 = uVar34 >> 0x18 | uVar34 << 8;
          uVar31 = uVar21 >> 0x18 | uVar21 << 8;
          uVar53 = uVar53 >> 0x18 | uVar53 << 8;
          uVar16 = uVar46 + uVar16;
          uVar49 = uVar45 + uVar49;
          uVar55 = uVar31 + uVar55;
          uVar40 = uVar16 ^ uVar40;
          uVar41 = uVar53 + uVar41;
          uVar22 = uVar49 ^ uVar22;
          uVar48 = uVar55 ^ uVar48;
          uVar42 = uVar41 ^ uVar42;
          uVar22 = uVar22 >> 0x19 | uVar22 << 7;
          uVar48 = uVar48 >> 0x19 | uVar48 << 7;
          uVar42 = uVar42 >> 0x19 | uVar42 << 7;
          uVar37 = uVar40 >> 0x19 | uVar40 << 7;
          uVar39 = uVar22 + uVar39;
          uVar33 = uVar48 + uVar33;
          uVar36 = uVar42 + uVar36;
          uVar38 = uVar38 + uVar37;
          uVar53 = uVar53 ^ uVar39;
          uVar46 = uVar33 ^ uVar46;
          uVar45 = uVar36 ^ uVar45;
          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
          uVar31 = uVar38 ^ uVar31;
          uVar46 = uVar46 >> 0x10 | uVar46 << 0x10;
          uVar45 = uVar45 >> 0x10 | uVar45 << 0x10;
          uVar31 = uVar31 >> 0x10 | uVar31 << 0x10;
          uVar55 = uVar53 + uVar55;
          uVar41 = uVar46 + uVar41;
          uVar16 = uVar45 + uVar16;
          uVar22 = uVar55 ^ uVar22;
          uVar48 = uVar41 ^ uVar48;
          uVar42 = uVar16 ^ uVar42;
          uVar49 = uVar31 + uVar49;
          uVar35 = uVar22 >> 0x14 | uVar22 << 0xc;
          uVar37 = uVar49 ^ uVar37;
          uVar34 = uVar48 >> 0x14 | uVar48 << 0xc;
          uVar21 = uVar42 >> 0x14 | uVar42 << 0xc;
          uVar37 = uVar37 >> 0x14 | uVar37 << 0xc;
          uVar39 = uVar35 + uVar39;
          uVar33 = uVar34 + uVar33;
          uVar36 = uVar21 + uVar36;
          uVar38 = uVar37 + uVar38;
          uVar53 = uVar39 ^ uVar53;
          uVar46 = uVar33 ^ uVar46;
          uVar45 = uVar36 ^ uVar45;
          uVar53 = uVar53 >> 0x18 | uVar53 << 8;
          uVar31 = uVar38 ^ uVar31;
          uVar42 = uVar46 >> 0x18 | uVar46 << 8;
          uVar22 = uVar45 >> 0x18 | uVar45 << 8;
          uVar48 = uVar31 >> 0x18 | uVar31 << 8;
          uVar55 = uVar53 + uVar55;
          uVar41 = uVar42 + uVar41;
          uVar16 = uVar22 + uVar16;
          uVar35 = uVar55 ^ uVar35;
          uVar49 = uVar48 + uVar49;
          uVar34 = uVar41 ^ uVar34;
          uVar21 = uVar16 ^ uVar21;
          uVar46 = uVar35 >> 0x19 | uVar35 << 7;
          uVar37 = uVar49 ^ uVar37;
          uVar45 = uVar34 >> 0x19 | uVar34 << 7;
          uVar31 = uVar21 >> 0x19 | uVar21 << 7;
          uVar37 = uVar37 >> 0x19 | uVar37 << 7;
        } while (iVar15 != 0);
        iVar15 = uVar33 + 0x3320646e;
        iVar1 = uVar46 + 0x4bee3988;
        iVar2 = uVar31 + 0x93ad20e9;
        iVar3 = uVar45 + 0x1238e50e;
        iVar4 = uVar38 + 0x6b206574;
        iVar5 = uVar49 + 0x7b03ee4a;
        auVar62._0_8_ =
             CONCAT17((char)((uint)iVar1 >> 0x18),
                      CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar37 + 0xbbe22926)))) ^
             0x4cc3ffd12e121082;
        auVar62[8] = (byte)iVar3 ^ 0xf6;
        auVar62[9] = (byte)((uint)iVar3 >> 8) ^ 0x81;
        auVar62[10] = (byte)((uint)iVar3 >> 0x10) ^ 0xcd;
        auVar62[0xb] = (byte)((uint)iVar3 >> 0x18) ^ 0xfd;
        auVar62[0xc] = (byte)iVar2 ^ 0x29;
        auVar62[0xd] = (byte)((uint)iVar2 >> 8) ^ 0x6c;
        auVar62[0xe] = (byte)((uint)iVar2 >> 0x10) ^ 0xe4;
        auVar62[0xf] = (byte)((uint)iVar2 >> 0x18) ^ 0x41;
        local_a0 = (ulong)(CONCAT16((char)((uint)iVar5 >> 0x10),
                                    CONCAT15((char)((uint)iVar5 >> 8),
                                             (int5)CONCAT62(CONCAT42((int)(CONCAT35(0xb4fa,(uint5)(
                                                  byte)iVar5 << 0x20) >> 0x20),
                                                  (short)(uVar16 + 0xc25665ba >> 0x10)),
                                                  (short)(uVar16 + 0xc25665ba)))) ^ 0x7d95260018) ^
                   0xb4fa0000006e00;
        uStack_b8 = CONCAT17((char)((uint)iVar4 >> 0x18),
                             CONCAT16((char)((uint)iVar4 >> 0x10),
                                      CONCAT15((char)((uint)iVar4 >> 8),
                                               CONCAT14((char)iVar4,uVar36 + 0x79622d32)))) ^
                    0xde7efbaf3746fdd4;
        local_c0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                            CONCAT16((char)((uint)iVar15 >> 0x10),
                                     CONCAT15((char)((uint)iVar15 >> 8),
                                              CONCAT14((char)iVar15,uVar39 + 0x61707865)))) ^
                   0x6a3a667968940b65;
        uStack_a8 = auVar62._8_8_;
        uStack_b0 = auVar62._0_8_;
        if (*(long *)(lVar13 + 0x28) != local_70) goto LAB_0033e680;
        FUN_004162e4(param_2,1,&local_c0);
      }
      FUN_004127dc(param_2,0xfffffffe);
    }
  }
LAB_0033e348:
  puVar18 = (ulong *)0x7b03ee4a;
  uVar39 = 0;
  uVar38 = 0x2c;
  iVar15 = 10;
  uVar16 = 0x6b206574;
  uVar41 = 0x79622d32;
  uVar55 = 0x3320646e;
  uVar49 = 0x61707865;
  uVar33 = 0x828832d0;
  uVar36 = 0x3353e5a6;
  do {
    uVar39 = uVar39 ^ uVar49 + uVar50;
    uVar33 = uVar33 ^ uVar55 + uVar24;
    uVar36 = uVar36 ^ uVar41 + uVar27;
    uVar53 = uVar39 >> 0x10 | uVar39 << 0x10;
    uVar38 = uVar38 ^ uVar16 + uVar30;
    uVar22 = uVar33 >> 0x10 | uVar33 << 0x10;
    uVar48 = uVar36 >> 0x10 | uVar36 << 0x10;
    uVar38 = uVar38 >> 0x10 | uVar38 << 0x10;
    uVar23 = uVar53 + uVar23;
    iVar15 = iVar15 + -1;
    uVar42 = uVar22 + (int)puVar18;
    uVar44 = uVar48 + uVar44;
    uVar39 = uVar23 ^ uVar50;
    uVar29 = uVar38 + uVar29;
    uVar33 = uVar42 ^ uVar24;
    uVar36 = uVar44 ^ uVar27;
    uVar46 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar39 = uVar29 ^ uVar30;
    uVar33 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar36 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar39 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar49 = uVar46 + uVar49 + uVar50;
    uVar55 = uVar33 + uVar55 + uVar24;
    uVar41 = uVar36 + uVar41 + uVar27;
    uVar16 = uVar39 + uVar16 + uVar30;
    uVar22 = uVar55 ^ uVar22;
    uVar48 = uVar41 ^ uVar48;
    uVar38 = uVar16 ^ uVar38;
    uVar53 = uVar49 ^ uVar53;
    uVar27 = uVar22 >> 0x18 | uVar22 << 8;
    uVar50 = uVar48 >> 0x18 | uVar48 << 8;
    uVar30 = uVar38 >> 0x18 | uVar38 << 8;
    uVar24 = uVar53 >> 0x18 | uVar53 << 8;
    uVar42 = uVar27 + uVar42;
    uVar44 = uVar50 + uVar44;
    uVar29 = uVar30 + uVar29;
    uVar23 = uVar24 + uVar23;
    uVar33 = uVar42 ^ uVar33;
    uVar36 = uVar44 ^ uVar36;
    uVar39 = uVar29 ^ uVar39;
    uVar46 = uVar23 ^ uVar46;
    uVar33 = uVar33 >> 0x19 | uVar33 << 7;
    uVar36 = uVar36 >> 0x19 | uVar36 << 7;
    uVar39 = uVar39 >> 0x19 | uVar39 << 7;
    uVar38 = uVar46 >> 0x19 | uVar46 << 7;
    uVar49 = uVar33 + uVar49;
    uVar55 = uVar36 + uVar55;
    uVar41 = uVar39 + uVar41;
    uVar16 = uVar16 + uVar38;
    uVar30 = uVar30 ^ uVar49;
    uVar24 = uVar55 ^ uVar24;
    uVar27 = uVar41 ^ uVar27;
    uVar30 = uVar30 >> 0x10 | uVar30 << 0x10;
    uVar50 = uVar16 ^ uVar50;
    uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar27 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar50 = uVar50 >> 0x10 | uVar50 << 0x10;
    uVar44 = uVar30 + uVar44;
    uVar29 = uVar24 + uVar29;
    uVar23 = uVar27 + uVar23;
    uVar33 = uVar44 ^ uVar33;
    uVar36 = uVar29 ^ uVar36;
    uVar39 = uVar23 ^ uVar39;
    uVar42 = uVar50 + uVar42;
    uVar22 = uVar33 >> 0x14 | uVar33 << 0xc;
    uVar38 = uVar42 ^ uVar38;
    uVar48 = uVar36 >> 0x14 | uVar36 << 0xc;
    uVar53 = uVar39 >> 0x14 | uVar39 << 0xc;
    uVar46 = uVar38 >> 0x14 | uVar38 << 0xc;
    uVar49 = uVar22 + uVar49;
    uVar55 = uVar48 + uVar55;
    uVar41 = uVar53 + uVar41;
    uVar30 = uVar49 ^ uVar30;
    uVar16 = uVar46 + uVar16;
    uVar24 = uVar55 ^ uVar24;
    uVar27 = uVar41 ^ uVar27;
    uVar38 = uVar30 >> 0x18 | uVar30 << 8;
    uVar50 = uVar16 ^ uVar50;
    uVar39 = uVar24 >> 0x18 | uVar24 << 8;
    uVar33 = uVar27 >> 0x18 | uVar27 << 8;
    uVar36 = uVar50 >> 0x18 | uVar50 << 8;
    uVar44 = uVar38 + uVar44;
    uVar29 = uVar39 + uVar29;
    uVar23 = uVar33 + uVar23;
    uVar22 = uVar44 ^ uVar22;
    uVar42 = uVar36 + uVar42;
    puVar18 = (ulong *)(ulong)uVar42;
    uVar48 = uVar29 ^ uVar48;
    uVar53 = uVar23 ^ uVar53;
    uVar24 = uVar22 >> 0x19 | uVar22 << 7;
    uVar42 = uVar42 ^ uVar46;
    uVar27 = uVar48 >> 0x19 | uVar48 << 7;
    uVar30 = uVar53 >> 0x19 | uVar53 << 7;
    uVar50 = uVar42 >> 0x19 | uVar42 << 7;
  } while (iVar15 != 0);
  iVar15 = uVar55 + 0x3320646e;
  iVar1 = uVar16 + 0x6b206574;
  local_90 = CONCAT17((char)((uint)iVar15 >> 0x18),
                      CONCAT16((char)((uint)iVar15 >> 0x10),
                               CONCAT15((char)((uint)iVar15 >> 8),
                                        CONCAT14((char)iVar15,uVar49 + 0x61707865)))) ^
             0x2219ef4b915ed4a2;
  uStack_88 = (ulong)(CONCAT16((char)((uint)iVar1 >> 0x10),
                               CONCAT15((char)((uint)iVar1 >> 8),
                                        CONCAT14((char)iVar1,uVar41 + 0x79622d32))) ^
                     0x6ab30f001ad76a) ^ 0x25000000;
  if (*(long *)(lVar13 + 0x28) == local_70) {
    FUN_0041643c(param_2,1,&local_90);
LAB_0033e5e8:
    if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 0033e5fc to 0033e603 has its CatchHandler @ 0033e63c */
      FUN_001f3b50(puVar18);
LAB_0033e604:
      if (*(long *)(lVar13 + 0x28) == local_70) {
                    /* try { // try from 0033e618 to 0033e637 has its CatchHandler @ 0033e650 */
        FUN_00266a44();
LAB_0033e61c:
        if (*(long *)(lVar13 + 0x28) == local_70) {
          uVar20 = FUN_002f8cb8(param_3);
                    /* catch() { ... } // from try @ 0033df68 with catch @ 0033e638 */
                    /* catch() { ... } // from try @ 0033e5fc with catch @ 0033e63c */
          param_1[1] = puVar18;
          FUN_002aa7cc(param_1);
          if (*(long *)(lVar13 + 0x28) == local_70) {
            FUN_0085cbfc(uVar20);
          }
        }
      }
    }
  }
LAB_0033e680:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

