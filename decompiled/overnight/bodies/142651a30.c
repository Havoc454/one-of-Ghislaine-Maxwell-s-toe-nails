/* 142651a30 | Ghidra decompilation */

undefined2 * FUN_142651a30(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  undefined1 auVar1 [64];
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 auStack_2a [13];
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined8 *)(param_2 + 1) = 0;
  *param_2 = 4;
  FUN_142651af0(auStack_2a,0,0);
  param_2[1] = auStack_2a[0];
  FUN_142651af0(&uStack_2c,0,0x3f800000);
  auVar1 = ZEXT464(0xbf800000);
  param_2[2] = uStack_2c;
  FUN_142651af0(&uStack_2e,auVar1._0_8_,0);
  param_2[3] = uStack_2e;
  FUN_142651af0(&uStack_30,0,auVar1._0_8_);
  param_2[4] = uStack_30;
  return param_2;
}

