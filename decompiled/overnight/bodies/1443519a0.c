/* 1443519a0 | Ghidra decompilation */

undefined8 * FUN_1443519a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140ecffd0();
  *param_2 = &UNK_1465e5d80;
  FUN_14587adb0(param_2 + 2);
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3dcccccd;
  *(undefined2 *)(param_2 + 4) = 1;
  return param_2;
}

