/* 144a65a80 | Ghidra decompilation */

ulonglong FUN_144a65a80(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(float *)(*param_2 + 0x6c) <= *(float *)(*param_1 + 0x6c)) {
    uVar1 = (ulonglong)(*(float *)(*param_2 + 0x6c) < *(float *)(*param_1 + 0x6c));
  }
  return uVar1;
}

