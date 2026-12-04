/* 142a23a80 | Ghidra decompilation */

undefined1 (*) [16] FUN_142a23a80(undefined8 param_1,undefined8 *param_2)

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14631ca90;
  *(undefined1 (*) [16])(param_2 + 2) = SUB6416(ZEXT464(0x3f800000),0);
  param_2[4] = 0x3f80000000000000;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0x3f800000;
  param_2[8] = 0;
  param_2[9] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return (undefined1 (*) [16])(param_2 + 2);
}

