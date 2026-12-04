/* 143ae1c20 | Ghidra decompilation */

undefined8 * FUN_143ae1c20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *param_2 = &UNK_146528750;
  FUN_141ac0190(param_2 + 4);
  FUN_141ac00d0(param_2[5],0x44);
  FUN_141ac00d0(param_2[5] + 0x10,0x1f);
  return param_2;
}

