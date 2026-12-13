// function: FUN_0083746c
// address: 0x83746c
// status: ok
// provider: Ghidra 12.2 via REA (decompiled, not original source)


void FUN_0083746c(undefined8 *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (((DAT_008848b8 & 1) == 0) && (iVar3 = FUN_00840f6c(&DAT_008848b8), iVar3 != 0)) {
                    /* try { // try from 008374d8 to 008374df has its CatchHandler @ 008374fc */
    uVar4 = FUN_008372e0();
    FUN_00837514(&DAT_008848b0,uVar4);
    FUN_008410b0(&DAT_008848b8);
  }
  puVar1 = DAT_008848b0;
  bVar2 = DAT_008848b0 != &DAT_00884768;
  *param_1 = DAT_008848b0;
  if (bVar2) {
    FUN_0085c940(1,puVar1 + 8);
  }
  return;
}

