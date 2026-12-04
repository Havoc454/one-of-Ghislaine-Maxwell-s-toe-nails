/* 1442bedb0 | Ghidra decompilation */

undefined8 * FUN_1442bedb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141abc3d0();
  *param_2 = &UNK_1465cd990;
  *(undefined4 *)(param_2 + 2) = 0x1010000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  param_2[3] = 0xb49eaeb29746f072;
  return param_2;
}

