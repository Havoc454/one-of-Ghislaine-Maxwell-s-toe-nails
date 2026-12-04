/* 1433d5c20 | Ghidra decompilation */

undefined1 (*) [16] FUN_1433d5c20(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  param_2[1] = SUB6416(ZEXT464(1),0);
  *(undefined4 *)param_2[2] = 0xbf800000;
  *(undefined4 *)param_2[3] = 0;
  *(undefined8 *)param_2[5] = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)(param_2[4] + 8) = 0;
  return param_2 + 1;
}

