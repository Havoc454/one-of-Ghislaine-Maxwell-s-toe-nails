/* 142a2c060 | Ghidra decompilation */

void FUN_142a2c060(longlong *param_1,longlong param_2,int param_3)

{
  if (*(char *)(param_2 + 0x155) == '\x01') {
    if (param_3 < *(int *)(*param_1 + 0x33c)) {
      *(int *)param_1[1] = *(int *)param_1[1] + 1;
    }
    *(int *)param_1[2] = *(int *)param_1[2] + 1;
  }
  return;
}

