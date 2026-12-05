/* 1425ac9b0 | Ghidra decompilation */

ulonglong FUN_1425ac9b0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(uint *)(param_2 + 0xc) <= *(uint *)(param_1 + 0xc)) {
    uVar1 = (ulonglong)(*(uint *)(param_2 + 0xc) < *(uint *)(param_1 + 0xc));
  }
  return uVar1;
}

