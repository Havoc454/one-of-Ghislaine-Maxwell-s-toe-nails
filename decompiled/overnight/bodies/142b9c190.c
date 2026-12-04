/* 142b9c190 | Ghidra decompilation */

void FUN_142b9c190(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(longlong *)(param_2 + 0x40) + 0x206);
  *pbVar1 = *pbVar1 & 0x7f;
  return;
}

