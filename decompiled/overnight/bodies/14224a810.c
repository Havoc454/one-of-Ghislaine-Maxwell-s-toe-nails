/* 14224a810 | Ghidra decompilation */

undefined1 (*) [16] FUN_14224a810(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  *(undefined8 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *param_2 = auVar1;
  *(undefined1 (*) [16])(*param_2 + 0xd) = auVar1;
  param_2[3] = auVar1;
  return param_2;
}

