/* 143839240 | Ghidra decompilation */

void FUN_143839240(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x1e8) = 0xffffffff;
  *(undefined4 *)(lVar1 + 0x1d4) = 0;
  *(byte *)(lVar1 + 0x1ec) = *(byte *)(lVar1 + 0x1ec) | 2;
  return;
}

