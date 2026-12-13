// function: FUN_0047aae8
// address: 0x47aae8
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


ulong FUN_0047aae8(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long lVar16;
  byte bVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  uVar6 = FUN_0048a2fc(param_1 + 0x29,*(undefined8 *)(param_2 + 0x28));
  if (param_1[0x2e] != 0) {
    uVar12 = *(ulong *)(param_2 + 0x20);
    uVar13 = ((ulong)(uint)((int)uVar12 << 3) + 8 ^ uVar12 >> 0x20) * -0x622015f714c7d297;
    uVar13 = (uVar12 >> 0x20 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = (uVar13 ^ uVar13 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(param_1 + 0x2f) & 0x3f);
    if ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) & 1) != 0
       ) {
      do {
        puVar14 = (ulong *)(param_1[0x29] + uVar13 * 0x30);
        if (*puVar14 == uVar12) {
          if (1 < (uint)puVar14[1]) {
            if ((uint)puVar14[1] == 2) {
              bVar17 = (byte)puVar14[2];
            }
            else {
              bVar17 = 1;
            }
            goto LAB_0047abdc;
          }
          break;
        }
        uVar13 = uVar13 + 1 & param_1[0x2d] - 1;
      } while ((*(ulong *)(param_1[0x2c] + (uVar13 >> 3 & 0x1ffffffffffffff8)) >> (uVar13 & 0x3f) &
               1) != 0);
    }
  }
  bVar17 = 0;
LAB_0047abdc:
  uVar4 = *(uint *)((long)param_1 + 0x64c);
  uVar12 = (ulong)uVar4;
  uVar1 = uVar4 + 1;
  if (0xff < uVar1) {
                    /* try { // try from 0047ad6c to 0047ad83 has its CatchHandler @ 0047ad94 */
    FUN_0046d2c8(param_2 + 0xc,
                 "Out of registers when trying to allocate %d registers: exceeded limit %d",1,0xff);
    goto LAB_0047ad84;
  }
  lVar16 = param_1[0xd1];
  lVar18 = param_1[0xd0];
  *(uint *)((long)param_1 + 0x64c) = uVar1;
  uVar2 = *(uint *)(param_1 + 0xca);
  if (*(uint *)(param_1 + 0xca) <= uVar1) {
    uVar2 = uVar1;
  }
  *(uint *)(param_1 + 0xca) = uVar2;
                    /* try { // try from 0047ac0c to 0047ac97 has its CatchHandler @ 0047ad9c */
  uVar5 = FUN_0046337c(*param_1);
  FUN_0047b688(param_1,*(undefined8 *)(param_2 + 0x20),uVar4,1);
  FUN_004720f0(param_1,*(undefined8 *)(param_2 + 0x60),uVar12,uVar5);
  if ((bVar17 & 1) == 0) {
    uVar15 = FUN_00462ae4(*param_1);
    FUN_00462648(*param_1,0x1a,uVar4,0);
  }
  else {
    uVar15 = 0;
  }
  FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x28));
  lVar16 = lVar16 - lVar18 >> 3;
  if ((uVar6 & 1) == 0) {
    FUN_004738e0(param_1,lVar16);
  }
  uVar12 = FUN_00473a08(param_1,lVar16);
  *(uint *)((long)param_1 + 0x64c) = uVar4;
  if ((bVar17 & 1) != 0) {
    return uVar12;
  }
  lVar16 = *(long *)(param_2 + 0x30);
  uVar12 = FUN_00462ae4(*param_1);
  if (lVar16 == 0) {
LAB_0047acc4:
    uVar6 = FUN_00462af4(*param_1,uVar15,uVar12);
  }
  else {
    if ((uVar6 & 1) != 0) {
      FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x30));
      goto LAB_0047acc4;
    }
    FUN_00462648(*param_1,0x17,0,0);
    uVar7 = FUN_00462ae4(*param_1);
    FUN_00472670(param_1,*(undefined8 *)(param_2 + 0x30));
    uVar8 = FUN_00462ae4(*param_1);
    uVar6 = FUN_00462af4(*param_1,uVar15,uVar7);
    if ((uVar6 & 1) == 0) goto LAB_0047ad84;
    uVar6 = FUN_00462af4(*param_1,uVar12,uVar8);
  }
  if ((uVar6 & 1) != 0) {
    return uVar6;
  }
LAB_0047ad84:
  FUN_0046d2c8(param_2 + 0xc,"Exceeded jump distance limit; simplify the code to compile");
                    /* catch() { ... } // from try @ 0047ad6c with catch @ 0047ad94 */
  *(int *)((long)param_1 + 0x64c) = (int)uVar12;
  FUN_0085cbfc();
                    /* catch() { ... } // from try @ 0047ac0c with catch @ 0047ad9c */
  *(int *)((long)param_1 + 0x64c) = (int)uVar12;
  auVar19 = FUN_0085cbfc();
  uVar6 = auVar19._8_8_;
  lVar16 = auVar19._0_8_;
  uVar12 = *(long *)(lVar16 + 0x688) - *(long *)(lVar16 + 0x680) >> 3;
  if (uVar12 <= uVar6) {
    return 0;
  }
  if (*(long *)(lVar16 + 200) == 0) {
    return (ulong)(bRam0000000000000002 & 1);
  }
  uVar13 = 1;
  do {
    uVar9 = *(ulong *)(*(long *)(lVar16 + 0x680) + uVar6 * 8);
    uVar10 = ((ulong)(uint)((int)uVar9 << 3) + 8 ^ uVar9 >> 0x20) * -0x622015f714c7d297;
    uVar10 = (uVar9 >> 0x20 ^ uVar10 >> 0x2f ^ uVar10) * -0x622015f714c7d297;
    uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x6b622cb0470b6a63 >>
             ((ulong)*(byte *)(lVar16 + 0xd0) & 0x3f);
    uVar11 = *(ulong *)(*(long *)(lVar16 + 0xb8) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
             (uVar10 & 0x3f);
    while ((uVar11 & 1) != 0) {
      puVar14 = (ulong *)(*(long *)(lVar16 + 0xa0) + uVar10 * 0x18);
      if (*puVar14 == uVar9) goto LAB_0047ae70;
      uVar10 = uVar10 + 1 & *(long *)(lVar16 + 0xc0) - 1U;
      uVar11 = *(ulong *)(*(long *)(lVar16 + 0xb8) + (uVar10 >> 3 & 0x1ffffffffffffff8)) >>
               (uVar10 & 0x3f);
    }
    puVar14 = (ulong *)0x0;
LAB_0047ae70:
    puVar3 = (ulong *)0x0;
    if (puVar14 != (ulong *)0x0) {
      puVar3 = puVar14 + 1;
    }
    if (*(char *)((long)puVar3 + 2) != '\0') {
      return uVar13;
    }
    uVar6 = uVar6 + 1;
    uVar13 = (ulong)(uVar6 < uVar12);
    if (uVar6 == uVar12) {
      return uVar13;
    }
  } while( true );
}

