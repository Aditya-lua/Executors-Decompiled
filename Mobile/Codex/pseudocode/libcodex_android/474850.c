// function: FUN_00474850
// address: 0x474850
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_00474850(void)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  void *pvVar16;
  size_t sVar17;
  undefined4 *puVar18;
  long lVar19;
  undefined1 auVar20 [16];
  long local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  long local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  auVar20 = FUN_001f47d0("vector");
  lVar19 = auVar20._8_8_;
  puVar5 = auVar20._0_8_;
  uStack_68 = 0x474864;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar9 = *(ulong *)(lVar19 + 0x20);
  if (puVar5[0x2e] != 0) {
    uVar12 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
    uVar12 = (uVar9 >> 0x20 ^ uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar5 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar5[0x2c] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1) != 0)
    {
      do {
        puVar14 = (ulong *)(puVar5[0x29] + uVar12 * 0x30);
        if (*puVar14 == uVar9) {
          local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
          if (((int)puVar14[1] == 1) ||
             (((int)puVar14[1] == 2 &&
              (local_70 = (undefined1 *)((long)register0x00000008 + -0x10), (puVar14[2] & 1) == 0)))
             ) goto LAB_00474f58;
          break;
        }
        uVar12 = uVar12 + 1 & puVar5[0x2d] - 1;
      } while ((*(ulong *)(puVar5[0x2c] + (uVar12 >> 3 & 0x1ffffffffffffff8)) >> (uVar12 & 0x3f) & 1
               ) != 0);
    }
  }
  if ((((*(int *)(uVar9 + 8) == DAT_00880de8) && (uVar9 != 0)) && (*(int *)(uVar9 + 0x1c) == 0xe))
     && (puVar5[0x2e] != 0)) {
    uVar12 = *(ulong *)(uVar9 + 0x28);
    uVar13 = ((ulong)(uint)((int)uVar12 << 3) + 8 ^ uVar12 >> 0x20) * -0x622015f714c7d297;
    uVar13 = (uVar12 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(puVar5 + 0x2f) & 0x3f);
    if ((*(ulong *)(puVar5[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) != 0)
    {
LAB_00474a10:
      puVar14 = (ulong *)(puVar5[0x29] + uVar13 * 0x30);
      if (*puVar14 != uVar12) goto code_r0x00474a20;
      if (((int)puVar14[1] == 1) || (((int)puVar14[1] == 2 && ((puVar14[2] & 1) == 0)))) {
        local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
        FUN_00477288(puVar5,*(undefined8 *)(uVar9 + 0x20));
LAB_00474f58:
        if (*(long *)(lVar19 + 0x30) != 0) {
          if (*(long *)(lVar3 + 0x28) == local_78) {
            FUN_00472670(puVar5);
            return;
          }
          goto LAB_004750c8;
        }
        goto LAB_00474de8;
      }
    }
  }
LAB_00474a5c:
  if ((DAT_00882ea0 != '\0') && (*(long *)(lVar19 + 0x60) != 0)) {
    local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    if (*(long *)(lVar3 + 0x28) == local_78) {
      local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
      FUN_0047aae8(puVar5,lVar19);
      return;
    }
    goto LAB_004750c8;
  }
  local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
  if (*(long *)(lVar19 + 0x30) == 0) {
    lVar11 = *(long *)(lVar19 + 0x28);
    if ((lVar11 == 0) || (*(int *)(lVar11 + 8) != DAT_00880e38)) {
      local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
      if (*(int *)(lVar11 + 8) == DAT_00880e78) goto LAB_00474c40;
      goto LAB_00474ab4;
    }
    local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    if ((*(long *)(lVar11 + 0x28) != 1) ||
       (local_70 = (undefined1 *)((long)register0x00000008 + -0x10),
       *(int *)(**(long **)(lVar11 + 0x20) + 8) != DAT_00880e78)) goto LAB_00474ab4;
LAB_00474c40:
    local_70 = (undefined1 *)((long)register0x00000008 + -0x10);
    uVar9 = FUN_0047ada4(puVar5,*(undefined8 *)(puVar5[0xfb] + -0x18));
    if ((uVar9 & 1) != 0) goto LAB_00474ab4;
    local_90 = (undefined8 *)0x0;
    local_88 = (undefined8 *)0x0;
    local_80 = 0;
                    /* try { // try from 00474c64 to 00474c77 has its CatchHandler @ 0047505c */
    FUN_0047aeb4(puVar5,*(undefined8 *)(lVar19 + 0x20),0,&local_90,1);
    puVar4 = local_88;
    if (local_90 != local_88) {
      puVar18 = (undefined4 *)puVar5[0xf8];
      puVar10 = puVar5 + 0xf7;
      puVar15 = local_90;
      do {
        uVar6 = *puVar15;
        if (puVar18 < (undefined4 *)puVar5[0xf9]) {
          *puVar18 = 0;
          *(undefined8 *)(puVar18 + 2) = uVar6;
          puVar18 = puVar18 + 4;
        }
        else {
          pvVar16 = (void *)*puVar10;
          sVar17 = (long)puVar18 - (long)pvVar16;
          lVar19 = (long)sVar17 >> 4;
          uVar9 = lVar19 + 1;
          local_a0 = lVar3;
          if (uVar9 >> 0x3c != 0) goto LAB_00475028;
          uVar13 = (long)puVar5[0xf9] - (long)pvVar16;
          uVar12 = (long)uVar13 >> 3;
          if (uVar12 <= uVar9) {
            uVar12 = uVar9;
          }
          if (0x7fffffffffffffef < uVar13) {
            uVar12 = 0xfffffffffffffff;
          }
          if (uVar12 == 0) {
            pvVar8 = (void *)0x0;
          }
          else {
            if (uVar12 >> 0x3c != 0) goto LAB_00475044;
                    /* try { // try from 00474d04 to 00474d07 has its CatchHandler @ 0047506c */
            pvVar8 = (void *)FUN_00860984(uVar12 << 4);
          }
          puVar2 = (undefined4 *)((long)pvVar8 + lVar19 * 0x10);
          *puVar2 = 0;
          puVar18 = puVar2 + 4;
          *(undefined8 *)(puVar2 + 2) = uVar6;
          memcpy(pvVar8,pvVar16,sVar17);
          puVar5[0xf7] = pvVar8;
          puVar5[0xf8] = puVar18;
          puVar5[0xf9] = (void *)((long)pvVar8 + uVar12 * 0x10);
          if (pvVar16 != (void *)0x0) {
            free(pvVar16);
          }
        }
        puVar15 = puVar15 + 1;
        puVar5[0xf8] = puVar18;
      } while (puVar15 != puVar4);
    }
LAB_00474f38:
    if (local_90 != (undefined8 *)0x0) {
      local_88 = local_90;
      goto LAB_00474de4;
    }
  }
  else {
LAB_00474ab4:
    if (*(long *)(*(long *)(lVar19 + 0x28) + 0x28) == 1) {
      puVar10 = (undefined8 *)**(ulong **)(*(long *)(lVar19 + 0x28) + 0x20);
      if (*(int *)(puVar10 + 1) != DAT_00880e88) {
        puVar10 = (undefined8 *)0x0;
      }
      if (((*(long *)(lVar19 + 0x30) == 0) && (puVar10 != (undefined8 *)0x0)) &&
         (uVar9 = FUN_0047ada4(puVar5,*(undefined8 *)(puVar5[0xfb] + -0x10)), (uVar9 & 1) == 0)) {
        if (*(long *)(puVar5[0xfb] + -8) == 0) {
          *(undefined8 **)(puVar5[0xfb] + -8) = puVar10;
        }
        local_90 = (undefined8 *)0x0;
        local_88 = (undefined8 *)0x0;
        local_80 = 0;
                    /* try { // try from 00474e38 to 00474e4b has its CatchHandler @ 00475060 */
        FUN_0047aeb4(puVar5,*(undefined8 *)(lVar19 + 0x20),0,&local_90,1);
        puVar4 = local_88;
        if (local_90 != local_88) {
          puVar18 = (undefined4 *)puVar5[0xf8];
          local_98 = puVar5 + 0xf7;
          puVar15 = local_90;
          do {
            uVar6 = *puVar15;
            if (puVar18 < (undefined4 *)puVar5[0xf9]) {
              *puVar18 = 1;
              *(undefined8 *)(puVar18 + 2) = uVar6;
              puVar18 = puVar18 + 4;
            }
            else {
              pvVar16 = (void *)*local_98;
              sVar17 = (long)puVar18 - (long)pvVar16;
              lVar19 = (long)sVar17 >> 4;
              puVar1 = (undefined8 *)(lVar19 + 1);
              local_a0 = lVar3;
              if ((ulong)puVar1 >> 0x3c != 0) goto LAB_00474ff4;
              uVar9 = (long)puVar5[0xf9] - (long)pvVar16;
              puVar10 = (undefined8 *)((long)uVar9 >> 3);
              if (puVar10 <= puVar1) {
                puVar10 = puVar1;
              }
              if (0x7fffffffffffffef < uVar9) {
                puVar10 = (undefined8 *)0xfffffffffffffff;
              }
              if (puVar10 == (undefined8 *)0x0) {
                pvVar8 = (void *)0x0;
              }
              else {
                if ((ulong)puVar10 >> 0x3c != 0) goto LAB_00475010;
                    /* try { // try from 00474ee4 to 00474ee7 has its CatchHandler @ 00475070 */
                pvVar8 = (void *)FUN_00860984((long)puVar10 << 4);
              }
              puVar2 = (undefined4 *)((long)pvVar8 + lVar19 * 0x10);
              puVar10 = (undefined8 *)((long)pvVar8 + (long)puVar10 * 0x10);
              *puVar2 = 1;
              puVar18 = puVar2 + 4;
              *(undefined8 *)(puVar2 + 2) = uVar6;
              memcpy(pvVar8,pvVar16,sVar17);
              puVar5[0xf7] = pvVar8;
              puVar5[0xf8] = puVar18;
              puVar5[0xf9] = puVar10;
              if (pvVar16 != (void *)0x0) {
                free(pvVar16);
              }
            }
            puVar15 = puVar15 + 1;
            puVar5[0xf8] = puVar18;
          } while (puVar15 != puVar4);
        }
        goto LAB_00474f38;
      }
    }
    local_90 = (undefined8 *)0x0;
    local_88 = (undefined8 *)0x0;
    local_80 = 0;
                    /* try { // try from 00474b10 to 00474b4f has its CatchHandler @ 0047507c */
    FUN_0047aeb4(puVar5,*(undefined8 *)(lVar19 + 0x20),0,&local_90,0);
    FUN_00472670(puVar5,*(undefined8 *)(lVar19 + 0x28));
    if ((*(long *)(lVar19 + 0x30) == 0) || (local_88 == local_90)) {
                    /* try { // try from 00474ba4 to 00474ba7 has its CatchHandler @ 00475094 */
      uVar6 = FUN_00462ae4(*puVar5);
      puVar4 = local_88;
      for (puVar10 = local_90; puVar10 != puVar4; puVar10 = puVar10 + 1) {
                    /* try { // try from 00474bc0 to 00474bc7 has its CatchHandler @ 00475090 */
        uVar9 = FUN_00462af4(*puVar5,*puVar10,uVar6);
        if ((uVar9 & 1) == 0) {
          if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_004750c8;
                    /* try { // try from 00474fa4 to 00474fb3 has its CatchHandler @ 00475094 */
          FUN_0046d2c8(lVar19 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
          goto LAB_00474fb4;
        }
      }
    }
    else {
      uVar9 = FUN_0048a2fc(puVar5 + 0x29,*(undefined8 *)(lVar19 + 0x28));
      if ((uVar9 & 1) == 0) {
                    /* try { // try from 00474d54 to 00474d6f has its CatchHandler @ 00475068 */
        puVar10 = (undefined8 *)FUN_00462ae4(*puVar5);
        FUN_00462648(*puVar5,0x17,0,0);
                    /* try { // try from 00474d74 to 00474d87 has its CatchHandler @ 00475064 */
        uVar6 = FUN_00462ae4(*puVar5);
        FUN_00472670(puVar5,*(undefined8 *)(lVar19 + 0x30));
                    /* try { // try from 00474d8c to 00474d8f has its CatchHandler @ 0047508c */
        uVar7 = FUN_00462ae4(*puVar5);
        puVar15 = local_88;
        for (puVar4 = local_90; puVar4 != puVar15; puVar4 = puVar4 + 1) {
                    /* try { // try from 00474da8 to 00474daf has its CatchHandler @ 00475084 */
          uVar9 = FUN_00462af4(*puVar5,*puVar4,uVar6);
          if ((uVar9 & 1) == 0) goto LAB_00474fb4;
        }
                    /* try { // try from 00474dc4 to 00474dcf has its CatchHandler @ 0047508c */
        uVar9 = FUN_00462af4(*puVar5,puVar10,uVar7);
        if ((uVar9 & 1) == 0) {
LAB_00474fb4:
          if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* try { // try from 00474fc4 to 00474fd3 has its CatchHandler @ 0047508c */
            FUN_0046d2c8(lVar19 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
LAB_00474fd4:
            if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* try { // try from 00474fe4 to 00474ff3 has its CatchHandler @ 00475088 */
              FUN_0046d2c8(lVar19 + 0xc,"Exceeded jump distance limit; simplify the code to compile"
                          );
LAB_00474ff4:
              if (*(long *)(local_a0 + 0x28) == local_78) {
                    /* try { // try from 00475008 to 00475027 has its CatchHandler @ 00475078 */
                FUN_00483894(local_98);
LAB_00475010:
                if (*(long *)(local_a0 + 0x28) == local_78) {
                  FUN_00266a44();
LAB_00475028:
                  if (*(long *)(local_a0 + 0x28) == local_78) {
                    /* try { // try from 0047503c to 0047505b has its CatchHandler @ 00475074 */
                    FUN_00483894(puVar10);
LAB_00475044:
                    if (*(long *)(local_a0 + 0x28) == local_78) {
                      uVar6 = FUN_00266a44();
                    /* catch() { ... } // from try @ 00474c64 with catch @ 0047505c */
                      if (local_90 != (undefined8 *)0x0) {
                        local_88 = local_90;
                        free(local_90);
                      }
                      if (*(long *)(local_a0 + 0x28) == local_78) {
                        FUN_0085cbfc(uVar6);
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_004750c8;
        }
      }
      else {
                    /* try { // try from 00474b5c to 00474b6f has its CatchHandler @ 00475088 */
        uVar6 = FUN_00462ae4(*puVar5);
        FUN_00472670(puVar5,*(undefined8 *)(lVar19 + 0x30));
        puVar4 = local_88;
        for (puVar10 = local_90; puVar10 != puVar4; puVar10 = puVar10 + 1) {
                    /* try { // try from 00474b84 to 00474b8b has its CatchHandler @ 00475080 */
          uVar9 = FUN_00462af4(*puVar5,*puVar10,uVar6);
          if ((uVar9 & 1) == 0) goto LAB_00474fd4;
        }
      }
    }
    if (local_90 != (undefined8 *)0x0) {
      local_88 = local_90;
LAB_00474de4:
      local_90 = local_88;
      free(local_88);
    }
  }
LAB_00474de8:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
LAB_004750c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00474a20:
  uVar13 = uVar13 + 1 & puVar5[0x2d] - 1;
  if ((*(ulong *)(puVar5[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) == 0)
  goto LAB_00474a5c;
  goto LAB_00474a10;
}

