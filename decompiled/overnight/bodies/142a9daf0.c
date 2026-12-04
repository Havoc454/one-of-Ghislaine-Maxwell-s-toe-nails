/* 142a9daf0 | Ghidra decompilation */

ulonglong FUN_142a9daf0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(uint *)(*param_1 + 0x20) <= *(uint *)(*param_2 + 0x20)) {
    uVar1 = (ulonglong)(*(uint *)(*param_1 + 0x20) < *(uint *)(*param_2 + 0x20));
  }
  return uVar1;
}

