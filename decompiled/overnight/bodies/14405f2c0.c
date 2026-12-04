/* 14405f2c0 | Ghidra decompilation */

ulonglong FUN_14405f2c0(byte *param_1,byte *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 <= *param_1) {
    uVar1 = (ulonglong)(*param_1 != *param_2);
  }
  return uVar1;
}

