/* 1455bbc50 | Ghidra decompilation */

uint FUN_1455bbc50(float *param_1,float *param_2)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (0.0 <= *param_2 - *param_1) {
    uVar1 = (uint)(0.0 < *param_2 - *param_1);
  }
  if (uVar1 == 0) {
    uVar1 = -(uint)(*(ulonglong *)(param_2 + 6) < *(ulonglong *)(param_1 + 6)) | 1;
  }
  return uVar1;
}

