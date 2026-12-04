/* 14334e390 | Ghidra decompilation */

undefined1 (*) [16] FUN_14334e390(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = SUB6416(ZEXT464(0x3f800000),0);
  return param_2;
}

