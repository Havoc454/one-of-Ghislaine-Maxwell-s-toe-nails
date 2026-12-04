/* 1455d4000 | Ghidra decompilation */

undefined8 FUN_1455d4000(float *param_1,float *param_2)

{
  if (*param_2 < *param_1) {
    return 1;
  }
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  return 0;
}

