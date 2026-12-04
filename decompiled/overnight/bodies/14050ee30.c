/* 14050ee30 | Ghidra decompilation */

ulonglong FUN_14050ee30(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x9c);
  cVar1 = FUN_14050ee60(uVar2);
  return CONCAT71((int7)(uVar2 >> 8),'\x02' - cVar1) & 0xffffffff;
}

