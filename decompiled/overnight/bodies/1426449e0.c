/* 1426449e0 | Ghidra decompilation */

void FUN_1426449e0(undefined8 param_1,longlong param_2)

{
  JumpTo_140005570_14099bed0();
  FUN_140005570(param_2);
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  return;
}

