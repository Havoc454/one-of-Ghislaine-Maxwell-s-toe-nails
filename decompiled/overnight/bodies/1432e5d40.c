/* 1432e5d40 | Ghidra decompilation */

undefined1 (*) [16] FUN_1432e5d40(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined4 *)param_2[1] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)(*param_2 + 8) = 0x589d7b2f;
  return param_2;
}

