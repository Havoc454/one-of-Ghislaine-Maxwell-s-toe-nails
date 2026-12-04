/* 1428858a0 | Ghidra decompilation */

undefined1 * FUN_1428858a0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x18) = 0;
  FUN_1413adb60(param_2 + 0x20);
  FUN_1413adb60(param_2 + 0x38);
  FUN_1413adb60(param_2 + 0x50);
  FUN_1413adb60(param_2 + 0x68);
  FUN_1413adb60(param_2 + 0x80);
  FUN_1413adb60(param_2 + 0x98);
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  param_2[0x110] = 1;
  return param_2;
}

