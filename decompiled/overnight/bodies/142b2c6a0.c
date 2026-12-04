/* 142b2c6a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001406ae8fd) */
/* WARNING: Removing unreachable block (ram,0x0001406ae908) */

ulonglong FUN_142b2c6a0(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined8 unaff_RBX;
  
  bVar2 = bRam0000000149df77c0;
  bVar1 = bRam00000001498f84aa;
  bVar4 = 1;
  if ((DAT_14abbe2e0 == '\0') && (cVar3 = FUN_144f7b6a0(), cVar3 == '\0')) {
    bVar4 = DAT_14abbe2e1;
  }
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(bVar4 ^ 1) & (bVar2 ^ 1 | bVar1)) & 0xffffffff;
}

