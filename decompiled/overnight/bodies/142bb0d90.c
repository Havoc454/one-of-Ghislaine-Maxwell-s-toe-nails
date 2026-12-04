/* 142bb0d90 | Ghidra decompilation */

void FUN_142bb0d90(undefined8 param_1,undefined4 *param_2)

{
  FUN_145ab1ce0(param_2 + 0x10);
  if (*(longlong *)(param_2 + 0x12) != 0) {
    FreeGameMemory();
  }
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  FUN_145ab1ce0(param_2 + 0xc);
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  FUN_145ab1ce0(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  FUN_145ab1ce0(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  FUN_145ab1ce0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

