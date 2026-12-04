/* 14238caa0 | Ghidra decompilation */

undefined8 * FUN_14238caa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1461cb980;
  FUN_1459f5060(param_2 + 1);
  param_2[1] = &UNK_1461cb9b0;
  FUN_1407bc5d0(param_2 + 0xd);
  FUN_1459f5060(param_2 + 0x17);
  param_2[0x17] = &UNK_1461cb9d0;
  *(undefined4 *)(param_2 + 0x23) = 0;
  return param_2;
}

