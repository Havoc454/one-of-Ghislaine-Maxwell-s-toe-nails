/* 1427df900 | Ghidra decompilation */

undefined8 * FUN_1427df900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462f0270_1427df7a0();
  *param_2 = &UNK_1462f4ee0;
  *(undefined4 *)(param_2 + 5) = 0xffffffff;
  return param_2;
}

