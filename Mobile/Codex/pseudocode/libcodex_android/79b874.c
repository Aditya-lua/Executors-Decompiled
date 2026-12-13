// function: FUN_0079b874
// address: 0x79b874
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x0079ba74) */
/* WARNING: Removing unreachable block (ram,0x0079b8f4) */

undefined8 FUN_0079b874(long *param_1,undefined8 param_2,uint param_3)

{
  ulong *puVar1;
  ulong uVar2;
  void *pvVar3;
  ulong *puVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong *puVar14;
  ushort local_c8;
  undefined1 uStack_c6;
  void *local_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  undefined8 local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0;
  if (*(char *)(param_1[3] + 10) == '\x01') {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = (void *)0x0;
    puVar14 = *(ulong **)param_1[7];
    puVar4 = (ulong *)((ulong *)param_1[7])[1];
    if (puVar14 != puVar4) {
      do {
        if (((puVar14[8] & 1) == 0) && (param_3 == (byte)puVar14[4])) {
          bVar5 = (byte)*puVar14;
          uVar8 = (ulong)(bVar5 >> 1);
          if ((bVar5 & 1) != 0) {
            uVar8 = puVar14[1];
          }
          if (uVar8 != 0) {
            uVar12 = (ulong)((byte)local_90 >> 1);
            uVar2 = uVar12;
            if ((local_90 & 1) != 0) {
              uVar2 = uStack_88;
            }
            if (uVar2 == 0) {
              if (&local_90 != puVar14) {
                if ((local_90 & 1) == 0) {
                  if ((bVar5 & 1) == 0) {
                    local_80 = (void *)puVar14[2];
                    uStack_88 = puVar14[1];
                    local_90 = *puVar14;
                  }
                  else {
                    FUN_0026a954(&local_90,puVar14[2]);
                  }
                }
                else {
                  pbVar9 = (byte *)puVar14[2];
                  if ((bVar5 & 1) == 0) {
                    pbVar9 = (byte *)((long)puVar14 + 1);
                  }
                    /* try { // try from 0079b9cc to 0079ba47 has its CatchHandler @ 0079bd1c */
                  FUN_0026a9fc(&local_90,pbVar9,uVar8);
                }
              }
              puVar1 = puVar14 + 5;
              if (&local_b0 != puVar1) {
                bVar5 = (byte)*puVar1;
                if ((local_b0 & 1) == 0) {
                  if ((bVar5 & 1) == 0) {
                    uStack_a8 = puVar14[6];
                    local_b0 = *puVar1;
                    local_a0 = (void *)puVar14[7];
                  }
                  else {
                    FUN_0026a954(&local_b0,puVar14[7],puVar14[6]);
                  }
                }
                else {
                  uVar8 = (ulong)(bVar5 >> 1);
                  pbVar9 = (byte *)((long)puVar14 + 0x29);
                  if ((bVar5 & 1) != 0) {
                    uVar8 = puVar14[6];
                    pbVar9 = (byte *)puVar14[7];
                  }
                  FUN_0026a9fc(&local_b0,pbVar9,uVar8);
                }
              }
            }
            else {
              if (uVar2 != uVar8) goto LAB_0079baf8;
              pbVar9 = (byte *)puVar14[2];
              if ((bVar5 & 1) == 0) {
                pbVar9 = (byte *)((long)puVar14 + 1);
              }
              if ((local_90 & 1) == 0) {
                if ((byte)local_90 >> 1 != 0) {
                  pbVar10 = (byte *)((ulong)&local_90 | 1);
                  do {
                    if (*pbVar10 != *pbVar9) goto LAB_0079baf8;
                    uVar12 = uVar12 - 1;
                    pbVar9 = pbVar9 + 1;
                    pbVar10 = pbVar10 + 1;
                  } while (uVar12 != 0);
                }
              }
              else {
                iVar7 = memcmp(local_80,pbVar9,uStack_88);
                if (iVar7 != 0) goto LAB_0079baf8;
              }
            }
          }
        }
        puVar14 = puVar14 + 9;
      } while (puVar14 != puVar4);
      uVar8 = local_b0 >> 1 & 0x7f;
      if ((local_b0 & 1) != 0) {
        uVar8 = uStack_a8;
      }
      if (uVar8 != 0) {
        pvVar3 = local_a0;
        if ((local_b0 & 1) == 0) {
          pvVar3 = (void *)((long)&local_b0 + 1);
        }
                    /* try { // try from 0079ba8c to 0079baf7 has its CatchHandler @ 0079bd18 */
        uVar8 = FUN_0079d4c0(pvVar3);
        if (((uVar8 & 1) != 0) && (lVar11 = FUN_003f5668(param_2,&local_b0), lVar11 == 0)) {
          if ((local_70 & 1) == 0) {
            if ((local_b0 & 1) == 0) {
              uStack_68 = uStack_a8;
              local_70 = local_b0;
              local_60 = local_a0;
            }
            else {
              FUN_0026a954(&local_70,local_a0,uStack_a8);
            }
          }
          else {
            uVar8 = local_b0 >> 1 & 0x7f;
            pvVar3 = (void *)((ulong)&local_b0 | 1);
            if ((local_b0 & 1) != 0) {
              uVar8 = uStack_a8;
              pvVar3 = local_a0;
            }
            FUN_0026a9fc(&local_70,pvVar3,uVar8);
          }
        }
      }
    }
LAB_0079baf8:
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    uVar8 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      uVar8 = uStack_68;
    }
    if (uVar8 != 0) {
LAB_0079bb40:
                    /* try { // try from 0079bb40 to 0079bb53 has its CatchHandler @ 0079bd4c */
      FUN_0033ef58(param_2,&local_70,&local_70);
      lVar11 = param_1[0x26] + (ulong)param_3 * 0x50;
      puVar14 = (ulong *)(lVar11 + 8);
      *(undefined1 *)(lVar11 + 3) = 1;
      if (puVar14 != &local_70) {
        if ((*(byte *)puVar14 & 1) == 0) {
          if ((local_70 & 1) == 0) {
            *(void **)(lVar11 + 0x18) = local_60;
            *(ulong *)(lVar11 + 0x10) = uStack_68;
            *puVar14 = local_70;
          }
          else {
            FUN_0026a954(puVar14,local_60,uStack_68);
          }
        }
        else {
          if ((local_70 & 1) == 0) {
            uVar8 = local_70 >> 1 & 0x7f;
            pvVar3 = (void *)((long)&local_70 + 1);
          }
          else {
            uVar8 = uStack_68;
            pvVar3 = local_60;
          }
                    /* try { // try from 0079bc4c to 0079bccb has its CatchHandler @ 0079bd4c */
          FUN_0026a9fc(puVar14,pvVar3,uVar8);
        }
      }
      lVar11 = param_1[0x26] + (ulong)param_3 * 0x50;
      puVar14 = (ulong *)(lVar11 + 0x20);
      if (puVar14 != &local_70) {
        if ((*(byte *)puVar14 & 1) == 0) {
          if ((local_70 & 1) == 0) {
            *(void **)(lVar11 + 0x30) = local_60;
            *(ulong *)(lVar11 + 0x28) = uStack_68;
            *puVar14 = local_70;
          }
          else {
            FUN_0026a954(puVar14,local_60,uStack_68);
          }
        }
        else {
          if ((local_70 & 1) == 0) {
            uVar8 = local_70 >> 1 & 0x7f;
            pvVar3 = (void *)((long)&local_70 + 1);
          }
          else {
            uVar8 = uStack_68;
            pvVar3 = local_60;
          }
          FUN_0026a9fc(puVar14,pvVar3,uVar8);
        }
      }
      uVar13 = 1;
      goto joined_r0x0079bc2c;
    }
  }
  iVar7 = 0x1000;
  do {
    if ((*(byte *)(*param_1 + 200) & 1) != 0) break;
    local_c8 = 0x7602;
    uStack_c6 = 0;
                    /* try { // try from 0079bbbc to 0079bbc7 has its CatchHandler @ 0079bd54 */
    FUN_005d451c(&local_90,param_1[0xb],&local_c8);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
    local_70 = local_90;
    local_90 = local_90 & 0xffffffffffff0000;
    uStack_68 = uStack_88;
    local_60 = local_80;
    if ((local_c8 & 1) != 0) {
      free(local_b8);
    }
    lVar11 = FUN_003f5668(param_2,&local_70);
    if (lVar11 == 0) goto LAB_0079bb40;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar13 = 0;
joined_r0x0079bc2c:
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}

