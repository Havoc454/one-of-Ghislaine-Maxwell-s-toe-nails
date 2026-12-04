/* 143bf2700 | Ghidra decompilation */

ulonglong FUN_143bf2700(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(float *)(*param_2 + 0x84) <= *(float *)(*param_1 + 0x84)) {
    uVar1 = (ulonglong)(*(float *)(*param_2 + 0x84) < *(float *)(*param_1 + 0x84));
  }
  return uVar1;
}

