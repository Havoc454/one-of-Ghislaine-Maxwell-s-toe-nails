/* 1428092f0 | Ghidra decompilation */

undefined8 * FUN_1428092f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462f76c0_145a7f7d0(param_2,0,8,0,0);
  *param_2 = &UNK_1462f9210;
  FUN_140438820(param_2 + 0x22);
  *(undefined4 *)(param_2 + 0x24) = uRam0000000148efeca4;
  *(undefined4 *)((longlong)param_2 + 0x124) = 0;
  *(undefined2 *)(param_2 + 0x25) = 0;
  return param_2;
}

