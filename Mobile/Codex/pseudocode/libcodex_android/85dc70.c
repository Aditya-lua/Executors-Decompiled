// function: FUN_0085dc70
// address: 0x85dc70
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


undefined8
FUN_0085dc70(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
            undefined1 *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined1 auStack_b20 [288];
  ulong local_a00 [96];
  undefined1 auStack_700 [24];
  int local_6e8 [2];
  long local_6e0 [67];
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_e8 [48];
  undefined1 local_b8;
  byte local_b6;
  char local_b4;
  undefined1 auStack_b0 [48];
  undefined8 local_80;
  undefined8 uStack_78;
  
  lVar4 = FUN_0085d0e0(param_1,param_3,auStack_b0,auStack_e8,0);
  if (lVar4 == 0) {
    memset(auStack_700,0,0x618);
    uVar5 = FUN_0085e104(param_1,auStack_b0,auStack_e8,param_2,4,auStack_700);
    if ((uVar5 & 1) != 0) {
      uVar5 = FUN_0085ec7c(param_1,auStack_700,param_4);
      if (((param_6 & 1) != 0) && (local_b4 != '\0')) {
        for (uVar7 = *(ulong *)((long)param_4 + 0xf8) & 0xfffffffffffffff0; uVar7 < uVar5;
            uVar7 = uVar7 + 0x10) {
        }
      }
      memcpy(local_a00 + 0x1e,param_4,0x210);
      uVar7 = 0;
      uVar9 = 0;
      piVar10 = local_6e8;
      puVar12 = local_a00 + 0x1e;
      local_a00[0x3d] = uVar5;
      do {
        iVar2 = *piVar10;
        if (iVar2 == 0) {
          if (uVar7 == local_b6) {
            if (local_b6 < 0x1f) {
              puVar8 = (undefined8 *)((long)param_4 + 0xe8);
              if ((local_b6 != 0x1d) &&
                 (puVar8 = (undefined8 *)((long)param_4 + 0xf0), local_b6 != 0x1e))
              goto LAB_0085df5c;
            }
            else {
              puVar8 = (undefined8 *)((long)param_4 + 0x108);
              if ((local_b6 != 0x22) &&
                 ((puVar8 = (undefined8 *)((long)param_4 + 0x100), local_b6 != 0x20 &&
                  (puVar8 = (undefined8 *)((long)param_4 + 0xf8), local_b6 != 0x1f)))) {
LAB_0085df5c:
                if (0x1c < local_b6) {
                  fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                puVar8 = (undefined8 *)((long)param_4 + (ulong)local_b6 * 8);
              }
            }
            uVar9 = *puVar8;
          }
        }
        else {
          uVar11 = (uint)uVar7;
          if ((uVar11 & 0x60) == 0x40) {
            if (iVar2 < 5) {
              uVar13 = 0;
              if (iVar2 != 1) {
                if (iVar2 != 2) {
LAB_0085e068:
                  fprintf((FILE *)0x886610,"libunwind: %s - %s\n","getSavedFloatRegister",
                          "unsupported restore location for float register");
                  fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                uVar13 = *(ulong *)(*(long *)(piVar10 + 2) + uVar5);
              }
            }
            else if (iVar2 == 5) {
              uVar13 = *(ulong *)((long)param_4 +
                                 ((*(long *)(piVar10 + 2) << 0x20) + -0x4000000000 >> 0x1d) + 0x110)
              ;
            }
            else {
              if (iVar2 != 6) goto LAB_0085e068;
              puVar6 = (ulong *)FUN_0085f514(*(undefined8 *)(piVar10 + 2),param_1,param_4,uVar5);
              uVar13 = *puVar6;
            }
            local_a00[uVar7] = uVar13;
          }
          else if (uVar7 == local_b6) {
            uVar9 = FUN_0085edb0(param_1,param_4,uVar5,piVar10);
          }
          else if (uVar7 == 0x22) {
            local_a00[0x3f] = FUN_0085edb0(param_1,param_4,uVar5,piVar10);
          }
          else {
            if (0xffffffe0 < uVar11 - 0x40) {
              return 0xffffe672;
            }
            uVar13 = FUN_0085edb0(param_1,param_4,uVar5,piVar10);
            if ((int)uVar11 < 0x1f) {
              if (uVar11 == 0x1d) {
                local_a00[0x3b] = uVar13;
              }
              else if (uVar11 == 0x1e) {
                local_a00[0x3c] = uVar13;
              }
              else {
LAB_0085dfb0:
                if (0x1c < uVar7) {
                  fprintf((FILE *)0x886610,"libunwind: %s - %s\n","setRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x886610);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                *puVar12 = uVar13;
              }
            }
            else if (uVar11 == 0x1f) {
              local_a00[0x3d] = uVar13;
            }
            else if (uVar11 == 0x22) {
              local_a00[0x3f] = uVar13;
            }
            else if (uVar11 != 0x20) goto LAB_0085dfb0;
          }
        }
        uVar7 = uVar7 + 1;
        piVar10 = piVar10 + 4;
        puVar12 = puVar12 + 1;
        if (uVar7 == 0x60) {
          *param_5 = local_b8;
          memcpy(auStack_b20,param_4,0x210);
          uStack_78 = uStack_4c0;
          local_80 = local_4c8;
          uVar3 = local_80;
          local_80._0_4_ = (int)local_4c8;
          bVar1 = (int)local_80 != 0;
          if (bVar1) {
            local_80 = uVar3;
            FUN_0085edb0(param_1,auStack_b20,uVar5,&local_80);
          }
          local_a00[0x3e] = uVar9;
          memcpy(param_4,local_a00 + 0x1e,0x210);
          return 1;
        }
      } while( true );
    }
  }
  return 0xffffe66e;
}

