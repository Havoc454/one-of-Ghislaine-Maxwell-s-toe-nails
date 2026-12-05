/* 14435c000 | Ghidra decompilation */

ulonglong FUN_14435c000(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(uint *)(param_2 + 4) <= *(uint *)(param_1 + 4)) {
    uVar1 = (ulonglong)(*(uint *)(param_1 + 4) != *(uint *)(param_2 + 4));
  }
  return uVar1;
}

