/* 144097520 | Ghidra decompilation */

undefined8 * FUN_144097520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465a3800;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 1),(char *)0x0,0);
  *param_2 = &UNK_1465a3030;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

