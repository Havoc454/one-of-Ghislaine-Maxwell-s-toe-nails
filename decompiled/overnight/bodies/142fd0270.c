/* 142fd0270 | Ghidra decompilation */

undefined8 * FUN_142fd0270(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410a42c0();
  *param_2 = &UNK_1463b4320;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

