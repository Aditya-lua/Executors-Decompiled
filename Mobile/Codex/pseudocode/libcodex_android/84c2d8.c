// function: FUN_0084c2d8
// address: 0x84c2d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_0084c2d8(long *param_1)

{
  long *__src;
  long lVar1;
  long lVar2;
  long lVar3;
  long *__ptr;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  undefined1 uVar12;
  byte *pbVar13;
  size_t __n;
  long lVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  
  lVar2 = FUN_00844114();
  if ((lVar2 != 0) && (lVar3 = FUN_008491c4(param_1), lVar3 != 0)) {
    pbVar15 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    pbVar13 = pbVar15;
    if ((pbVar15 != pbVar5) && (*pbVar15 == 0x6e)) {
      pbVar13 = pbVar15 + 1;
      *param_1 = (long)pbVar13;
    }
    if (pbVar5 != pbVar13) {
      if (*pbVar13 - 0x3a < 0xfffffff6) {
        pbVar15 = (byte *)0x0;
        lVar9 = 0;
      }
      else {
        do {
          if (*pbVar13 - 0x3a < 0xfffffff6) goto LAB_0084c390;
          pbVar13 = pbVar13 + 1;
          *param_1 = (long)pbVar13;
        } while (pbVar13 != pbVar5);
        pbVar13 = pbVar5;
LAB_0084c390:
        lVar9 = (long)pbVar13 - (long)pbVar15;
      }
      if (pbVar13 != pbVar5) {
        lVar7 = param_1[2];
        lVar1 = param_1[3];
        __src = param_1 + 5;
        do {
          if (*pbVar13 != 0x5f) {
            if ((pbVar13 == pbVar5) || (*pbVar13 != 0x70)) {
              uVar12 = 0;
            }
            else {
              pbVar13 = pbVar13 + 1;
              uVar12 = 1;
              *param_1 = (long)pbVar13;
            }
            if (pbVar13 == pbVar5) {
              return (undefined8 *)0x0;
            }
            if (*pbVar13 != 0x45) {
              return (undefined8 *)0x0;
            }
            *param_1 = (long)(pbVar13 + 1);
            auVar17 = FUN_00846228(param_1,lVar1 - lVar7 >> 3);
            pvVar11 = (void *)param_1[0x266];
            lVar7 = *(long *)((long)pvVar11 + 8);
            puVar4 = pvVar11;
            if (0xfffffffffffff00e < lVar7 - 4000U && lVar7 != -0x51) {
LAB_0084c5a4:
              *(long *)((long)puVar4 + 8) = lVar7 + 0x50;
              puVar16 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
              *puVar16 = &PTR_LAB_00874c70;
              *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x3b;
              *(undefined1 (*) [16])((long)puVar4 + lVar7 + 0x40) = auVar17;
              *(undefined1 *)((long)puVar4 + lVar7 + 0x50) = uVar12;
              *(ushort *)((long)puVar4 + lVar7 + 0x19) =
                   *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x540;
              *(long *)((long)puVar4 + lVar7 + 0x20) = lVar2;
              *(long *)((long)puVar4 + lVar7 + 0x28) = lVar3;
              *(byte **)((long)puVar4 + lVar7 + 0x30) = pbVar15;
              *(long *)((long)puVar4 + lVar7 + 0x38) = lVar9;
              return puVar16;
            }
            puVar4 = malloc(0x1000);
            if (puVar4 != (void *)0x0) {
              lVar7 = 0;
              *puVar4 = pvVar11;
              puVar4[1] = 0;
              param_1[0x266] = (long)puVar4;
              goto LAB_0084c5a4;
            }
LAB_0084c620:
            FUN_00841250();
LAB_0084c624:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pbVar13 = pbVar13 + 1;
          *param_1 = (long)pbVar13;
          if ((pbVar5 == pbVar13) || (*pbVar13 - 0x3a < 0xfffffff6)) {
            pbVar13 = (byte *)0x0;
            lVar14 = 0;
          }
          else {
            pbVar8 = pbVar13;
            do {
              if (*pbVar8 - 0x3a < 0xfffffff6) goto LAB_0084c4ac;
              pbVar8 = pbVar8 + 1;
              *param_1 = (long)pbVar8;
            } while (pbVar8 != pbVar5);
            pbVar8 = pbVar5;
LAB_0084c4ac:
            lVar14 = (long)pbVar8 - (long)pbVar13;
          }
          pvVar11 = (void *)param_1[0x266];
          lVar6 = *(long *)((long)pvVar11 + 8);
          puVar4 = pvVar11;
          if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (void *)0x0) goto LAB_0084c620;
            lVar6 = 0;
            *puVar4 = pvVar11;
            puVar4[1] = 0;
            param_1[0x266] = (long)puVar4;
          }
          *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
          puVar16 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
          *puVar16 = &PTR_LAB_00873630;
          *(byte **)((long)puVar4 + lVar6 + 0x20) = pbVar13;
          *(undefined1 *)((long)puVar4 + lVar6 + 0x18) = 8;
          *(long *)((long)puVar4 + lVar6 + 0x28) = lVar14;
          *(ushort *)((long)puVar4 + lVar6 + 0x19) =
               *(ushort *)((long)puVar4 + lVar6 + 0x19) & 0xf000 | 0x540;
          plVar10 = (long *)param_1[3];
          if (plVar10 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar10 - (long)__ptr;
            if (__ptr == __src) {
              pvVar11 = malloc(__n * 2);
              if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar10 != __src) {
                memcpy(pvVar11,__src,__n);
              }
              param_1[2] = (long)pvVar11;
            }
            else {
              pvVar11 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar11;
              if (pvVar11 == (void *)0x0) goto LAB_0084c624;
            }
            plVar10 = (long *)((long)pvVar11 + __n);
            param_1[4] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
          }
          param_1[3] = (long)(plVar10 + 1);
          *plVar10 = (long)puVar16;
          pbVar13 = (byte *)*param_1;
          pbVar5 = (byte *)param_1[1];
        } while (pbVar13 != pbVar5);
      }
    }
  }
  return (undefined8 *)0x0;
}

