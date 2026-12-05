/* 1437e9c70 | Ghidra decompilation */

void FUN_1437e9c70(longlong *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(*param_1 + 0x14);
  if (cVar1 != '\0') {
    *(char *)(*param_1 + 0x14) = cVar1 + -1;
  }
  return;
}

