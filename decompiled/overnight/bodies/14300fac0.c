/* 14300fac0 | Ghidra decompilation */

undefined8 * FUN_14300fac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  HashNameForRegistry(0,"Game Logic");
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xf2135709;
  RegisterObjectInNamedGroup(param_2,&UNK_1467810c8,1);
  *param_2 = &UNK_1463b73a0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  FUN_1419d00b0(param_2 + 5);
  return param_2;
}

