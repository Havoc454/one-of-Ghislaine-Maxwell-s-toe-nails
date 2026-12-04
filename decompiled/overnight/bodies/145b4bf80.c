/* 145b4bf80 | Ghidra decompilation */

undefined8 * FUN_145b4bf80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14582bf50();
  *param_2 = &UNK_146641e38;
  param_2[10] = 0x3000002ee;
  param_2[0xb] = 0x3f80000000000006;
  param_2[0xc] = 0x300000003;
  param_2[0xd] = 0x4e2000001f40;
  param_2[0xe] = 0x4296000000001388;
  param_2[0xf] = 0x6400000001;
  param_2[0x10] = 0xffffffff;
  *(undefined4 *)(param_2 + 0x11) = 100;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  return param_2;
}

