/* 1458ac350 | Ghidra decompilation */

undefined1 (*) [16] FUN_1458ac350(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x40a00000;
  *(undefined4 *)(param_2[1] + 8) = 0;
  return param_2;
}

