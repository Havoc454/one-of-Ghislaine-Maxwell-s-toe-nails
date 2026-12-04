/* 1448b4100 | Ghidra decompilation */

void FUN_1448b4100(char *param_1,longlong param_2)

{
  if ((*(int *)(*(longlong *)(param_2 + 0x10) + 0x20) == *(int *)(param_1 + 4)) &&
     ((*param_1 != '\0' || (*(char *)(param_2 + 4) == '\0')))) {
    **(byte **)(param_1 + 8) =
         **(byte **)(param_1 + 8) |
         ((byte)param_1[1] <= *(byte *)(param_2 + 7) && *(byte *)(param_2 + 6) <= (byte)param_1[1]);
  }
  return;
}

