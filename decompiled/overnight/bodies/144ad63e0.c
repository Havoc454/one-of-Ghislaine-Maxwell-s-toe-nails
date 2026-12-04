/* 144ad63e0 | Ghidra decompilation */

void FUN_144ad63e0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)(param_2[1] + 4) = 8;
  if (*(longlong *)*param_2 != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(*param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  return;
}

