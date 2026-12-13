// function: FUN_004fedec
// address: 0x4fedec
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_004fedec(char *param_1,char *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  char *__s;
  long lVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  long local_78;
  
  lVar2 = DAT_008833b0;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(DAT_008833b0 + 0x14c0);
  *(undefined1 *)(lVar7 + 0xce) = 1;
  if ((*(byte *)(lVar7 + 0xd1) & 1) == 0) {
    pcVar6 = "";
    if (param_1 != param_2) {
      pcVar6 = param_2;
    }
    __s = "";
    if (param_1 != param_2) {
      __s = param_1;
    }
    if (pcVar6 == (char *)0x0) {
      sVar3 = strlen(__s);
      pcVar6 = __s + sVar3;
    }
    fVar15 = *(float *)(lVar7 + 0x150);
    fVar16 = *(float *)(lVar7 + 0x118);
    fVar17 = *(float *)(lVar7 + 0x11c) + fVar15;
    local_90 = fVar16;
    if (((long)pcVar6 - (long)__s < 0x7d1) || (0.0 <= *(float *)(lVar7 + 0x1f0))) {
      uVar12 = 0;
      if (0.0 <= *(float *)(lVar7 + 0x1f0)) {
        uVar12 = FUN_004a9de4(lVar7 + 0x118);
      }
      fVar14 = (float)FUN_004a29a4(uVar12,__s,pcVar6,0);
      local_88 = fVar16 + fVar14;
      local_84 = fVar17 + fVar15;
      local_80 = CONCAT44(fVar15,fVar14);
      local_8c = fVar17;
      FUN_004b4f5c(0,&local_80);
      uVar5 = FUN_004b507c(&local_90,0,0,0);
      if ((uVar5 & 1) != 0) {
        FUN_004a255c(local_90,local_8c,uVar12,__s,pcVar6);
      }
    }
    else {
      fVar11 = (float)FUN_004c6d14();
      fVar14 = 0.0;
      local_80 = 0;
      fVar15 = fVar17;
      if (((*(byte *)(lVar2 + 0x2818) & 1) == 0) &&
         (iVar9 = (int)((*(float *)(lVar7 + 0x26c) - fVar17) / fVar11), 0 < iVar9)) {
        if (__s < pcVar6) {
          uVar10 = 0;
          do {
            pcVar4 = memchr(__s,10,(long)pcVar6 - (long)__s);
            pcVar8 = pcVar6;
            if (pcVar4 != (char *)0x0) {
              pcVar8 = pcVar4;
            }
            if (((param_3 & 1) == 0) &&
               (fVar15 = (float)FUN_004a29a4(0xbf800000,__s,pcVar8,0), fVar14 < fVar15)) {
              fVar14 = fVar15;
            }
            __s = pcVar8 + 1;
            uVar10 = uVar10 + 1;
          } while ((__s < pcVar6) && ((int)uVar10 < iVar9));
          fVar15 = (float)uVar10;
        }
        else {
          fVar15 = 0.0;
        }
        local_80 = CONCAT44(local_80._4_4_,fVar14);
        fVar15 = fVar17 + fVar11 * fVar15;
      }
      if (__s < pcVar6) {
        local_84 = fVar11 + fVar15;
        local_88 = fVar16 + 3.4028235e+38;
        local_8c = fVar15;
        do {
          uVar5 = FUN_004a9d40(&local_90,0);
          if ((uVar5 & 1) != 0) break;
          pcVar4 = memchr(__s,10,(long)pcVar6 - (long)__s);
          pcVar8 = pcVar6;
          if (pcVar4 != (char *)0x0) {
            pcVar8 = pcVar4;
          }
          fVar14 = (float)local_80;
          fVar13 = (float)FUN_004a29a4(0xbf800000,__s,pcVar8,0);
          if (fVar14 < fVar13) {
            fVar14 = fVar13;
          }
          local_80 = CONCAT44(local_80._4_4_,fVar14);
          FUN_004a21cc(fVar16,fVar15,__s,pcVar8,0);
          fVar15 = fVar11 + fVar15;
          __s = pcVar8 + 1;
          local_8c = fVar11 + local_8c;
          local_84 = fVar11 + local_84;
        } while (__s < pcVar6);
        fVar14 = 0.0;
        if (__s < pcVar6) {
          uVar10 = 0;
          do {
            pcVar4 = memchr(__s,10,(long)pcVar6 - (long)__s);
            pcVar8 = pcVar6;
            if (pcVar4 != (char *)0x0) {
              pcVar8 = pcVar4;
            }
            if ((param_3 & 1) == 0) {
              fVar14 = (float)local_80;
              fVar13 = (float)FUN_004a29a4(0xbf800000,__s,pcVar8,0);
              if (fVar14 < fVar13) {
                fVar14 = fVar13;
              }
              local_80 = CONCAT44(local_80._4_4_,fVar14);
            }
            __s = pcVar8 + 1;
            uVar10 = uVar10 + 1;
          } while (__s < pcVar6);
          fVar14 = (float)uVar10;
        }
        fVar15 = fVar15 + fVar11 * fVar14;
        fVar14 = (float)local_80;
      }
      local_88 = fVar16 + fVar14;
      local_80 = CONCAT44(fVar15 - fVar17,(float)local_80);
      local_84 = fVar17 + (fVar15 - fVar17);
      local_90 = fVar16;
      local_8c = fVar17;
      FUN_004b4f5c(0,&local_80);
      FUN_004b507c(&local_90,0,0,0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

