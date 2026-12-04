/* 140743a10 | Ghidra decompilation */

undefined8 * FUN_140743a10(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1404b3be0();
  *param_1 = &UNK_1466d1980;
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 1,param_2);
  InitObject_VTable_1466d0fd0_140aeb560(param_1 + 9,param_2);
  return param_1;
}

