/* 1448b4040 | Ghidra decompilation */

void FUN_1448b4040(char *param_1,longlong param_2)

{
  if ((*param_1 != '\0') || (*(char *)(param_2 + 4) == '\0')) {
    **(byte **)(param_1 + 8) =
         **(byte **)(param_1 + 8) |
         ((byte)param_1[1] <= *(byte *)(param_2 + 7) && *(byte *)(param_2 + 6) <= (byte)param_1[1]);
  }
  return;
}

