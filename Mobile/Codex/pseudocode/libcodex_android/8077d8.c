// function: FUN_008077d8
// address: 0x8077d8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


/* WARNING: Removing unreachable block (ram,0x008079d8) */

ulong FUN_008077d8(long *param_1,byte *param_2,long param_3,uint *param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7,long param_8)

{
  ulong uVar1;
  byte *__src;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  byte *pbVar15;
  uint *puVar16;
  byte *__s;
  ulong uVar17;
  ulong local_140;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long *local_88;
  long local_80;
  
  lVar6 = tpidr_el0;
  local_80 = *(long *)(lVar6 + 0x28);
  if (param_8 != 0) {
    param_6 = FUN_00808588(param_8);
    param_7 = FUN_00808590(param_8);
  }
  bVar8 = (int)param_1[0xeb3] == 0;
  uVar14 = 5;
  if (!bVar8) {
    uVar14 = 1;
  }
  pbVar15 = param_2;
  if (uVar14 <= param_5) {
    bVar7 = 0;
    do {
      if (bVar8) {
        while ((3 < param_5 && (*param_4 >> 4 == 0x184d2a5))) {
          if (param_5 < 8) goto LAB_0080786c;
          if (0xfffffff7 < param_4[1]) {
            uVar17 = 0xfffffffffffffff2;
            goto LAB_00807ea0;
          }
          uVar1 = (ulong)param_4[1] + 8;
          uVar17 = 0xffffffffffffffb8;
          if (uVar1 <= param_5) {
            uVar17 = uVar1;
          }
          if (0xffffffffffffff88 < uVar17) goto LAB_00807ea0;
          param_5 = param_5 - uVar17;
          param_4 = (uint *)((long)param_4 + uVar17);
          if (param_5 < uVar14) goto LAB_00807868;
        }
      }
      if (param_8 == 0) {
        uVar14 = FUN_008083f8(param_1,param_6,param_7);
        if (0xffffffffffffff88 < uVar14) {
          if (*(long *)(lVar6 + 0x28) == local_80) {
            return uVar14;
          }
          goto LAB_00807ef0;
        }
      }
      else {
        lVar12 = FUN_00808588(param_8);
        lVar13 = FUN_00808590(param_8);
        *(uint *)((long)param_1 + 0x75fc) = (uint)(param_1[0xe9b] != lVar12 + lVar13);
        lVar12 = ZSTD_trace_decompress_begin(param_1);
        param_1[0x2edc] = lVar12;
        param_1[0xe99] = 0;
        param_1[0xe98] = 0;
        param_1[0xe9b] = 0;
        param_1[0xe9a] = 0;
        lVar12 = 5;
        if ((int)param_1[0xeb3] != 0) {
          lVar12 = 1;
        }
        param_1[0xe9c] = lVar12;
        *(undefined4 *)(param_1 + 0xebf) = 0;
        param_1[0xea3] = 0;
        param_1[0xea4] = 0;
        param_1[0xea6] = 0;
        param_1[0xea5] = 3;
        *(undefined4 *)(param_1 + 0x507) = 0xc00000c;
        *(undefined4 *)(param_1 + 0xebc) = 1;
        *(undefined8 *)((long)param_1 + 0x683c) = 0x400000001;
        *(undefined4 *)((long)param_1 + 0x6844) = 8;
        *param_1 = (long)(param_1 + 4);
        param_1[1] = (long)(param_1 + 0x306);
        param_1[2] = (long)(param_1 + 0x205);
        param_1[3] = (long)(param_1 + 0x507);
        FUN_00808598(param_1,param_8);
      }
      FUN_00815310(param_1,pbVar15,param_3);
      uVar14 = 9;
      if ((int)param_1[0xeb3] != 0) {
        uVar14 = 5;
      }
      if (param_5 < uVar14) {
        uVar17 = 0xffffffffffffffb8;
LAB_00807b20:
      }
      else {
        lVar12 = 5;
        if ((int)param_1[0xeb3] != 0) {
          lVar12 = 1;
        }
        bVar5 = *(byte *)((long)param_4 + lVar12 + -1);
        lVar12 = *(long *)(&DAT_0015a220 + ((ulong)bVar5 & 3) * 8) + lVar12 +
                 *(long *)(&DAT_0015a340 + ((ulong)(bVar5 >> 3) & 0x18));
        if ((bVar5 & 0x20) == 0) {
          lVar12 = lVar12 + 1;
        }
        local_140 = lVar12 + (ulong)((uint)(bVar5 < 0x40) & (bVar5 & 0x20) >> 5);
        uVar17 = local_140;
        if (0xffffffffffffff88 < local_140) goto LAB_00807b20;
        if (param_5 < local_140 + 3) {
          uVar17 = 0xffffffffffffffb8;
          goto LAB_00807b20;
        }
        uVar17 = FUN_00808020(param_1,param_4,local_140);
        if (uVar17 < 0xffffffffffffff89) {
          uVar10 = *(uint *)(param_1 + 0xec3);
          if (uVar10 != 0) {
            uVar4 = *(uint *)(param_1 + 0xe9f);
            if (uVar10 <= uVar4) {
              uVar4 = uVar10;
            }
            *(uint *)(param_1 + 0xe9f) = uVar4;
          }
          puVar16 = (uint *)((long)param_4 + local_140);
          local_140 = param_5 - local_140;
          uVar14 = FUN_0081051c(puVar16,local_140,&local_c0);
          if (uVar14 < 0xffffffffffffff89) {
            pbVar2 = pbVar15 + param_3;
            __s = pbVar15;
            do {
              uVar17 = local_140 - 3;
              local_140 = uVar17 - uVar14;
              if (uVar17 < uVar14) {
                uVar17 = 0xffffffffffffffb8;
                break;
              }
              __src = (byte *)((long)puVar16 + 3);
              pbVar3 = __src;
              if (pbVar2 <= __src || __src < __s) {
                pbVar3 = pbVar2;
              }
              if ((int)local_c0 == 2) {
                uVar17 = FUN_00811234(param_1,__s,(long)pbVar3 - (long)__s,__src,uVar14,0);
                if (0xffffffffffffff88 < uVar17) break;
                iVar9 = (int)param_1[0xeb4];
              }
              else if ((int)local_c0 == 1) {
                uVar17 = local_b8 & 0xffffffff;
                if ((ulong)((long)pbVar3 - (long)__s) < uVar17) {
LAB_00807d7c:
                  uVar17 = 0xffffffffffffffba;
                  break;
                }
                if (__s == (byte *)0x0) {
                  if ((int)local_b8 != 0) {
LAB_00807da8:
                    uVar17 = 0xffffffffffffffb6;
                    break;
                  }
LAB_00807d20:
                  uVar17 = 0;
                  iVar9 = (int)param_1[0xeb4];
                }
                else {
                  memset(__s,(uint)*__src,uVar17);
                  iVar9 = (int)param_1[0xeb4];
                }
              }
              else {
                if ((int)local_c0 != 0) {
                  uVar17 = 0xffffffffffffffec;
                  break;
                }
                if ((ulong)((long)pbVar2 - (long)__s) < uVar14) goto LAB_00807d7c;
                if (__s == (byte *)0x0) {
                  if (uVar14 != 0) goto LAB_00807da8;
                  goto LAB_00807d20;
                }
                memmove(__s,__src,uVar14);
                iVar9 = (int)param_1[0xeb4];
                uVar17 = uVar14;
              }
              if (iVar9 != 0) {
                FUN_008070a8(param_1 + 0xea7,__s,uVar17);
              }
              __s = __s + uVar17;
              puVar16 = (uint *)(__src + uVar14);
              if (local_c0._4_4_ != 0) {
                uVar17 = (long)__s - (long)pbVar15;
                if ((param_1[0xe9d] != 0xffffffffffffffff) && (uVar17 != param_1[0xe9d])) {
                  uVar17 = 0xffffffffffffffec;
                  goto LAB_00807b28;
                }
                if ((int)param_1[0xea1] != 0) {
                  bVar8 = local_140 < 4;
                  local_140 = local_140 - 4;
                  if (bVar8) {
                    uVar17 = 0xffffffffffffffea;
                    break;
                  }
                  if ((*(int *)((long)param_1 + 0x759c) == 0) &&
                     (uVar10 = FUN_0080725c(param_1 + 0xea7), *puVar16 != uVar10)) {
                    uVar17 = 0xffffffffffffffea;
                    goto LAB_00807b28;
                  }
                  puVar16 = puVar16 + 1;
                }
                lVar12 = param_1[0x2edc];
                if (lVar12 != 0) {
                  local_c0 = 0x290b;
                  uStack_90 = 0;
                  local_98 = 0;
                  lStack_a0 = 0;
                  local_a8 = 0;
                  uStack_b0 = 0;
                  local_b8 = 0;
                  if (param_1[0xebe] != 0) {
                    uVar11 = FUN_00808690(param_1[0xebe]);
                    local_b8 = CONCAT44(local_b8._4_4_,uVar11);
                    uStack_b0 = FUN_00808590(param_1[0xebe]);
                    lVar12 = param_1[0x2edc];
                    local_b8 = CONCAT44(*(undefined4 *)((long)param_1 + 0x75fc),(int)local_b8);
                  }
                  lStack_a0 = (long)puVar16 - (long)param_4;
                  local_a8 = uVar17;
                  local_88 = param_1;
                  ZSTD_trace_decompress_end(lVar12,&local_c0);
                }
                param_5 = local_140;
                param_4 = puVar16;
                goto LAB_00807b28;
              }
              uVar14 = FUN_0081051c(puVar16,local_140,&local_c0);
              uVar17 = uVar14;
            } while (uVar14 < 0xffffffffffffff89);
          }
          else {
            uVar17 = uVar14;
          }
        }
      }
LAB_00807b28:
      iVar9 = FUN_008073fc(uVar17);
      if ((bool)(iVar9 == 10 & bVar7)) goto LAB_0080786c;
      if (0xffffffffffffff88 < uVar17) {
LAB_00807ea0:
        if (*(long *)(lVar6 + 0x28) == local_80) {
          return uVar17;
        }
        goto LAB_00807ef0;
      }
      pbVar15 = pbVar15 + uVar17;
      param_3 = param_3 - uVar17;
      bVar7 = 1;
      bVar8 = (int)param_1[0xeb3] == 0;
      uVar14 = 5;
      if (!bVar8) {
        uVar14 = 1;
      }
    } while (uVar14 <= param_5);
  }
LAB_00807868:
  if (param_5 == 0) {
    if (*(long *)(lVar6 + 0x28) == local_80) {
      return (long)pbVar15 - (long)param_2;
    }
  }
  else {
LAB_0080786c:
    if (*(long *)(lVar6 + 0x28) == local_80) {
      return 0xffffffffffffffb8;
    }
  }
LAB_00807ef0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

