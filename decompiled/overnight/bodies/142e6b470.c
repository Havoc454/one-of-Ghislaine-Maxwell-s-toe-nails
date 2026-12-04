/* 142e6b470 | Ghidra decompilation */

void FUN_142e6b470(longlong *param_1,uint param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(longlong *)(*param_1 + 0xd0) + 0x14 + (ulonglong)param_2 * 0x18);
  *pbVar1 = *pbVar1 | 2;
  return;
}

