/* 144995850 | Ghidra decompilation */

undefined8 * FUN_144995850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x41a0000000000000;
  param_2[1] = 0x425c0000420c0000;
  param_2[2] = 0x4120000041a00000;
  param_2[3] = 0x4220000041c80000;
  *(undefined1 *)(param_2 + 4) = 0;
  return param_2;
}

