/* 144615a80 | Ghidra decompilation */

undefined8 * FUN_144615a80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  *param_2 = &UNK_146641dd8;
  param_2[10] = 0x200004e20;
  param_2[0xb] = 0x4e2000000005;
  return param_2;
}

