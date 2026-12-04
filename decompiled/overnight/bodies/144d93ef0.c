/* 144d93ef0 | Ghidra decompilation */

undefined8 * FUN_144d93ef0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14674b4b0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  InitObject_VTable_14674b4a0_144d93f70(param_2 + 3);
  FUN_144d94010(param_2 + 0x18);
  param_2[0x1d] = 0;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  param_2[0x21] = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  param_2[0x23] = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  return param_2;
}

