/* 143e2df20 | Ghidra decompilation */

undefined1 (*) [16] FUN_143e2df20(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *param_2 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  return param_2;
}

