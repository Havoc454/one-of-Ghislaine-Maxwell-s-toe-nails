/* 143a95120 | Ghidra decompilation */

undefined1 * FUN_143a95120(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  FUN_141aa8280(param_2 + 0x10);
  FUN_141aa8280(param_2 + 0x50);
  FUN_141aa8280(param_2 + 0x90);
  FUN_141aa8280(param_2 + 0xd0);
  *(undefined4 *)(param_2 + 0x110) = 0;
  *(undefined8 *)(param_2 + 0x120) = 0x3e80000040a00000;
  *(undefined8 *)(param_2 + 0x128) = 0x3f490fd83f333333;
  *(undefined4 *)(param_2 + 0x130) = 0x3f060a96;
  return param_2;
}

