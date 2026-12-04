/* 1455c0020 | Ghidra decompilation */

ulonglong FUN_1455c0020(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(longlong *)(param_2 + 8) <= *(longlong *)(param_1 + 8)) {
    uVar1 = (ulonglong)(*(longlong *)(param_1 + 8) != *(longlong *)(param_2 + 8));
  }
  return uVar1;
}

