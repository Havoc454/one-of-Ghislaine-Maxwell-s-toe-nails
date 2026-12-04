/* 143a11db0 | Ghidra decompilation */

undefined8 FUN_143a11db0(undefined8 *param_1,longlong param_2)

{
  if (((*(byte *)(param_2 + 0x124) & 1) != 0) && (*(int *)(param_2 + 0xc4) == 1)) {
    *(int *)*param_1 = *(int *)*param_1 + 1;
  }
  return 1;
}

