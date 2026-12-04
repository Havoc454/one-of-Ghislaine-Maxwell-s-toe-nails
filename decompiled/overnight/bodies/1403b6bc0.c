/* 1403b6bc0 | Ghidra decompilation */

void FUN_1403b6bc0(longlong param_1,int *param_2)

{
  byte bVar1;
  
  bVar1 = 1;
  if (*param_2 != 0x613f98) {
    if (*param_2 != 0x633f579) {
      return;
    }
    bVar1 = 2;
  }
  *(byte *)(param_1 + 0x423) = *(byte *)(param_1 + 0x423) | bVar1;
  return;
}

