/* 14019d640 | Ghidra decompilation */

byte FUN_14019d640(longlong param_1,longlong *param_2)

{
  byte bVar1;
  
  bVar1 = *param_2 == param_1 | *(byte *)(param_2 + 1);
  *(byte *)(param_2 + 1) = bVar1;
  return bVar1 ^ 1;
}

