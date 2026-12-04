/* 144397720 | Ghidra decompilation */

undefined8 * FUN_144397720(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  *param_2 = &UNK_1465eca00;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  return param_2;
}

