/* 14257e830 | Ghidra decompilation */

ulonglong FUN_14257e830(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(float *)(param_2 + 0x30) <= *(float *)(param_1 + 0x30)) {
    uVar1 = (ulonglong)(*(float *)(param_2 + 0x30) < *(float *)(param_1 + 0x30));
  }
  return uVar1;
}

