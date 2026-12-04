/* 1431c7990 | Ghidra decompilation */

undefined1 (*) [16] FUN_1431c7990(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined4 *)(*param_2 + 8) = 0x36c1f20f;
  return param_2;
}

