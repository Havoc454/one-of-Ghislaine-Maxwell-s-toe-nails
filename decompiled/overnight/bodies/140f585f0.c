/* 140f585f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_140f585f0(longlong param_1)

{
  byte bVar1;
  bool bVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2b);
  if (4 < bVar1) {
code_r0x000140f585f9:
    return false;
  }
  switch(_DAT_146d82748) {
  case 0x18:
    return true;
  case 0x19:
    bVar2 = bVar1 < 2;
    break;
  case 0x1a:
    bVar2 = bVar1 < 2;
    goto code_r0x000140f58621;
  case 0x1b:
    bVar2 = bVar1 < 3;
    break;
  case 0x1c:
    bVar2 = bVar1 < 3;
code_r0x000140f58621:
    return !bVar2;
  default:
    goto code_r0x000140f585f9;
  }
  return bVar2;
}

