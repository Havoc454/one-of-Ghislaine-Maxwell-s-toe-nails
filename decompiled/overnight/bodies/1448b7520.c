/* 1448b7520 | Ghidra decompilation */

undefined1 (*) [16] FUN_1448b7520(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = SUB6416(ZEXT464(0xffffffff),0);
  *(undefined8 *)param_2[1] = 2;
  return param_2;
}

