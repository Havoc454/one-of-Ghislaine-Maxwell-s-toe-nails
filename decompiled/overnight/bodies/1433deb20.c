/* 1433deb20 | Ghidra decompilation */

undefined1 * FUN_1433deb20(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0x3e800000;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0x3eb33333;
  *(undefined8 *)(param_2 + 0x30) = 0x41f0000041200000;
  *(undefined2 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0xffffff00ff0000ff;
  *(undefined8 *)(param_2 + 0x44) = 0xffff0000ff00ff00;
  *(undefined4 *)(param_2 + 0x4c) = 0xffffbfcc;
  return param_2;
}

