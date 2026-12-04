/* 145805010 | Ghidra decompilation */

undefined8 * FUN_145805010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146192718;
  uVar1 = FUN_144fb5bf0(&UNK_14677bff4,0xffffffff);
  param_2[1] = uVar1;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}

