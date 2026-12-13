// function: FUN_00855670
// address: 0x855670
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8 * FUN_00855670(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  size_t __size;
  size_t sVar7;
  char *pcVar8;
  void *pvVar9;
  undefined1 auVar10 [16];
  
  pcVar8 = (char *)*param_1;
  puVar4 = param_2;
  if (pcVar8 != (char *)param_1[1]) {
    do {
      puVar4 = param_2;
      if (*pcVar8 != 'B') break;
      *param_1 = (long)(pcVar8 + 1);
      auVar10 = FUN_00855c88(param_1);
      if (auVar10._8_8_ == 0) {
        return (undefined8 *)0x0;
      }
      pvVar9 = (void *)param_1[0x266];
      lVar6 = *(long *)((long)pvVar9 + 8);
      puVar5 = pvVar9;
      if (lVar6 - 0xfc0U < 0xfffffffffffff00f || lVar6 == -0x31) {
        puVar5 = malloc(0x1000);
        if (puVar5 == (void *)0x0) {
          auVar10 = FUN_00841250();
          puVar4 = auVar10._8_8_;
          lVar6 = puVar4[1];
          pvVar9 = (void *)*puVar4;
          if ((ulong)puVar4[2] < lVar6 + 5U) {
            sVar7 = puVar4[2] * 2;
            if (sVar7 <= lVar6 + 0x3e5U) {
              sVar7 = lVar6 + 0x3e5U;
            }
            puVar4[2] = sVar7;
            pvVar9 = realloc(pvVar9,sVar7);
            *puVar4 = pvVar9;
            if (pvVar9 == (void *)0x0) goto LAB_00855930;
            lVar6 = puVar4[1];
          }
          *(undefined1 *)((undefined4 *)((long)pvVar9 + lVar6) + 1) = 0x3a;
          *(undefined4 *)((long)pvVar9 + lVar6) = 0x3a647473;
          iVar2 = *(int *)(auVar10._0_8_ + 0xc);
          lVar6 = puVar4[1] + 5;
          puVar4[1] = lVar6;
          if (iVar2 < 3) {
            if (iVar2 == 0) {
              pcVar8 = "allocator";
              sVar7 = 9;
              goto LAB_008558a8;
            }
            if (iVar2 == 1) {
              pcVar8 = "basic_string";
              sVar7 = 0xc;
              goto LAB_008558a8;
            }
            pcVar8 = "basic_string";
            sVar7 = 6;
          }
          else if (iVar2 == 3) {
            pcVar8 = "basic_istream";
            sVar7 = 7;
          }
          else if (iVar2 == 4) {
            pcVar8 = "basic_ostream";
            sVar7 = 7;
          }
          else {
            pcVar8 = "basic_iostream";
            sVar7 = 8;
          }
          if (*(int *)pcVar8 != 0x69736162 || (short)*(int *)((long)pcVar8 + 4) != 0x5f63) {
            FUN_0084178c("%s:%d: %s","out/llvm-project/libcxxabi/src/demangle/ItaniumDemangle.h",
                         0x6a9,&DAT_0014dbe6);
LAB_00855930:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          pcVar8 = (char *)((long)pcVar8 + 6);
LAB_008558a8:
          pvVar9 = (void *)*puVar4;
          if ((ulong)puVar4[2] < lVar6 + sVar7) {
            __size = puVar4[2] * 2;
            uVar1 = lVar6 + sVar7 + 0x3e0;
            if (__size <= uVar1) {
              __size = uVar1;
            }
            puVar4[2] = __size;
            pvVar9 = realloc(pvVar9,__size);
            *puVar4 = pvVar9;
            if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            lVar6 = puVar4[1];
          }
          puVar5 = memcpy((void *)((long)pvVar9 + lVar6),pcVar8,sVar7);
          puVar4[1] = puVar4[1] + sVar7;
          return puVar5;
        }
        lVar6 = 0;
        *puVar5 = pvVar9;
        puVar5[1] = 0;
        param_1[0x266] = (long)puVar5;
      }
      *(long *)((long)puVar5 + 8) = lVar6 + 0x30;
      uVar3 = *(ushort *)((long)param_2 + 9);
      puVar4 = (undefined8 *)((long)puVar5 + lVar6 + 0x10);
      *puVar4 = &PTR_LAB_00875140;
      *(long *)((long)puVar5 + lVar6 + 0x28) = auVar10._0_8_;
      *(undefined8 **)((long)puVar5 + lVar6 + 0x20) = param_2;
      *(undefined1 *)((long)puVar5 + lVar6 + 0x18) = 9;
      *(long *)((long)puVar5 + lVar6 + 0x30) = auVar10._8_8_;
      *(ushort *)((long)puVar5 + lVar6 + 0x19) =
           *(ushort *)((long)puVar5 + lVar6 + 0x19) & 0xf000 | uVar3 & 0xfc0;
      pcVar8 = (char *)*param_1;
      param_2 = puVar4;
    } while (pcVar8 != (char *)param_1[1]);
  }
  return puVar4;
}

