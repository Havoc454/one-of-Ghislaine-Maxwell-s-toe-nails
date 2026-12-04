/* 14235eca0 | Ghidra decompilation */

undefined8 * FUN_14235eca0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  HashNameForRegistry(0,"Game Logic");
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6a858b3d;
  RegisterObjectInNamedGroup(param_2,&UNK_1467810d5,1);
  *param_2 = &UNK_1461bff90;
  return param_2;
}

