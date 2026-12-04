/* 142960720 | Ghidra decompilation */

undefined8 * FUN_142960720(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463057b0_141522490();
  *param_2 = &UNK_1463057f0;
  *(undefined2 *)(param_2 + 4) = 1;
  return param_2;
}

