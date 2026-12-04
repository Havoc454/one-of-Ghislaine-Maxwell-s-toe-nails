/* 145d964b0 | Ghidra decompilation */

undefined1 (*) [16] FUN_145d964b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)(*param_2 + 4) = 0x8451f94f;
  return param_2;
}

