/* 144ca6250 | Ghidra decompilation */

undefined1 (*) [16] FUN_144ca6250(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0;
  *(undefined8 *)(param_2[1] + 8) = 0x3f80000000000000;
  param_2[2] = ZEXT816(0);
  *(undefined8 *)(param_2[2] + 0xd) = 0;
  return param_2;
}

