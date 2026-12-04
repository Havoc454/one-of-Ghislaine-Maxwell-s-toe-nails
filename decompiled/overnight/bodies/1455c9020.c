/* 1455c9020 | Ghidra decompilation */

ulonglong FUN_1455c9020(uint *param_1,uint *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 <= *param_1) {
    uVar1 = (ulonglong)(*param_1 != *param_2);
  }
  return uVar1;
}

