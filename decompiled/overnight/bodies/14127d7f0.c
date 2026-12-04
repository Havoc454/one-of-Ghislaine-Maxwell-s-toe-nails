/* 14127d7f0 | Ghidra decompilation */

undefined1 * FUN_14127d7f0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_14127d880(param_2 + 0x10);
  FUN_1407cc710(param_2 + 0x18);
  FUN_14127d8a0(param_2 + 0x20);
  FUN_14127d890(param_2 + 0x40);
  FUN_14127d8e0(param_2 + 0x50);
  FUN_14127d8c0(param_2 + 0x90);
  *(undefined8 *)(param_2 + 0xa4) = 0x3f80000000000000;
  *(undefined2 *)(param_2 + 0xac) = 0;
  return param_2;
}

