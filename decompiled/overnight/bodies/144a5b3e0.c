/* 144a5b3e0 | Ghidra decompilation */

void thunk_FUN_144a5bdc0(void)

{
  int iVar1;
  uint *puVar2;
  
  FUN_144a5bfe0();
  uRam000000014a172bec = 0;
  if (lRam000000014a172bf0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172be8 = 0;
  lRam000000014a172bf0 = 0;
  uRam000000014a172bdc = 0;
  if (lRam000000014a172be0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172bd8 = 0;
  lRam000000014a172be0 = 0;
  uRam000000014a172bcc = 0;
  if (lRam000000014a172bd0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172bc8 = 0;
  lRam000000014a172bd0 = 0;
  uRam000000014a172bbc = 0;
  if (lRam000000014a172bc0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172bb8 = 0;
  lRam000000014a172bc0 = 0;
  uRam000000014a172bac = 0;
  if (lRam000000014a172bb0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172ba8 = 0;
  lRam000000014a172bb0 = 0;
  uRam000000014a172b9c = 0;
  if (lRam000000014a172ba0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172b98 = 0;
  lRam000000014a172ba0 = 0;
  uRam000000014a172b8c = 0;
  if (lRam000000014a172b90 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172b88 = 0;
  lRam000000014a172b90 = 0;
  uRam000000014a172b7c = 0;
  if (lRam000000014a172b80 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172b78 = 0;
  lRam000000014a172b80 = 0;
  uRam000000014a172b6c = 0;
  if (lRam000000014a172b70 != 0) {
    FreeGameMemory();
  }
  uRam000000014a172b68 = 0;
  lRam000000014a172b70 = 0;
  iVar1 = iRam000000014a172b5c;
  puVar2 = puRam000000014a172b60;
  while (iVar1 != 0) {
    if ((~*puVar2 & 0x1ffff) != 0) {
      *puVar2 = *puVar2 | 0x1ffff;
      iVar1 = iRam000000014a172b5c + -1;
      iRam000000014a172b5c = iVar1;
    }
    puVar2 = puVar2 + 4;
  }
  if (puRam000000014a172b60 != (uint *)0x0) {
    FreeGameMemory();
  }
  uRam000000014a172b58 = 0;
  puRam000000014a172b60 = (uint *)0x0;
  uRam000000014a171570 = 700;
  uRam000000014a16ff88 = 700;
  uRam000000014a16e9a0 = 700;
  uRam000000014a16d3b8 = 700;
  uRam000000014a16bdd0 = 700;
  uRam000000014a15e300 = 700;
  return;
}

