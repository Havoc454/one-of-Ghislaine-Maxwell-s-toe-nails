/* 143e21f50 | Ghidra decompilation */

void FUN_143e21f50(void)

{
  uint *puVar1;
  int iVar2;
  
  puRam00000001498cbaa8 = &UNK_14655a710;
  puVar1 = puRam00000001498cbb78;
  iVar2 = iRam00000001498cbb74;
  while (iVar2 != 0) {
    if ((~*puVar1 & 0x3fffff) != 0) {
      *puVar1 = 0x3fffff;
      iRam00000001498cbb74 = iRam00000001498cbb74 + -1;
      iVar2 = iRam00000001498cbb74;
    }
    puVar1 = puVar1 + 4;
  }
  if (puRam00000001498cbb78 != (uint *)0x0) {
    FreeGameMemory(puRam00000001498cbb78);
  }
  uRam00000001498cbb70 = 0;
  puRam00000001498cbb78 = (uint *)0x0;
  puRam00000001498cbaa8 = &UNK_14655a830;
  JumpTo_142221130_142221110(0x1498cbb28);
  ReleaseGameString((GameString16 *)0x1498cbb18);
  FUN_1421b9400(0x1498cbae0);
  puRam00000001498cbaa8 = &UNK_14658fe50;
  if ((-1 < auRam00000001498cbac0[0xf]) && (auRam00000001498cbac0._0_8_ != 0)) {
    FreeGameMemory();
  }
  auRam00000001498cbac0 = ZEXT816(0);
  return;
}

