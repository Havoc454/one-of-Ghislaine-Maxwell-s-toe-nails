/* 143a95700 | Ghidra decompilation */

undefined8 * FUN_143a95700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141974d70();
  *param_2 = &UNK_146526dc0;
  param_2[3] = 0x100000003;
  return param_2;
}

