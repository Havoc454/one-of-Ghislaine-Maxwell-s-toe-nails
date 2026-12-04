/* 142b78960 | Ghidra decompilation */

undefined8 * FUN_142b78960(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141033790();
  *param_2 = &UNK_1463357c0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

