/* 142ac4fa0 | Ghidra decompilation */

void FUN_142ac4fa0(undefined8 param_1,undefined4 *param_2)

{
  FUN_142ac5060(param_2 + 0xc);
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  FUN_142ac5130(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  FUN_142ac5200(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  FUN_1410c2ea0(param_2);
  if (*(longlong *)(param_2 + 2) != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

