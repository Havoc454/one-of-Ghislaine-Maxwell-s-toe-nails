/* 143ba15b0 | Ghidra decompilation */

undefined8 * FUN_143ba15b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *param_2 = &UNK_1465302c0;
  FUN_141ac0190(param_2 + 4);
  FUN_141ac00d0(param_2[5],0x44);
  FUN_141ac00d0(param_2[5] + 0x20,0x4d);
  return param_2;
}

