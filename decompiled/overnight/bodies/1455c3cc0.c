/* 1455c3cc0 | Ghidra decompilation */

int FUN_1455c3cc0(longlong param_1,longlong param_2)

{
  return (uint)(*(float *)(param_2 + 0x20) < *(float *)(param_1 + 0x20)) -
         (uint)(*(float *)(param_1 + 0x20) < *(float *)(param_2 + 0x20));
}

