/* 1424a44e0 | Ghidra decompilation */

undefined8 * FUN_1424a44e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461f5ce0_141370f70();
  *param_2 = &UNK_1461f5d10;
  *(undefined4 *)(param_2 + 0x52) = 0;
  *(undefined1 *)((longlong)param_2 + 0x294) = 0;
  param_2[0x53] = 0x1388000005dc;
  param_2[0x54] = 0x2710000009c4;
  return param_2;
}

