/* 1439ffc80 | Ghidra decompilation */

void FUN_1439ffc80(longlong *param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*param_1 + 0xb4 + (ulonglong)*(uint *)(param_1 + 1) * 0x80);
  *pbVar1 = *pbVar1 & 0xfd;
  return;
}

