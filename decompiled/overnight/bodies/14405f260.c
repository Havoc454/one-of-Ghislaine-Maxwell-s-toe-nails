/* 14405f260 | Ghidra decompilation */

ulonglong FUN_14405f260(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 <= *param_1) {
    uVar1 = (ulonglong)(*param_1 != *param_2);
  }
  return uVar1;
}

