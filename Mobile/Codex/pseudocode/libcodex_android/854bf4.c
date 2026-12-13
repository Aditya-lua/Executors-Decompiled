// function: FUN_00854bf4
// address: 0x854bf4
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00854bf4(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  size_t __size;
  void *pvVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
    if (1 < (ulong)((long)pbVar2 - (long)pbVar1)) {
      if (*(short *)pbVar1 == 0x6e64) {
        pbVar1 = pbVar1 + 2;
        *param_1 = (long)pbVar1;
        if ((pbVar2 == pbVar1) || (*pbVar1 - 0x3a < 0xfffffff6)) {
          puVar3 = (undefined8 *)FUN_00854a70(param_1);
          if (puVar3 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
        }
        else {
          puVar7 = (undefined8 *)FUN_008473f8(param_1);
          if (puVar7 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          puVar3 = puVar7;
          if (((char *)param_1[1] != (char *)*param_1) && (*(char *)*param_1 == 'I')) {
            lVar4 = FUN_00847a0c(param_1,0);
            if (lVar4 == 0) {
              return (undefined8 *)0x0;
            }
            pvVar8 = (void *)param_1[0x266];
            lVar6 = *(long *)((long)pvVar8 + 8);
            puVar5 = pvVar8;
            if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) goto LAB_00854e80;
              lVar6 = 0;
              *puVar5 = pvVar8;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
            }
            *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
            puVar3 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
            *puVar3 = &PTR_LAB_00875530;
            *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar7;
            *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
            *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x2d;
            *(ushort *)((long)puVar5 + lVar6 + 0x19) =
                 *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
          }
        }
        pvVar8 = (void *)param_1[0x266];
        lVar4 = *(long *)((long)pvVar8 + 8);
        puVar7 = pvVar8;
        if (0xfffffffffffff00e < lVar4 - 0xfd0U && lVar4 != -0x21) {
LAB_00854d84:
          *(long *)((long)puVar7 + 8) = lVar4 + 0x20;
          puVar5 = (undefined8 *)((long)puVar7 + lVar4 + 0x10);
          *puVar5 = &PTR_LAB_00874ea0;
          *(undefined8 **)((long)puVar7 + lVar4 + 0x20) = puVar3;
          *(undefined1 *)((long)puVar7 + lVar4 + 0x18) = 0x32;
          *(ushort *)((long)puVar7 + lVar4 + 0x19) =
               *(ushort *)((long)puVar7 + lVar4 + 0x19) & 0xf000 | 0x540;
          return puVar5;
        }
        puVar7 = malloc(0x1000);
        if (puVar7 != (void *)0x0) {
          lVar4 = 0;
          *puVar7 = pvVar8;
          puVar7[1] = 0;
          param_1[0x266] = (long)puVar7;
          goto LAB_00854d84;
        }
        goto LAB_00854e80;
      }
      if (*(short *)pbVar1 == 0x6e6f) {
        *param_1 = (long)(pbVar1 + 2);
      }
    }
    puVar3 = (undefined8 *)FUN_00854fa4(param_1,0);
  }
  else {
    puVar3 = (undefined8 *)FUN_008473f8(param_1);
  }
  puVar7 = puVar3;
  if (((puVar3 != (undefined8 *)0x0) && ((char *)param_1[1] != (char *)*param_1)) &&
     (*(char *)*param_1 == 'I')) {
    lVar4 = FUN_00847a0c(param_1,0);
    puVar7 = (undefined8 *)0x0;
    if (lVar4 != 0) {
      pvVar8 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar8 + 8);
      puVar5 = pvVar8;
      if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
LAB_00854e80:
          auVar10 = FUN_00841250();
          puVar3 = auVar10._8_8_;
          plVar9 = *(long **)(auVar10._0_8_ + 0x10);
          (**(code **)(*plVar9 + 0x20))(plVar9);
          if ((*(ushort *)((long)plVar9 + 9) & 0xc0) != 0x40) {
            (**(code **)(*plVar9 + 0x28))(plVar9,puVar3);
          }
          lVar4 = puVar3[1];
          pvVar8 = (void *)*puVar3;
          if ((ulong)puVar3[2] < lVar4 + 2U) {
            __size = puVar3[2] * 2;
            if (__size <= lVar4 + 0x3e2U) {
              __size = lVar4 + 0x3e2U;
            }
            puVar3[2] = __size;
            pvVar8 = realloc(pvVar8,__size);
            *puVar3 = pvVar8;
            if (pvVar8 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar4 = puVar3[1];
          }
          *(undefined2 *)((long)pvVar8 + lVar4) = 0x3a3a;
          plVar9 = *(long **)(auVar10._0_8_ + 0x18);
          lVar4 = *plVar9;
          puVar3[1] = puVar3[1] + 2;
          puVar7 = (undefined8 *)(**(code **)(lVar4 + 0x20))(plVar9,puVar3);
          if ((*(ushort *)((long)plVar9 + 9) & 0xc0) == 0x40) {
            return puVar7;
          }
                    /* WARNING: Could not recover jumptable at 0x00854f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined8 *)(**(code **)(*plVar9 + 0x28))(plVar9,puVar3);
          return puVar3;
        }
        lVar6 = 0;
        *puVar5 = pvVar8;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x20;
      puVar7 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar7 = &PTR_LAB_00875530;
      *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = puVar3;
      *(long *)((long)puVar5 + lVar6 + 0x28) = lVar4;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 0x2d;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | 0x540;
    }
  }
  return puVar7;
}

