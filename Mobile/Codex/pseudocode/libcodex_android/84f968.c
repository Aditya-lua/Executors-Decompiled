// function: FUN_0084f968
// address: 0x84f968
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084f968(long *param_1,long param_2)

{
  short *psVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint __c;
  char cVar9;
  long lVar10;
  byte *pbVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  void *pvVar16;
  byte *pbVar17;
  size_t sVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  byte *local_110;
  long lStack_108;
  long local_100;
  undefined1 local_f8 [16];
  long local_e8;
  undefined1 local_e0 [16];
  long *local_d0;
  ulong uStack_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  
  if (param_2 != 0) {
    param_1[0x54] = param_1[0x53];
  }
  psVar1 = (short *)*param_1;
  pbVar14 = (byte *)param_1[1];
  if ((ulong)((long)pbVar14 - (long)psVar1) < 2) {
    return (undefined8 *)0x0;
  }
  if (*psVar1 == 0x7455) {
    pbVar11 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar11;
    if (pbVar14 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 - 0x3a < 0xfffffff6) {
      pbVar17 = (byte *)0x0;
      lVar10 = 0;
    }
    else {
      pbVar17 = (byte *)(psVar1 + 1);
      pbVar15 = pbVar11;
      do {
        if (*pbVar15 - 0x3a < 0xfffffff6) goto LAB_0084fbcc;
        pbVar15 = pbVar15 + 1;
        pbVar17 = pbVar17 + 1;
        *param_1 = (long)pbVar15;
      } while (pbVar15 != pbVar14);
      pbVar17 = pbVar14;
      pbVar15 = pbVar14;
LAB_0084fbcc:
      lVar10 = (long)pbVar17 - (long)pbVar11;
      pbVar17 = pbVar11;
      pbVar11 = pbVar15;
    }
    if (pbVar11 == pbVar14) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar16 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar11 + 1);
    lVar19 = *(long *)((long)pvVar16 + 8);
    puVar3 = pvVar16;
    if (0xfffffffffffff00e < lVar19 - 0xfd0U && lVar19 != -0x21) {
LAB_0084fc24:
      *(long *)((long)puVar3 + 8) = lVar19 + 0x20;
      puVar4 = (undefined8 *)((long)puVar3 + lVar19 + 0x10);
      *puVar4 = &PTR_LAB_00874340;
      *(byte **)((long)puVar3 + lVar19 + 0x20) = pbVar17;
      *(long *)((long)puVar3 + lVar19 + 0x28) = lVar10;
      *(undefined1 *)((long)puVar3 + lVar19 + 0x18) = 0x33;
      *(ushort *)((long)puVar3 + lVar19 + 0x19) =
           *(ushort *)((long)puVar3 + lVar19 + 0x19) & 0xf000 | 0x540;
      return puVar4;
    }
    puVar3 = malloc(0x1000);
    if (puVar3 != (void *)0x0) {
      lVar19 = 0;
      *puVar3 = pvVar16;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
      goto LAB_0084fc24;
    }
  }
  else {
    if (*psVar1 == 0x6c55) {
      plVar21 = (long *)param_1[0x54];
      plVar20 = (long *)param_1[0x53];
      *param_1 = (long)(psVar1 + 1);
      lVar10 = param_1[0x62];
      sVar18 = (long)plVar21 - (long)plVar20;
      uStack_c8 = (long)sVar18 >> 3;
      local_b0 = auStack_68;
      param_1[0x62] = uStack_c8;
      uStack_a0 = 0;
      local_a8 = 0;
      uStack_90 = 0;
      local_98 = 0;
      uStack_80 = 0;
      local_88 = 0;
      uStack_70 = 0;
      local_78 = 0;
      local_d0 = param_1;
      local_c0 = &local_a8;
      puStack_b8 = &local_a8;
      if (plVar21 == (long *)param_1[0x55]) {
        if (plVar20 == param_1 + 0x56) {
          pvVar16 = malloc(sVar18 * 2);
          if (pvVar16 == (void *)0x0) goto LAB_008500a8;
          if (plVar21 != plVar20) {
            memmove(pvVar16,plVar20,sVar18);
          }
          param_1[0x53] = (long)pvVar16;
        }
        else {
          pvVar16 = realloc(plVar20,sVar18 * 2);
          param_1[0x53] = (long)pvVar16;
          if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        plVar21 = (long *)((long)pvVar16 + sVar18);
        param_1[0x54] = (long)plVar21;
        param_1[0x55] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
      }
      param_1[0x54] = (long)(plVar21 + 1);
      *plVar21 = (long)&local_c0;
      pcVar5 = (char *)*param_1;
      lVar19 = param_1[2];
      lVar8 = param_1[3];
      uVar12 = param_1[1] - (long)pcVar5;
      if (uVar12 != 0) {
        plVar21 = param_1 + 5;
        while (*pcVar5 == 'T') {
          if (uVar12 < 2) {
            __c = 0;
          }
          else {
            __c = (uint)(byte)pcVar5[1];
          }
          pcVar5 = memchr("yptnk",__c,5);
          if ((pcVar5 == (char *)0x0) || (pcVar5 == "")) break;
                    /* try { // try from 0084fd44 to 0084fd4f has its CatchHandler @ 008500c8 */
          lVar6 = FUN_00850c7c(param_1,&local_c0);
          puVar3 = (undefined8 *)0x0;
          if (lVar6 == 0) goto LAB_0085000c;
          plVar20 = (long *)param_1[3];
          if (plVar20 == (long *)param_1[4]) {
            plVar7 = (long *)param_1[2];
            sVar18 = (long)plVar20 - (long)plVar7;
            if (plVar7 == plVar21) {
              pvVar16 = malloc(sVar18 * 2);
              if (pvVar16 == (void *)0x0) goto LAB_00850080;
              if (plVar20 != plVar21) {
                memcpy(pvVar16,plVar21,sVar18);
              }
              param_1[2] = (long)pvVar16;
            }
            else {
              pvVar16 = realloc(plVar7,sVar18 * 2);
              param_1[2] = (long)pvVar16;
              if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar20 = (long *)((long)pvVar16 + sVar18);
            param_1[3] = (long)plVar20;
            param_1[4] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
          }
          param_1[3] = (long)(plVar20 + 1);
          *plVar20 = lVar6;
          pcVar5 = (char *)*param_1;
          uVar12 = param_1[1] - (long)pcVar5;
          if (uVar12 == 0) break;
        }
      }
                    /* try { // try from 0084fda8 to 0084fdbb has its CatchHandler @ 008500c4 */
      lVar19 = lVar8 - lVar19 >> 3;
      local_e0 = FUN_00846228(param_1,lVar19);
      if (local_e0._8_8_ == 0) {
        if (param_1[0x54] == param_1[0x53]) {
                    /* try { // try from 00850084 to 008500a3 has its CatchHandler @ 008500c4 */
          FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0x82,
                       "Popping empty vector!");
          goto LAB_008500a4;
        }
        param_1[0x54] = param_1[0x54] + -8;
      }
      pcVar5 = (char *)*param_1;
      pcVar13 = (char *)param_1[1];
      local_e8 = 0;
      if (pcVar5 == pcVar13) {
LAB_0084fe44:
        plVar21 = param_1 + 5;
        do {
                    /* try { // try from 0084fe58 to 0084fe5f has its CatchHandler @ 008500cc */
          lVar8 = FUN_00844114(param_1);
          puVar3 = (undefined8 *)0x0;
          if (lVar8 == 0) goto LAB_0085000c;
          plVar20 = (long *)param_1[3];
          if (plVar20 == (long *)param_1[4]) {
            plVar7 = (long *)param_1[2];
            sVar18 = (long)plVar20 - (long)plVar7;
            if (plVar7 == plVar21) {
              pvVar16 = malloc(sVar18 * 2);
              if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar20 != plVar21) {
                memcpy(pvVar16,plVar21,sVar18);
              }
              param_1[2] = (long)pvVar16;
            }
            else {
              pvVar16 = realloc(plVar7,sVar18 * 2);
              param_1[2] = (long)pvVar16;
              if (pvVar16 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar20 = (long *)((long)pvVar16 + sVar18);
            param_1[3] = (long)plVar20;
            param_1[4] = (long)((long)pvVar16 + ((long)sVar18 >> 2) * 8);
          }
          param_1[3] = (long)(plVar20 + 1);
          *plVar20 = lVar8;
          if ((char *)param_1[1] == (char *)*param_1) {
            cVar9 = '\0';
          }
          else {
            cVar9 = *(char *)*param_1;
            if (cVar9 == 'E') break;
          }
        } while (cVar9 != 'Q');
      }
      else {
        if (*pcVar5 == 'Q') {
          uVar2 = *(undefined1 *)((long)param_1 + 0x30a);
          *param_1 = (long)(pcVar5 + 1);
          *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0084fe0c to 0084fe13 has its CatchHandler @ 008500b0 */
          local_e8 = FUN_008491c4(param_1);
          *(undefined1 *)((long)param_1 + 0x30a) = uVar2;
          puVar3 = (undefined8 *)0x0;
          if (local_e8 == 0) goto LAB_0085000c;
          pcVar5 = (char *)*param_1;
          pcVar13 = (char *)param_1[1];
        }
        if ((pcVar13 == pcVar5) || (*pcVar5 != 'v')) goto LAB_0084fe44;
        *param_1 = (long)(pcVar5 + 1);
      }
                    /* try { // try from 0084fefc to 0084ff07 has its CatchHandler @ 008500bc */
      local_f8 = FUN_00846228(param_1,lVar19);
      pbVar14 = (byte *)*param_1;
      pbVar11 = (byte *)param_1[1];
      local_100 = 0;
      if (pbVar14 != pbVar11) {
        if (*pbVar14 == 0x51) {
          uVar2 = *(undefined1 *)((long)param_1 + 0x30a);
          *param_1 = (long)(pbVar14 + 1);
          *(undefined1 *)((long)param_1 + 0x30a) = 1;
                    /* try { // try from 0084ff3c to 0084ff43 has its CatchHandler @ 008500ac */
          local_100 = FUN_008491c4(param_1);
          *(undefined1 *)((long)param_1 + 0x30a) = uVar2;
          puVar3 = (undefined8 *)0x0;
          if (local_100 == 0) goto LAB_0085000c;
          pbVar14 = (byte *)*param_1;
          pbVar11 = (byte *)param_1[1];
        }
        if ((pbVar14 != pbVar11) && (*pbVar14 == 0x45)) {
          pbVar14 = pbVar14 + 1;
          *param_1 = (long)pbVar14;
          if (pbVar11 != pbVar14) {
            pbVar17 = pbVar14;
            if (*pbVar14 - 0x3a < 0xfffffff6) {
              lStack_108 = 0;
              pbVar14 = (byte *)0x0;
            }
            else {
              do {
                if (*pbVar17 - 0x3a < 0xfffffff6) goto LAB_0084ffbc;
                pbVar17 = pbVar17 + 1;
                *param_1 = (long)pbVar17;
              } while (pbVar17 != pbVar11);
              pbVar17 = pbVar11;
LAB_0084ffbc:
              lStack_108 = (long)pbVar17 - (long)pbVar14;
            }
            local_110 = pbVar14;
            if ((pbVar17 != pbVar11) && (*pbVar17 == 0x5f)) {
              *param_1 = (long)(pbVar17 + 1);
              puVar3 = (undefined8 *)
                       FUN_008515e8(param_1,local_e0,&local_e8,local_f8,&local_100,&local_110);
              goto LAB_0085000c;
            }
          }
        }
      }
      puVar3 = (undefined8 *)0x0;
LAB_0085000c:
      if (uStack_c8 <= (ulong)(local_d0[0x54] - local_d0[0x53] >> 3)) {
        local_d0[0x54] = local_d0[0x53] + uStack_c8 * 8;
        if (local_c0 != &local_a8) {
          free(local_c0);
        }
        param_1[0x62] = lVar10;
        return puVar3;
      }
                    /* try { // try from 00850060 to 0085007f has its CatchHandler @ 008500c0 */
      FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",0xa4f,
                   &DAT_0014dbe6);
LAB_00850080:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (*psVar1 != 0x6255) {
      return (undefined8 *)0x0;
    }
    pbVar11 = (byte *)(psVar1 + 1);
    *param_1 = (long)pbVar11;
    if (pbVar14 == pbVar11) {
      return (undefined8 *)0x0;
    }
    if (0xfffffff5 < *pbVar11 - 0x3a) {
      while (0xfffffff5 < *pbVar11 - 0x3a) {
        pbVar11 = pbVar11 + 1;
        *param_1 = (long)pbVar11;
        if (pbVar11 == pbVar14) {
          return (undefined8 *)0x0;
        }
      }
    }
    if (pbVar11 == pbVar14) {
      return (undefined8 *)0x0;
    }
    if (*pbVar11 != 0x5f) {
      return (undefined8 *)0x0;
    }
    pvVar16 = (void *)param_1[0x266];
    *param_1 = (long)(pbVar11 + 1);
    lVar10 = *(long *)((long)pvVar16 + 8);
    puVar3 = pvVar16;
    if (0xfffffffffffff00e < lVar10 - 0xfd0U && lVar10 != -0x21) {
LAB_0084fa70:
      *(long *)((long)puVar3 + 8) = lVar10 + 0x20;
      puVar4 = (undefined8 *)((long)puVar3 + lVar10 + 0x10);
      *puVar4 = &PTR_LAB_00873630;
      *(undefined1 *)((long)puVar3 + lVar10 + 0x18) = 8;
      *(ushort *)((long)puVar3 + lVar10 + 0x19) =
           *(ushort *)((long)puVar3 + lVar10 + 0x19) & 0xf000 | 0x540;
      *(char **)((long)puVar3 + lVar10 + 0x20) = "\'block-literal\'";
      *(undefined8 *)((long)puVar3 + lVar10 + 0x28) = 0xf;
      return puVar4;
    }
    puVar3 = malloc(0x1000);
    if (puVar3 != (void *)0x0) {
      lVar10 = 0;
      *puVar3 = pvVar16;
      puVar3[1] = 0;
      param_1[0x266] = (long)puVar3;
      goto LAB_0084fa70;
    }
  }
LAB_008500a4:
  FUN_00841250();
LAB_008500a8:
                    /* WARNING: Subroutine does not return */
  abort();
}

