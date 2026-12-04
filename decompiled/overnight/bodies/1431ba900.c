/* 1431ba900 | Ghidra decompilation */

undefined1 * FUN_1431ba900(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0x3e4ccccd3f800000;
  *(undefined8 *)(param_2 + 0xc) = 0x3f33333300000000;
  return param_2;
}

