/* 1433d5c80 | Ghidra decompilation */

undefined1 (*) [16] FUN_1433d5c80(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = SUB6416(ZEXT464(1),0);
  *(undefined4 *)param_2[1] = 0xbf800000;
  *(undefined4 *)param_2[2] = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  return param_2;
}

