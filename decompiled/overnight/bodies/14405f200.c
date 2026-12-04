/* 14405f200 | Ghidra decompilation */

ulonglong FUN_14405f200(short *param_1,short *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 <= *param_1) {
    uVar1 = (ulonglong)(*param_1 != *param_2);
  }
  return uVar1;
}

