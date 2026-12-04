/* 143b45d60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143b45d60(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  iVar1 = *(int *)(_DAT_149e256f0 + 0x154);
  cVar2 = FUN_140266980();
  if (((cVar2 == '\0') || (cVar2 = FUN_14053ef00(), cVar2 == '\0')) ||
     ((iVar1 != 0 && (uVar3 = FUN_144dc06c0(iVar1), uVar3 < 5000)))) {
    return 0;
  }
  return 1;
}

