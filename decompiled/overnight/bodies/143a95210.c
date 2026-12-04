/* 143a95210 | Ghidra decompilation */

undefined4 * FUN_143a95210(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e800000;
  FUN_141aa8280(param_2 + 4);
  FUN_141aa8280(param_2 + 0x14);
  FUN_141aa8280(param_2 + 0x24);
  FUN_141aa8280(param_2 + 0x34);
  param_2[0x44] = 0;
  *(undefined8 *)(param_2 + 0x4d) = 0x3e80000000000000;
  *(undefined1 *)(param_2 + 0x4f) = 5;
  param_2[0x50] = 0x3f000000;
  *(undefined1 *)(param_2 + 0x51) = 1;
  *(undefined8 *)(param_2 + 0x52) = 0x3dcccccd3dcccccd;
  *(undefined8 *)(param_2 + 0x54) = 0x3f0000003dcccccd;
  param_2[0x56] = 0x3e800000;
  *(undefined2 *)(param_2 + 0x57) = 0xfa;
  return param_2;
}

