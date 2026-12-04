/* 1441a9e40 | Ghidra decompilation */

undefined1 (*) [16] FUN_1441a9e40(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0xff000100;
  *param_2 = ZEXT816(0);
  return param_2;
}

