/* 142ae6e50 | Ghidra decompilation */

undefined1 (*) [16] FUN_142ae6e50(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 5;
  return param_2;
}

