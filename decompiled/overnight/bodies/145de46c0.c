/* 145de46c0 | Ghidra decompilation */

undefined8 * FUN_145de46c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50();
  *param_2 = &UNK_1465a2a20;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 3),(char *)0x0,0);
  return param_2;
}

